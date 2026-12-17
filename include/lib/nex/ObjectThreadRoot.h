#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ObjectThreadRoot
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[16];
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    s64 m_unk38;
    s32 m_unk40;
    u8 m_unk44[4];
    s64 m_unk48;
    u16 m_unk50;
    u8 m_unk52;
    u8 m_unk53[1];
    s32 m_unk54;
    ~ObjectThreadRoot();
    ObjectThreadRoot(nn_nex_String const&a0, unsigned int a1);
    s64 ObjectThreadProc(void*a0);
    u64 Launch(unsigned long a0);
    s64 LaunchImpl();
    s64 Wait(unsigned int a0);
    s64 ReadyToRun();
};
} }
SIZE_ASSERT(nn_nex_ObjectThreadRoot, 88);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk38, 56);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk40, 64);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk44, 68);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk48, 72);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk50, 80);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk52, 82);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk53, 83);
OFFSET_ASSERT(nn_nex_ObjectThreadRoot, m_unk54, 84);

namespace nn { namespace nex { s64 GetCurrentThreadId(); } }
