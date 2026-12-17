#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PersistentGathering
{
    u8 m_unk0[12];
    s32 m_unkc;
    s64 m_unk10;
    u8 m_unk18[8];
    u16 m_unk20;
    u16 m_unk22;
    u8 m_unk24[44];
    s64 m_unk50;
    u8 m_unk58[12];
    s32 m_unk64;
    u8 m_unk68[64];
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8[24];
    s32 m_unkd0;
    s32 m_unkd4;
    ~PersistentGathering();
    PersistentGathering();
    void Reset();
    s64 SetPersistentGatheringType(nn_nex_PersistentGatheringType_PersistentGatheringType a0);
    s64 GetPersistentGatheringType() const;
    void SetAttribute(unsigned int a0, unsigned int a1);
    s64 GetAttribute(unsigned int a0) const;
};
} }
SIZE_ASSERT(nn_nex_PersistentGathering, 216);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unkc, 12);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk10, 16);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk20, 32);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk22, 34);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk24, 36);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk50, 80);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk58, 88);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk64, 100);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unk68, 104);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unka8, 168);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_PersistentGathering, m_unkd4, 212);
