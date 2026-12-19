#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"
#include "lib/nex/DateTime.h"
#include "lib/nex/Key.h"
#include "lib/nex/StationURL.h"

namespace nn { namespace nex { 
/// Size 0x10.
template <class T0, class T1>
struct AnyObjectHolder
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_pObject; ///< 0x8
};
} }
SIZE_ASSERT(nn::nex::AnyObjectHolder<>, 16);
OFFSET_ASSERT(nn::nex::AnyObjectHolder<>, m_unk0, 0);
OFFSET_ASSERT(nn::nex::AnyObjectHolder<>, m_pObject, 8);

namespace nn { namespace nex { 
/// Size 0x400.
class JobTicketManagerLogin
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s32 m_taskId; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pTicketManager; ///< 0xA8
    s64 m_callContext; ///< 0xB0
    u32 m_isStarted; ///< 0xB8
    u8 m_isValid; ///< 0xBC
    u8 m_unkbd[3]; ///< 0xBD
    s64 m_state; ///< 0xC0
    s32 m_sequenceId; ///< 0xC8
    u8 m_unkcc[4]; ///< 0xCC
    s64 m_pListHead; ///< 0xD0
    s64 m_pListTail; ///< 0xD8
    s64 m_stationId; ///< 0xE0
    s64 m_accountId; ///< 0xE8
    s64 m_ticketSize; ///< 0xF0
    s64 m_ticketCount; ///< 0xF8
    s64 m_expireTime; ///< 0x100
    s64 m_result; ///< 0x108
    s64 m_ticketParam; ///< 0x110
    s64 m_errorInfo; ///< 0x118
    s64 m_startTime; ///< 0x120
    s32 m_retryNum; ///< 0x128
    u8 m_unk12c[4]; ///< 0x12C
    s64 m_requestId; ///< 0x130
    s64 m_pAccountInfo; ///< 0x138
    nn::nex::Key m_key; ///< 0x140
    s64 m_keyName; ///< 0x168
    s64 m_pOutKerberos; ///< 0x170
    s64 m_pOutString; ///< 0x178
    nn::nex::StationURL *m_pOutStationInfo; ///< 0x180
    u8 m_unk188[20]; ///< 0x188
    s32 m_step; ///< 0x19C
    u8 m_unk1a0[112]; ///< 0x1A0
    s64 m_pLoginInfo; ///< 0x210
    u8 m_unk218[48]; ///< 0x218
    s64 m_buffer; ///< 0x248
    u32 m_isResolved; ///< 0x250
    u8 m_isAuthenticated; ///< 0x254
    u8 m_unk255[43]; ///< 0x255
    s64 m_pOutResult; ///< 0x280
    s64 m_pKeyCache; ///< 0x288
    s64 m_validateParam; ///< 0x290
    u8 m_hasTicket; ///< 0x298
    u8 m_unk299[3]; ///< 0x299
    s32 m_errorCode; ///< 0x29C
    s64 m_errorMessage; ///< 0x2A0
    u8 m_isDone; ///< 0x2A8
    u8 m_unk2a9[15]; ///< 0x2A9
    s64 m_pIsDone; ///< 0x2B8
    s64 m_capacity; ///< 0x2C0
    s64 m_pTicketHandler; ///< 0x2C8
    s64 m_pOwner; ///< 0x2D0
    u8 m_isForceLogin; ///< 0x2D8
    u8 m_unk2d9[3]; ///< 0x2D9
    s32 m_timeoutMs; ///< 0x2DC
    s32 m_retryMax; ///< 0x2E0
    u8 m_unk2e4[4]; ///< 0x2E4
    s64 m_validateResult; ///< 0x2E8
    u8 m_isSecure; ///< 0x2F0
    u8 m_unk2f1[7]; ///< 0x2F1
    s64 m_pKerberos; ///< 0x2F8
    s64 m_requestBuffer; ///< 0x300
    u32 m_isInitialized; ///< 0x308
    u8 m_isVerified; ///< 0x30C
    u8 m_unk30d[43]; ///< 0x30D
    nn::nex::StationURL m_stationUrl; ///< 0x338
    nn::nex::DateTime m_serverTime; ///< 0x3A8
    s64 m_accountName; ///< 0x3B0
    u8 m_isEnabled; ///< 0x3B8
    u8 m_unk3b9[15]; ///< 0x3B9
    s64 m_pIsEnabled; ///< 0x3C8
    s64 m_bufferSize; ///< 0x3D0
    s64 m_ticket; ///< 0x3D8
    u8 m_isOnline; ///< 0x3E0
    u8 m_unk3e1[15]; ///< 0x3E1
    s64 m_pIsOnline; ///< 0x3F0
    s64 m_maxSize; ///< 0x3F8

    JobTicketManagerLogin(u32 a0, nn::nex::TicketManager *a1, nn::nex::qResult *a2, nn::nex::String const&a3, char const*a4, u64 *a5, nn::nex::RVConnectionData *a6, nn::nex::String *a7, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String> const*a8, u32 a9, u32 a10, bool a11);
    s64 InitiateLogin();
    ~JobTicketManagerLogin();
    s64 CompleteJob(nn::nex::CallContext::State a0, nn::nex::qResult a1);
    s64 DeriveKey();
    s64 ValidateKey();
};
} }
SIZE_ASSERT(nn::nex::JobTicketManagerLogin, 1024);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_taskId, 160);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pTicketManager, 168);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_callContext, 176);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isStarted, 184);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isValid, 188);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unkbd, 189);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_state, 192);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_sequenceId, 200);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unkcc, 204);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pListHead, 208);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pListTail, 216);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_stationId, 224);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_accountId, 232);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_ticketSize, 240);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_ticketCount, 248);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_expireTime, 256);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_result, 264);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_ticketParam, 272);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_errorInfo, 280);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_startTime, 288);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_retryNum, 296);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk12c, 300);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_requestId, 304);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pAccountInfo, 312);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_key, 320);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_keyName, 360);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pOutKerberos, 368);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pOutString, 376);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pOutStationInfo, 384);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk188, 392);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_step, 412);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk1a0, 416);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pLoginInfo, 528);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk218, 536);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_buffer, 584);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isResolved, 592);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isAuthenticated, 596);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk255, 597);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pOutResult, 640);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pKeyCache, 648);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_validateParam, 656);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_hasTicket, 664);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk299, 665);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_errorCode, 668);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_errorMessage, 672);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isDone, 680);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk2a9, 681);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pIsDone, 696);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_capacity, 704);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pTicketHandler, 712);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pOwner, 720);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isForceLogin, 728);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk2d9, 729);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_timeoutMs, 732);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_retryMax, 736);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk2e4, 740);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_validateResult, 744);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isSecure, 752);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk2f1, 753);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pKerberos, 760);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_requestBuffer, 768);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isInitialized, 776);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isVerified, 780);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk30d, 781);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_stationUrl, 824);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_serverTime, 936);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_accountName, 944);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isEnabled, 952);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk3b9, 953);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pIsEnabled, 968);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_bufferSize, 976);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_ticket, 984);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_isOnline, 992);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_unk3e1, 993);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_pIsOnline, 1008);
OFFSET_ASSERT(nn::nex::JobTicketManagerLogin, m_maxSize, 1016);

namespace nn { namespace nex { 
/// Size 0x18.
class _DDL_ValidateAndRequestTicketResult
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_resultCode; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_timestamp; ///< 0x10

    ~_DDL_ValidateAndRequestTicketResult();
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_ValidateAndRequestTicketResult *a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketResult, 24);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketResult, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketResult, m_resultCode, 8);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketResult, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketResult, m_timestamp, 16);
