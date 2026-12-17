#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobNNIDLogin
{
    s64 m_unk0;
    u8 m_unk8[60];
    s32 m_unk44;
    u8 m_unk48[108];
    s32 m_unkb4;
    u8 m_unkb8[64];
    s64 m_unkf8;
    s64 m_unk100;
    s64 m_unk108;
    u8 m_unk110[80];
    s32 m_unk160;
    u8 m_unk164[4];
    s64 m_unk168;
    u8 m_unk170[8];
    s32 m_unk178;
    u8 m_unk17c[20];
    s64 m_unk190;
    s64 m_unk198;
    u8 m_unk1a0[32];
    s64 m_unk1c0;
    s64 m_unk1c8;
    ~JobNNIDLogin();
    s64 StepGameLogin();
    s64 StepWaitingForGameLogin();
};
} }
SIZE_ASSERT(nn_nex_JobNNIDLogin, 464);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk44, 68);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk48, 72);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unkb4, 180);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk100, 256);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk108, 264);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk110, 272);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk160, 352);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk164, 356);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk168, 360);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk170, 368);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk178, 376);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk17c, 380);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk190, 400);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk198, 408);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_JobNNIDLogin, m_unk1c8, 456);
