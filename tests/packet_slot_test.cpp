#include "packet_slot.h"

#include <gtest/gtest.h>

// C1: 버퍼와 저장용 공간은 합계 12 MiB 이내여야 한다.
TEST(PacketSlotTest, TwoBuffersFitIn12MiB) {
    constexpr std::size_t limit = 12 * 1024 * 1024;
    EXPECT_LE(2 * kBufferSlots * sizeof(PacketSlot), limit);
}