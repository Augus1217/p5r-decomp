#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ProfilingUnit
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s32 m_unk48;
    s32 m_unk4c;
    s64 m_unk50;
    u8 m_unk58;
    u8 m_unk59[15];
    s64 m_unk68;
    s64 m_unk70;
    u8 m_unk78;
    u8 m_unk79[1];
    u16 m_unk7a;
    s32 m_unk7c;
    s64 m_unk80;
    s64 m_unk88;
    u8 m_unk90;
    u8 m_unk91[15];
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8;
    u8 m_unkb9[15];
    s64 m_unkc8;
    s64 m_unkd0;
    ~ProfilingUnit();
    ProfilingUnit(char const*a0, unsigned int a1, char const*a2);
};
} }
SIZE_ASSERT(nn_nex_ProfilingUnit, 216);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk38, 56);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk40, 64);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk48, 72);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk4c, 76);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk50, 80);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk58, 88);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk59, 89);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk68, 104);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk70, 112);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk78, 120);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk79, 121);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk7a, 122);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk7c, 124);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk80, 128);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk88, 136);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk90, 144);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unk91, 145);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unka0, 160);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unka8, 168);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unkb9, 185);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_ProfilingUnit, m_unkd0, 208);

namespace nn { namespace nex { 
template <class T0>
struct qReservedQueue
{
    u8 m_unk0[8];
    s64 m_unk8;
    u8 m_unk10[16];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
};
} }
SIZE_ASSERT(nn_nex_qReservedQueue, 64);
OFFSET_ASSERT(nn_nex_qReservedQueue, m_unk0, 0);
OFFSET_ASSERT(nn_nex_qReservedQueue, m_unk8, 8);
OFFSET_ASSERT(nn_nex_qReservedQueue, m_unk10, 16);
OFFSET_ASSERT(nn_nex_qReservedQueue, m_unk20, 32);
OFFSET_ASSERT(nn_nex_qReservedQueue, m_unk28, 40);
OFFSET_ASSERT(nn_nex_qReservedQueue, m_unk30, 48);
OFFSET_ASSERT(nn_nex_qReservedQueue, m_unk38, 56);
