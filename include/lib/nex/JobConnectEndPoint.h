#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"
#include "lib/nex/InetAddress.h"
#include "lib/nex/StepSequenceJob.h"
#include "lib/nex/SystemComponent.h"
#include "lib/nex/WorkerThreads.h"
#include "lib/nex/qResult.h"

namespace nn { namespace nex { 
/// Size 0x350.
class JobConnectEndPoint
{
public:
    s64 m_vtable; ///< 0x0
    nn::nex::JobConnectEndPoint *m_pLink; ///< 0x8
    u8 m_unk10[136]; ///< 0x10
    s64 m_bufferSize; ///< 0x98
    nn::nex::SystemComponent::Use m_componentUse; ///< 0xA0
    s64 m_pTransport; ///< 0xC0
    nn::nex::qResult m_result; ///< 0xC8
    s64 m_pConnectionManager; ///< 0xE0
    s64 m_routeHandle; ///< 0xE8
    s32 m_resultCode; ///< 0xF0
    u8 m_unkf4[4]; ///< 0xF4
    s64 m_pNext; ///< 0xF8
    nn::nex::StepSequenceJob::Step *m_pPrev; ///< 0x100
    s64 m_pendingCount; ///< 0x108
    s32 m_state; ///< 0x110
    u8 m_unk114[4]; ///< 0x114
    s64 m_callContext; ///< 0x118
    u32 m_isStarted; ///< 0x120
    u8 m_isConnected; ///< 0x124
    u8 m_unk125[3]; ///< 0x125
    s64 m_pendingJob; ///< 0x128
    s32 m_timeoutMs; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    s64 m_stepListHead; ///< 0x138
    s64 m_stepListTail; ///< 0x140
    s64 m_pLocalEndPoint; ///< 0x148
    s64 m_pRemoteEndPoint; ///< 0x150
    s64 m_pListener; ///< 0x158
    s64 m_pUserData; ///< 0x160
    s64 m_pCallback; ///< 0x168
    nn::nex::qResult m_connectResult; ///< 0x170
    s64 m_pSendBuffer; ///< 0x188
    s32 m_sendLength; ///< 0x190
    u8 m_unk194[4]; ///< 0x194
    s64 m_pRecvBuffer; ///< 0x198
    s64 m_recvLength; ///< 0x1A0
    s64 m_resendContext; ///< 0x1A8
    u32 m_isOpen; ///< 0x1B0
    u8 m_isReady; ///< 0x1B4
    u8 m_unk1b5[3]; ///< 0x1B5
    s64 m_pDelegate; ///< 0x1B8
    s32 m_protocol; ///< 0x1C0
    u8 m_unk1c4[4]; ///< 0x1C4
    s64 m_idleListHead; ///< 0x1C8
    s64 m_idleListTail; ///< 0x1D0
    s64 m_retryTimer; ///< 0x1D8
    s64 m_keepAliveTimer; ///< 0x1E0
    s64 m_pRouteTable; ///< 0x1E8
    s64 m_pStationMap; ///< 0x1F0
    s64 m_pSessionKey; ///< 0x1F8
    nn::nex::qResult m_authResult; ///< 0x200
    s64 m_pAuthTicket; ///< 0x218
    s32 m_authState; ///< 0x220
    u8 m_unk224[4]; ///< 0x224
    s64 m_pProxy; ///< 0x228
    s64 m_pPeer; ///< 0x230
    s32 m_connectMode; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_pInitData; ///< 0x240
    s64 m_pOnError; ///< 0x248
    s64 m_pResultOut; ///< 0x250
    s64 m_pInput; ///< 0x258
    s64 m_stationUrls; ///< 0x260
    s64 m_pOwnerList; ///< 0x268
    s64 m_pTimer; ///< 0x270
    u8 m_isRoutable; ///< 0x278
    u8 m_unk279[7]; ///< 0x279
    nn::nex::InetAddress m_address; ///< 0x280
    u16 m_portNumber; ///< 0x310
    u8 m_unk312[6]; ///< 0x312
    nn::nex::StationURL *m_pStationUrlNode; ///< 0x318
    u8 m_isEnabled; ///< 0x320
    u8 m_isInitialized; ///< 0x321
    u8 m_unk322[6]; ///< 0x322
    s64 m_pNextEndPoint; ///< 0x328
    s64 m_lastTick; ///< 0x330
    s64 m_pBuffer; ///< 0x338
    s64 m_pBufferPos; ///< 0x340
    s64 m_pContext; ///< 0x348

    JobConnectEndPoint(nn::nex::Job::JobType a0, nn::nex::ConnectionManager *a1, u32 a2, nn::nex::Buffer *a3, nn::nex::Buffer *a4, nn::nex::qList<nn::nex::StationURL> const&a5, nn::nex::EndPoint **a6, u32 a7, bool a8);
    s64 TryDirectConnect();
    s64 TryConnectViaRouting();
    s64 ConnectionFailed();
    s64 SortURLs();
    ~JobConnectEndPoint();
    u32 *IsCallContextCancelled();
    s64 TestSuspendedJobState();
    s64 CheckExceptions();
    s64 ConnectionCancelled();
    s64 ConnectionFailed(s64 *a0, s64 *a1);
    s64 ConnectionAborted(s64 a0, s64 *a1);
    s64 SelectConnectionTechnique();
    s64 TestCurrentURL();
    s64 IsRoutedURL(nn::nex::StationURL &a0);
    void StepConnect();
    s64 CheckForUpdatedURLImpl();
    s64 TryCurrentURL();
    s64 ProcessConnectionResult();
    s64 ConnectionSucceeded();
    void TryNextURL();
    s64 SetFinalState(nn::nex::CallContext::State a0, nn::nex::qResult a1);
    s64 CancelJob();
    s64 ProcessInTermination();
    s64 Trace(u64 a0);
};
} }
SIZE_ASSERT(nn::nex::JobConnectEndPoint, 848);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pLink, 8);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk10, 16);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_bufferSize, 152);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_componentUse, 160);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pTransport, 192);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_result, 200);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pConnectionManager, 224);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_routeHandle, 232);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_resultCode, 240);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unkf4, 244);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pNext, 248);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pPrev, 256);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pendingCount, 264);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_state, 272);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk114, 276);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_callContext, 280);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_isStarted, 288);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_isConnected, 292);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk125, 293);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pendingJob, 296);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_timeoutMs, 304);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk134, 308);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_stepListHead, 312);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_stepListTail, 320);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pLocalEndPoint, 328);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pRemoteEndPoint, 336);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pListener, 344);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pUserData, 352);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pCallback, 360);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_connectResult, 368);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pSendBuffer, 392);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_sendLength, 400);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk194, 404);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pRecvBuffer, 408);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_recvLength, 416);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_resendContext, 424);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_isOpen, 432);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_isReady, 436);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk1b5, 437);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pDelegate, 440);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_protocol, 448);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk1c4, 452);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_idleListHead, 456);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_idleListTail, 464);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_retryTimer, 472);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_keepAliveTimer, 480);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pRouteTable, 488);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pStationMap, 496);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pSessionKey, 504);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_authResult, 512);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pAuthTicket, 536);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_authState, 544);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk224, 548);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pProxy, 552);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pPeer, 560);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_connectMode, 568);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk23c, 572);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pInitData, 576);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pOnError, 584);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pResultOut, 592);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pInput, 600);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_stationUrls, 608);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pOwnerList, 616);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pTimer, 624);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_isRoutable, 632);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk279, 633);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_address, 640);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_portNumber, 784);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk312, 786);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pStationUrlNode, 792);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_isEnabled, 800);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_isInitialized, 801);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_unk322, 802);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pNextEndPoint, 808);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_lastTick, 816);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pBuffer, 824);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pBufferPos, 832);
OFFSET_ASSERT(nn::nex::JobConnectEndPoint, m_pContext, 840);
