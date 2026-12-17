#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct BandwidthCounterMap
{
    struct IOBandwidthCounter;
    typedef IOBandwidthCounter nn_nex_BandwidthCounterMap_IOBandwidthCounter;
    struct IOBandwidthCounter
    {
        u8 m_unk0[8];
        s64 m_unk8;
        s64 m_unk10;
        s64 m_unk18;
        s64 m_unk20;
        u8 m_unk28;
        u8 m_unk29[15];
        s64 m_unk38;
        s64 m_unk40;
        s64 m_unk48;
        s64 m_unk50;
        s64 m_unk58;
        s64 m_unk60;
        s64 m_unk68;
        s64 m_unk70;
        s64 m_unk78;
        s64 m_unk80;
        u8 m_unk88;
        u8 m_unk89[15];
        s64 m_unk98;
        s64 m_unka0;
        s64 m_unka8;
        s64 m_unkb0;
        s64 m_unkb8;
        s64 m_unkc0;
        IOBandwidthCounter(nn_nex_String const&a0);
    };
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[16];
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    ~BandwidthCounterMap();
    BandwidthCounterMap(nn_nex_String const&a0);
    s64 operator[](unsigned int a0);
    void Destroy();
};
} }
typedef nn::nex::BandwidthCounterMap::IOBandwidthCounter nn_nex_BandwidthCounterMap_IOBandwidthCounter;
SIZE_ASSERT(nn_nex_BandwidthCounterMap, 72);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk0, 0);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk8, 8);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk10, 16);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk20, 32);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk28, 40);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk30, 48);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk38, 56);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap, m_unk40, 64);
SIZE_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, 200);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk0, 0);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk8, 8);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk10, 16);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk18, 24);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk20, 32);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk28, 40);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk29, 41);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk38, 56);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk40, 64);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk48, 72);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk50, 80);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk58, 88);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk60, 96);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk68, 104);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk70, 112);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk78, 120);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk80, 128);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk88, 136);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk89, 137);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unk98, 152);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unka0, 160);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unka8, 168);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_BandwidthCounterMap_IOBandwidthCounter, m_unkc0, 192);

namespace nn { namespace nex { 
struct SystemError
{
    // layout unknown: no IDB struct
    u64 GetLast();
    static u64 SignalError(char const*a0, unsigned int a1, unsigned int a2, unsigned int a3);
};
} }
