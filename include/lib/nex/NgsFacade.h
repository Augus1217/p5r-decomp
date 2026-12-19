#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace account { 
/// Size 0x8.
struct NetworkServiceAccountId
{
    s64 id; ///< 0x0
};
} }
SIZE_ASSERT(nn::account::NetworkServiceAccountId, 8);
OFFSET_ASSERT(nn::account::NetworkServiceAccountId, id, 0);

namespace nn { namespace nex { 
/// Size 0x2A8.
class NgsFacade
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[12]; ///< 0x8
    s32 m_serviceId; ///< 0x14
    u8 m_unk18[160]; ///< 0x18
    s32 m_mode; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pCredentials; ///< 0xC0
    u8 m_unkc8[296]; ///< 0xC8
    s64 m_pBackend; ///< 0x1F0
    s64 m_pJob; ///< 0x1F8
    s64 m_pHandle; ///< 0x200
    s64 m_pSession; ///< 0x208
    s64 m_timeout; ///< 0x210
    s32 m_result; ///< 0x218
    u8 m_unk21c[20]; ///< 0x21C
    s32 m_status; ///< 0x230
    s16 m_port; ///< 0x234
    u8 m_unk236[2]; ///< 0x236
    s32 m_serialNumber; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_userName; ///< 0x240
    u8 m_isLinked; ///< 0x248
    u8 m_unk249[15]; ///< 0x249
    s64 m_pLinkedFlag; ///< 0x258
    s64 m_capacity; ///< 0x260
    s16 m_flags; ///< 0x268
    u8 m_unk26a[6]; ///< 0x26A
    s64 m_password; ///< 0x270
    u8 m_isBound; ///< 0x278
    u8 m_unk279[15]; ///< 0x279
    s64 m_pBoundFlag; ///< 0x288
    s64 m_localCapacity; ///< 0x290
    s64 m_pData; ///< 0x298
    s64 m_pPending; ///< 0x2A0

    NgsFacade();
    s64 OnTerminate(nn::nex::CallContext *a0, nn::nex::UserContext const*a1);
    ~NgsFacade();
    nn::nex::qResult LoginAndRequestAuthenticationTokenImpl(nn::nex::ProtocolCallContext *a0, u32 a1, char const*a2, char const*a3, char *a4, void const*a5, void const*a6, s32 a7, u64 a8, void const*a9);
    s64 Login(nn::nex::ProtocolCallContext *a0, u32 a1, char const*a2, nn::account::NetworkServiceAccountId const&a3, char const*a4, s32 a5);
    s64 SetLoginParameters(char const*a0, s32 a1);
    nn::nex::qResult Logout(nn::nex::ProtocolCallContext *a0);
    s64 GetLastLoginErrorCodeInner() const;
    s32 GetLastLoginNnResult() const;
    s64 GetLastLoginErrorCodeStruct() const;
};
} }
SIZE_ASSERT(nn::nex::NgsFacade, 680);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NgsFacade, m_serviceId, 20);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk18, 24);
OFFSET_ASSERT(nn::nex::NgsFacade, m_mode, 184);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unkbc, 188);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pCredentials, 192);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unkc8, 200);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pBackend, 496);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pJob, 504);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pHandle, 512);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pSession, 520);
OFFSET_ASSERT(nn::nex::NgsFacade, m_timeout, 528);
OFFSET_ASSERT(nn::nex::NgsFacade, m_result, 536);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk21c, 540);
OFFSET_ASSERT(nn::nex::NgsFacade, m_status, 560);
OFFSET_ASSERT(nn::nex::NgsFacade, m_port, 564);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk236, 566);
OFFSET_ASSERT(nn::nex::NgsFacade, m_serialNumber, 568);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk23c, 572);
OFFSET_ASSERT(nn::nex::NgsFacade, m_userName, 576);
OFFSET_ASSERT(nn::nex::NgsFacade, m_isLinked, 584);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk249, 585);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pLinkedFlag, 600);
OFFSET_ASSERT(nn::nex::NgsFacade, m_capacity, 608);
OFFSET_ASSERT(nn::nex::NgsFacade, m_flags, 616);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk26a, 618);
OFFSET_ASSERT(nn::nex::NgsFacade, m_password, 624);
OFFSET_ASSERT(nn::nex::NgsFacade, m_isBound, 632);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk279, 633);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pBoundFlag, 648);
OFFSET_ASSERT(nn::nex::NgsFacade, m_localCapacity, 656);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pData, 664);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pPending, 672);
