#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct TransportBufferSet
{
    struct TransportBufferInfo;
    typedef TransportBufferInfo nn_nex_TransportBufferSet_TransportBufferInfo;
    u8 m_unk0;
    u8 m_unk1;
    u8 m_unk2[14];
    s64 m_unk10;
    u8 m_unk18[16];
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[8];
    s64 m_unk50;
    u8 m_unk58[16];
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s32 m_unk88;
    u8 m_unk8c[4];
    s64 m_unk90;
    u8 m_unk98[64];
    s32 m_unkd8;
    u8 m_unkdc[4];
    s64 m_unke0;
    TransportBufferSet(nn_nex_TransportBuffer*a0, int a1);
    s64 ClearList_(nn::nex::qReservedQueue<nn_nex_TransportBufferSet_TransportBufferInfo*>&a0);
    s64 Pop(nn_nex_Buffer*a0, nn_nex_InetAddress*a1);
    u64 Push(nn_nex_Buffer*a0, nn_nex_InetAddress const&a1);
};
} }
typedef nn::nex::TransportBufferSet::TransportBufferInfo nn_nex_TransportBufferSet_TransportBufferInfo;
SIZE_ASSERT(nn_nex_TransportBufferSet, 232);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk0, 0);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk1, 1);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk2, 2);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk10, 16);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk18, 24);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk28, 40);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk30, 48);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk38, 56);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk40, 64);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk48, 72);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk50, 80);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk58, 88);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk68, 104);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk70, 112);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk78, 120);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk80, 128);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk88, 136);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk8c, 140);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk90, 144);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unk98, 152);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unkdc, 220);
OFFSET_ASSERT(nn_nex_TransportBufferSet, m_unke0, 224);
