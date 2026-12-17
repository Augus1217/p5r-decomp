#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Core
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s32 m_unk38;
    s32 m_unk3c;
    s64 m_unk40;
    u8 m_unk48;
    u8 m_unk49[7];
    u8 m_unk50;
    u8 m_unk51[7];
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    u8 m_unk70;
    u8 m_unk71[7];
    s64 m_unk78;
    ~Core();
    Core();
    s64 AcquireInstance();
    s64 ReleaseInstance();
    s64 SetTerminateImmediately(bool a0);
    s64 SetTerminateImmediatelyCallback(void (*a0)(void*), void*a1);
    s64 ResetTerminateImmediatelyCallback();
    static nn_nex_Core *GetInstance();
};
} }
SIZE_ASSERT(nn_nex_Core, 128);
OFFSET_ASSERT(nn_nex_Core, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Core, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Core, m_unkc, 12);
OFFSET_ASSERT(nn_nex_Core, m_unkd, 13);
OFFSET_ASSERT(nn_nex_Core, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Core, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Core, m_unk20, 32);
OFFSET_ASSERT(nn_nex_Core, m_unk28, 40);
OFFSET_ASSERT(nn_nex_Core, m_unk30, 48);
OFFSET_ASSERT(nn_nex_Core, m_unk38, 56);
OFFSET_ASSERT(nn_nex_Core, m_unk3c, 60);
OFFSET_ASSERT(nn_nex_Core, m_unk40, 64);
OFFSET_ASSERT(nn_nex_Core, m_unk48, 72);
OFFSET_ASSERT(nn_nex_Core, m_unk49, 73);
OFFSET_ASSERT(nn_nex_Core, m_unk50, 80);
OFFSET_ASSERT(nn_nex_Core, m_unk51, 81);
OFFSET_ASSERT(nn_nex_Core, m_unk58, 88);
OFFSET_ASSERT(nn_nex_Core, m_unk60, 96);
OFFSET_ASSERT(nn_nex_Core, m_unk68, 104);
OFFSET_ASSERT(nn_nex_Core, m_unk70, 112);
OFFSET_ASSERT(nn_nex_Core, m_unk71, 113);
OFFSET_ASSERT(nn_nex_Core, m_unk78, 120);

namespace nn { namespace nex { u64 IsInitialized(); } }
namespace nn { namespace nex { u64 Finalize(bool a0); } }
