#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x1D0.
class JobNNIDLogin
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[60]; ///< 0x8
    s32 m_tokenSize; ///< 0x44
    u8 m_unk48[108]; ///< 0x48
    s32 m_state; ///< 0xB4
    u8 m_unkb8[64]; ///< 0xB8
    s64 m_token; ///< 0xF8
    s64 m_pAccount; ///< 0x100
    s64 m_pServer; ///< 0x108
    u8 m_unk110[80]; ///< 0x110
    s32 m_resultCode; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    s64 m_pBackEnd; ///< 0x168
    u8 m_unk170[8]; ///< 0x170
    s32 m_serviceId; ///< 0x178
    u8 m_unk17c[20]; ///< 0x17C
    s64 m_pRequest; ///< 0x190
    s64 m_password; ///< 0x198
    u8 m_unk1a0[32]; ///< 0x1A0
    s64 m_pOutput; ///< 0x1C0
    s64 m_playerId; ///< 0x1C8

    ~JobNNIDLogin();
    s64 StepGameLogin();
    s64 StepWaitingForGameLogin();
};
} }
SIZE_ASSERT(nn::nex::JobNNIDLogin, 464);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_tokenSize, 68);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unk48, 72);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_state, 180);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_token, 248);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_pAccount, 256);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_pServer, 264);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unk110, 272);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_resultCode, 352);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unk164, 356);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_pBackEnd, 360);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unk170, 368);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_serviceId, 376);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unk17c, 380);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_pRequest, 400);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_password, 408);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_unk1a0, 416);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_pOutput, 448);
OFFSET_ASSERT(nn::nex::JobNNIDLogin, m_playerId, 456);
