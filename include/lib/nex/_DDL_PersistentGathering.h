#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_PersistentGathering
{
    u8 m_unk0[96];
    u8 m_unk60;
    u8 m_unk61[3];
    s32 m_unk64;
    u8 m_unk68[40];
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[8];
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8[24];
    s32 m_unkd0;
    s32 m_unkd4;
    ~_DDL_PersistentGathering();
    s64 Clone() const;
    nn_nex_String GetGatheringType() const;
    s64 IsA(nn_nex_String const&a0) const;
    s64 IsAKindOf(nn_nex_String const&a0) const;
    s64 StreamIn(nn_nex_Message*a0) const;
    s64 StreamOut(nn_nex_Message*a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_PersistentGathering const&a1);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_PersistentGathering*a1);
    _DDL_PersistentGathering(nn_nex__DDL_PersistentGathering const&a0);
};
} }
SIZE_ASSERT(nn_nex__DDL_PersistentGathering, 216);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unk60, 96);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unk61, 97);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unk64, 100);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unk68, 104);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unk90, 144);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unk98, 152);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unka0, 160);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unka8, 168);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unkb0, 176);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unkb8, 184);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unkd0, 208);
OFFSET_ASSERT(nn_nex__DDL_PersistentGathering, m_unkd4, 212);
