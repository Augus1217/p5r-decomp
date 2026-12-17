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
    u8 m_unkc8[304]; ///< 0xC8
    s64 m_pJob; ///< 0x1F8
    s64 m_pHandle; ///< 0x200
    s64 m_pSession; ///< 0x208
    s64 m_timeout; ///< 0x210
    s32 m_result; ///< 0x218
    u8 m_unk21c[20]; ///< 0x21C
    s32 m_status; ///< 0x230
    u8 m_unk234[4]; ///< 0x234
    s32 m_serialNumber; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_userName; ///< 0x240
    u8 m_unk248[40]; ///< 0x248
    s64 m_password; ///< 0x270
    u8 m_unk278[40]; ///< 0x278
    s64 m_pPending; ///< 0x2A0

    NgsFacade();
    s64 OnTerminate(nn::nex::CallContext *a0, nn::nex::UserContext const*a1);
    ~NgsFacade();
    nn::nex::qResult LoginAndRequestAuthenticationTokenImpl(nn::nex::ProtocolCallContext *a0, unsigned int a1, char const*a2, char const*a3, char *a4, void const*a5, void const*a6, int a7, unsigned long a8, void const*a9);
    s64 Login(nn::nex::ProtocolCallContext *a0, unsigned int a1, char const*a2, nn::account::NetworkServiceAccountId const&a3, char const*a4, int a5);
    s64 SetLoginParameters(char const*a0, int a1);
    nn::nex::qResult Logout(nn::nex::ProtocolCallContext *a0);
    s64 GetLastLoginErrorCodeInner() const;
    s64 GetLastLoginNnResult() const;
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
OFFSET_ASSERT(nn::nex::NgsFacade, m_pJob, 504);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pHandle, 512);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pSession, 520);
OFFSET_ASSERT(nn::nex::NgsFacade, m_timeout, 528);
OFFSET_ASSERT(nn::nex::NgsFacade, m_result, 536);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk21c, 540);
OFFSET_ASSERT(nn::nex::NgsFacade, m_status, 560);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk234, 564);
OFFSET_ASSERT(nn::nex::NgsFacade, m_serialNumber, 568);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk23c, 572);
OFFSET_ASSERT(nn::nex::NgsFacade, m_userName, 576);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk248, 584);
OFFSET_ASSERT(nn::nex::NgsFacade, m_password, 624);
OFFSET_ASSERT(nn::nex::NgsFacade, m_unk278, 632);
OFFSET_ASSERT(nn::nex::NgsFacade, m_pPending, 672);
