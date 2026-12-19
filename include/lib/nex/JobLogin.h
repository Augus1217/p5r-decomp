#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"

namespace nn { namespace nex { 
/// Size 0x1A0.
class JobLogin
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[56]; ///< 0x8
    s32 m_state; ///< 0x40
    u8 m_unk44[92]; ///< 0x44
    nn::nex::ProtocolCallContext m_protocolContext; ///< 0xA0
    s32 m_resultCode; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    s64 m_pOwner; ///< 0x168
    u8 m_unk170[32]; ///< 0x170
    s64 m_pSession; ///< 0x190
    s64 m_userName; ///< 0x198

    ~JobLogin();
    void Complete(nn::nex::qResult const&a0);
};
} }
SIZE_ASSERT(nn::nex::JobLogin, 416);
OFFSET_ASSERT(nn::nex::JobLogin, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobLogin, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobLogin, m_state, 64);
OFFSET_ASSERT(nn::nex::JobLogin, m_unk44, 68);
OFFSET_ASSERT(nn::nex::JobLogin, m_protocolContext, 160);
OFFSET_ASSERT(nn::nex::JobLogin, m_resultCode, 352);
OFFSET_ASSERT(nn::nex::JobLogin, m_unk164, 356);
OFFSET_ASSERT(nn::nex::JobLogin, m_pOwner, 360);
OFFSET_ASSERT(nn::nex::JobLogin, m_unk170, 368);
OFFSET_ASSERT(nn::nex::JobLogin, m_pSession, 400);
OFFSET_ASSERT(nn::nex::JobLogin, m_userName, 408);
