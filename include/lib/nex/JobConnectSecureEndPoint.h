#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/StationURL.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"
#include "lib/nex/qResult.h"

namespace nn { namespace nex { 
/// Size 0x3F8.
class JobConnectSecureEndPoint
{
public:
    s64 m_vtable; ///< 0x0
    u32 m_cancelState; ///< 0x8
    u8 m_isStarted; ///< 0xC
    u8 m_unkd[7]; ///< 0xD
    s32 m_connectStep; ///< 0x14
    u8 m_unk18[40]; ///< 0x18
    s32 m_phase; ///< 0x40
    u8 m_unk44[32]; ///< 0x44
    s32 m_state; ///< 0x64
    nn::nex::ProtocolCallContext m_callContext; ///< 0x68
    s64 m_pTicketManager; ///< 0x128
    s64 m_pTransport; ///< 0x130
    s64 m_pSendBuffer; ///< 0x138
    s64 m_pBitStream; ///< 0x140
    u8 m_unk148[8]; ///< 0x148
    nn::nex::ProtocolCallContext m_secureCallContext; ///< 0x150
    s64 m_pendingCallContext; ///< 0x210
    u32 m_epoch; ///< 0x218
    u8 m_isEncrypted; ///< 0x21C
    u8 m_unk21d[3]; ///< 0x21D
    s64 m_pKeyData; ///< 0x220
    s32 m_keyLength; ///< 0x228
    u8 m_unk22c[4]; ///< 0x22C
    s64 m_timerListHead; ///< 0x230
    s64 m_timerListTail; ///< 0x238
    s64 m_pAuthToken; ///< 0x240
    s64 m_pSessionId; ///< 0x248
    s64 m_pNonce; ///< 0x250
    s64 m_pServerCert; ///< 0x258
    s64 m_pClientCert; ///< 0x260
    nn::nex::qResult m_connectResult; ///< 0x268
    s64 m_pSecureSession; ///< 0x280
    s32 m_sessionFlags; ///< 0x288
    u8 m_unk28c[4]; ///< 0x28C
    s64 m_pCipher; ///< 0x290
    s64 m_pMac; ///< 0x298
    s64 m_pContext; ///< 0x2A0
    s64 m_pDelegate; ///< 0x2A8
    s64 m_pendingHead; ///< 0x2B0
    s64 m_pendingTail; ///< 0x2B8
    s64 m_pRetryTimer; ///< 0x2C0
    nn::nex::StationURL m_stationUrl; ///< 0x2C8
    s64 m_result; ///< 0x338
    s64 m_resultDetail; ///< 0x340
    s64 m_pErrorInfo; ///< 0x348
    nn::nex::StationURL m_secureStationUrl; ///< 0x350
    s64 m_pCallbackArg; ///< 0x3C0
    s64 m_callback; ///< 0x3C8
    s64 m_callbackResult; ///< 0x3D0
    s64 m_pCallbackData; ///< 0x3D8
    s64 m_principalId; ///< 0x3E0
    s32 m_callStatus; ///< 0x3E8
    u8 m_unk3ec[4]; ///< 0x3EC
    s64 m_pStream; ///< 0x3F0

    JobConnectSecureEndPoint(nn::nex::SecureEndPoint *a0, nn::nex::StationURL const*a1, nn::nex::Buffer *a2, nn::nex::Buffer *a3, void (*a4)(nn::nex::EndPoint *, nn::nex::qResult, nn::nex::UserContext const*), nn::nex::UserContext const&a5, u32 a6);
    ~JobConnectSecureEndPoint();
    s64 CancelJob();
    s64 Execute();
    void Step();
    s64 SetCallContextState(s64 *a0);
    s64 ConnectCompletion(nn::nex::CallContext *a0);
};
} }
SIZE_ASSERT(nn::nex::JobConnectSecureEndPoint, 1016);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_cancelState, 8);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_isStarted, 12);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unkd, 13);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_connectStep, 20);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unk18, 24);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_phase, 64);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unk44, 68);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_state, 100);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_callContext, 104);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pTicketManager, 296);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pTransport, 304);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pSendBuffer, 312);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pBitStream, 320);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unk148, 328);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_secureCallContext, 336);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pendingCallContext, 528);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_epoch, 536);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_isEncrypted, 540);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unk21d, 541);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pKeyData, 544);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_keyLength, 552);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unk22c, 556);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_timerListHead, 560);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_timerListTail, 568);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pAuthToken, 576);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pSessionId, 584);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pNonce, 592);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pServerCert, 600);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pClientCert, 608);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_connectResult, 616);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pSecureSession, 640);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_sessionFlags, 648);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unk28c, 652);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pCipher, 656);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pMac, 664);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pContext, 672);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pDelegate, 680);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pendingHead, 688);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pendingTail, 696);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pRetryTimer, 704);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_stationUrl, 712);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_result, 824);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_resultDetail, 832);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pErrorInfo, 840);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_secureStationUrl, 848);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pCallbackArg, 960);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_callback, 968);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_callbackResult, 976);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pCallbackData, 984);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_principalId, 992);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_callStatus, 1000);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_unk3ec, 1004);
OFFSET_ASSERT(nn::nex::JobConnectSecureEndPoint, m_pStream, 1008);

namespace nn { namespace nex { 
/// Size 0x88.
class _DDL_ConnectionData
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_isInitialized; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    nn::nex::StationURL m_stationUrl; ///< 0x10
    s32 m_connectionId; ///< 0x80
    u8 m_unk84[4]; ///< 0x84

    ~_DDL_ConnectionData();
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_ConnectionData *a1);
    void Extract(s64 a0);
};
} }
SIZE_ASSERT(nn::nex::_DDL_ConnectionData, 136);
OFFSET_ASSERT(nn::nex::_DDL_ConnectionData, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_ConnectionData, m_isInitialized, 8);
OFFSET_ASSERT(nn::nex::_DDL_ConnectionData, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_ConnectionData, m_stationUrl, 16);
OFFSET_ASSERT(nn::nex::_DDL_ConnectionData, m_connectionId, 128);
OFFSET_ASSERT(nn::nex::_DDL_ConnectionData, m_unk84, 132);
