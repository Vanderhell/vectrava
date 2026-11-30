#include <vectrava/geometry/ring_distance_forward_u32.h>

#include <stdint.h>
#include <stdio.h>

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); return 1; } } while (0)

static uint32_t state = UINT32_C(0x92ac7e31);

static uint32_t next_u32(void)
{
    uint32_t x = state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    state = x;
    return x;
}

static uint32_t reference(uint32_t from, uint32_t to, uint32_t capacity)
{
    return (uint32_t)(((uint64_t)to + (uint64_t)capacity - (uint64_t)from) % (uint64_t)capacity);
}

static int check(uint32_t from, uint32_t to, uint32_t capacity)
{
    uint32_t actual = UINT32_C(0x5a5aa5a5);
    uint32_t expected;
    CHECK(capacity != 0u && from < capacity && to < capacity);
    expected = reference(from, to, capacity);
    CHECK(vectrava_ring_distance_forward_u32(from, to, capacity, &actual));
    CHECK(actual == expected && actual < capacity);
    CHECK(((uint64_t)from + actual) % capacity == to);
    return 0;
}

int main(void)
{
    uint32_t trial;
    uint32_t actual;
    static const uint32_t capacities[] = {1u, 2u, 3u, 127u, 128u, 129u, UINT32_MAX};
    unsigned i;

    for (i = 0u; i < sizeof(capacities) / sizeof(capacities[0]); ++i) {
        const uint32_t capacity = capacities[i];
        CHECK(check(0u, 0u, capacity) == 0);
        CHECK(check(capacity - 1u, 0u, capacity) == 0);
        CHECK(check(0u, capacity - 1u, capacity) == 0);
        CHECK(check(capacity - 1u, capacity - 1u, capacity) == 0);
    }

    for (trial = 0u; trial < 100000u; ++trial) {
        uint32_t capacity = next_u32();
        uint32_t from;
        uint32_t to;
        if (capacity == 0u) capacity = UINT32_MAX;
        from = next_u32() % capacity;
        to = next_u32() % capacity;
        CHECK(check(from, to, capacity) == 0);
    }

    actual = UINT32_C(0x12345678);
    CHECK(!vectrava_ring_distance_forward_u32(0u, 0u, 0u, &actual));
    CHECK(actual == UINT32_C(0x12345678));
    CHECK(!vectrava_ring_distance_forward_u32(2u, 0u, 2u, &actual));
    CHECK(actual == UINT32_C(0x12345678));
    CHECK(!vectrava_ring_distance_forward_u32(0u, 2u, 2u, &actual));
    CHECK(actual == UINT32_C(0x12345678));
    CHECK(!vectrava_ring_distance_forward_u32(0u, 0u, 1u, NULL));

    puts("PASS: ring capacity boundaries, invalid inputs and 100000 seeded pairs");
    return 0;
}
