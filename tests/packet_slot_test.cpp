#include "packet_slot.h"
#include <gtest/gtest.h>

// C1: 버퍼와 저장용 공간은 합계 12 MiB 이내여야 한다.
TEST(PacketSlotTest, TwoBuffersFitIn12MiB) {
    constexpr std::size_t limit = 12 * 1024 * 1024;
    EXPECT_LE(2 * kBufferSlots * sizeof(PacketSlot), limit);
}

// R2: 1,000 pps에서 최근 40초를 보관해야 한다.
TEST(PacketSlotTest, HoldsFortySeconds) {
    constexpr std::size_t HoldsFortySeconds = 40 * 1000;
    EXPECT_GE(kBufferSlots, HoldsFortySeconds);
}