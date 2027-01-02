#pragma once

#include <cstddef>
#include <cstdint>

struct PacketSlot {
    uint64_t ts_ns;      // 수집 시각
    uint32_t orig_len;   // 원래 길이
    uint16_t cap_len;    // 저장한 길이 (최대 128)
    uint16_t reserved;
    uint8_t  data[128];
};
static_assert(sizeof(PacketSlot) == 144);

constexpr std::size_t kBufferSlots = 43690;