#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x48.
class BandwidthCounterMap
{
public:
    class IOBandwidthCounter;
    /// Size 0xC8.
    class IOBandwidthCounter
    {
    public:
        u8 m_unk0[8]; ///< 0x0
        s64 m_chain; ///< 0x8
        s64 m_sentBytes; ///< 0x10
        s64 m_defaultLimit; ///< 0x18
        s64 m_name; ///< 0x20
        u8 m_isStarted; ///< 0x28
        u8 m_unk29[15]; ///< 0x29
        s64 m_pStartedFlag; ///< 0x38
        s64 m_sendCapacity; ///< 0x40
        s64 m_sendLimit; ///< 0x48
        s64 m_sentCount; ///< 0x50
        s64 m_recvCount; ///< 0x58
        s64 m_pendingCount; ///< 0x60
        s64 m_pChain; ///< 0x68
        s64 m_totalCount; ///< 0x70
        s64 m_defaultRate; ///< 0x78
        s64 m_label; ///< 0x80
        u8 m_isEnabled; ///< 0x88
        u8 m_unk89[15]; ///< 0x89
        s64 m_pEnabledFlag; ///< 0x98
        s64 m_recvCapacity; ///< 0xA0
        s64 m_recvLimit; ///< 0xA8
        s64 m_errorCount; ///< 0xB0
        s64 m_lastError; ///< 0xB8
        s64 m_droppedCount; ///< 0xC0

        IOBandwidthCounter(nn::nex::String const&a0);
    };
    s64 m_vptr; ///< 0x0
    s64 m_name; ///< 0x8
    s8 m_mutex; ///< 0x10
    u8 m_unk11[15]; ///< 0x11
    s64 m_pNameStr; ///< 0x20
    s64 m_bucketCount; ///< 0x28
    s64 m_entriesBegin; ///< 0x30
    s64 m_entryRoot; ///< 0x38
    s64 m_entryCount; ///< 0x40

    BandwidthCounterMap(nn::nex::String const&a0);
    ~BandwidthCounterMap();
    s64 operator[](unsigned int a0);
    void Destroy();
};
} }
SIZE_ASSERT(nn::nex::BandwidthCounterMap, 72);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_vptr, 0);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_name, 8);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_mutex, 16);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_unk11, 17);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_pNameStr, 32);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_bucketCount, 40);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_entriesBegin, 48);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_entryRoot, 56);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap, m_entryCount, 64);
SIZE_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, 200);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_unk0, 0);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_chain, 8);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_sentBytes, 16);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_defaultLimit, 24);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_name, 32);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_isStarted, 40);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_unk29, 41);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_pStartedFlag, 56);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_sendCapacity, 64);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_sendLimit, 72);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_sentCount, 80);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_recvCount, 88);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_pendingCount, 96);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_pChain, 104);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_totalCount, 112);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_defaultRate, 120);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_label, 128);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_isEnabled, 136);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_unk89, 137);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_pEnabledFlag, 152);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_recvCapacity, 160);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_recvLimit, 168);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_errorCount, 176);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_lastError, 184);
OFFSET_ASSERT(nn::nex::BandwidthCounterMap::IOBandwidthCounter, m_droppedCount, 192);

namespace nn { namespace nex { 
class SystemError
{
public:
    // layout unknown: no IDB struct
    u64 GetLast();
    static u64 SignalError(char const*a0, unsigned int a1, unsigned int a2, unsigned int a3);
};
} }
