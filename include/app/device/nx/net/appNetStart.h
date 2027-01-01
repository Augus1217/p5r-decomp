#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xB8.
class appNetStart
{
public:
    s64 m_pSession; ///< 0x8
    s32 m_Port; ///< 0x10
    s32 m_unk14; ///< 0x14
    s64 m_pRecvBuf; ///< 0x18
    s64 m_pSendBuf; ///< 0x20
    s64 m_pAddr; ///< 0x28
    s64 m_pPeer; ///< 0x30
    s64 m_pTimer; ///< 0x38
    s64 m_pLock; ///< 0x40
    s64 m_pList; ///< 0x48
    s64 m_pContext; ///< 0x50
    s32 m_Mode; ///< 0x58
    s32 m_unk5c; ///< 0x5C
    s64 m_pUser; ///< 0x60
    s32 m_Flags; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    s64 m_pCallback; ///< 0x70
    s32 m_Count; ///< 0x78
    u8 m_bConnected; ///< 0x7C
    u8 m_unk7d[3]; ///< 0x7D
    s32 m_Status; ///< 0x80
    u8 m_unk84; ///< 0x84
    u8 m_unk85[3]; ///< 0x85
    s64 m_hEvent; ///< 0x88
    s64 m_pWork; ///< 0x90
    s64 m_Error; ///< 0x98
    s32 m_unka0; ///< 0xA0
    f32 m_connectTimer; ///< 0xA4
    f32 m_retryTimer; ///< 0xA8
    f32 m_pingTimer; ///< 0xAC
    f32 m_timeoutTimer; ///< 0xB0
    f32 m_sendTimer; ///< 0xB4

    virtual ~appNetStart();
    virtual s64 Start(s32 mode, appNetStartParam *pNetStartParam);
    virtual s64 IsReady();
    virtual s64 IsDone();
    virtual s64 Disconnect();
    virtual s32 Setup(s32 mode, s64 a1, s64 a2, s64 pUser, s64 a4, s64 pCallback);
    virtual s64 IsConnected();
    virtual s64 Connect();
    virtual s64 GetResult();
    virtual s64 GetStatus();
    virtual void OnIdle();
    virtual s64 NexSessionCreate(s64 a0);
    virtual s64 ReleaseHandle();
    virtual void Update();
    appNetStart();
};
SIZE_ASSERT(appNetStart, 184);
OFFSET_ASSERT(appNetStart, m_pSession, 8);
OFFSET_ASSERT(appNetStart, m_Port, 16);
OFFSET_ASSERT(appNetStart, m_unk14, 20);
OFFSET_ASSERT(appNetStart, m_pRecvBuf, 24);
OFFSET_ASSERT(appNetStart, m_pSendBuf, 32);
OFFSET_ASSERT(appNetStart, m_pAddr, 40);
OFFSET_ASSERT(appNetStart, m_pPeer, 48);
OFFSET_ASSERT(appNetStart, m_pTimer, 56);
OFFSET_ASSERT(appNetStart, m_pLock, 64);
OFFSET_ASSERT(appNetStart, m_pList, 72);
OFFSET_ASSERT(appNetStart, m_pContext, 80);
OFFSET_ASSERT(appNetStart, m_Mode, 88);
OFFSET_ASSERT(appNetStart, m_unk5c, 92);
OFFSET_ASSERT(appNetStart, m_pUser, 96);
OFFSET_ASSERT(appNetStart, m_Flags, 104);
OFFSET_ASSERT(appNetStart, m_unk6c, 108);
OFFSET_ASSERT(appNetStart, m_pCallback, 112);
OFFSET_ASSERT(appNetStart, m_Count, 120);
OFFSET_ASSERT(appNetStart, m_bConnected, 124);
OFFSET_ASSERT(appNetStart, m_unk7d, 125);
OFFSET_ASSERT(appNetStart, m_Status, 128);
OFFSET_ASSERT(appNetStart, m_unk84, 132);
OFFSET_ASSERT(appNetStart, m_unk85, 133);
OFFSET_ASSERT(appNetStart, m_hEvent, 136);
OFFSET_ASSERT(appNetStart, m_pWork, 144);
OFFSET_ASSERT(appNetStart, m_Error, 152);
OFFSET_ASSERT(appNetStart, m_unka0, 160);
OFFSET_ASSERT(appNetStart, m_connectTimer, 164);
OFFSET_ASSERT(appNetStart, m_retryTimer, 168);
OFFSET_ASSERT(appNetStart, m_pingTimer, 172);
OFFSET_ASSERT(appNetStart, m_timeoutTimer, 176);
OFFSET_ASSERT(appNetStart, m_sendTimer, 180);

/// Size 0x68.
typedef struct netRankingQuery_tag
{
    u8 unk0[88]; ///< 0x0
    s32 categoryId; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pEntries; ///< 0x60
} netRankingQuery;
SIZE_ASSERT(netRankingQuery, 104);
OFFSET_ASSERT(netRankingQuery, unk0, 0);
OFFSET_ASSERT(netRankingQuery, categoryId, 88);
OFFSET_ASSERT(netRankingQuery, unk5c, 92);
OFFSET_ASSERT(netRankingQuery, pEntries, 96);

/// Size 0x60.
typedef struct netRankingSubmit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 **pService; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 dataId; ///< 0x18
    s64 ownerPid; ///< 0x20
    s64 score; ///< 0x28
    s64 scoreMeta; ///< 0x30
    s64 category; ///< 0x38
    s64 sortValue; ///< 0x40
    s64 extraData; ///< 0x48
    s64 timestamp; ///< 0x50
    s32 resultNum; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} netRankingSubmit;
SIZE_ASSERT(netRankingSubmit, 96);
OFFSET_ASSERT(netRankingSubmit, unk0, 0);
OFFSET_ASSERT(netRankingSubmit, pService, 8);
OFFSET_ASSERT(netRankingSubmit, unk10, 16);
OFFSET_ASSERT(netRankingSubmit, dataId, 24);
OFFSET_ASSERT(netRankingSubmit, ownerPid, 32);
OFFSET_ASSERT(netRankingSubmit, score, 40);
OFFSET_ASSERT(netRankingSubmit, scoreMeta, 48);
OFFSET_ASSERT(netRankingSubmit, category, 56);
OFFSET_ASSERT(netRankingSubmit, sortValue, 64);
OFFSET_ASSERT(netRankingSubmit, extraData, 72);
OFFSET_ASSERT(netRankingSubmit, timestamp, 80);
OFFSET_ASSERT(netRankingSubmit, resultNum, 88);
OFFSET_ASSERT(netRankingSubmit, unk5c, 92);

/// Size 0xB8.
typedef struct nxNetConnectTarget_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
    s32 state; ///< 0x14
    u8 unk18[68]; ///< 0x18
    s32 isConnected; ///< 0x5C
    u8 unk60[8]; ///< 0x60
    s32 subState; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 pResult; ///< 0x70
    s32 resultCode; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 errorCode; ///< 0x80
    u8 statusFlags; ///< 0x84
    u8 pad_85[3]; ///< 0x85
    s64 pThread; ///< 0x88
    s64 pWorker; ///< 0x90
    s64 pErrorResult; ///< 0x98
    s32 sendLen; ///< 0xA0
    s32 timeoutSec; ///< 0xA4
    f32 retrySec; ///< 0xA8
    s32 intervalSec; ///< 0xAC
    s32 waitSec; ///< 0xB0
    f32 holdSec; ///< 0xB4
} nxNetConnectTarget;
SIZE_ASSERT(nxNetConnectTarget, 184);
OFFSET_ASSERT(nxNetConnectTarget, unk0, 0);
OFFSET_ASSERT(nxNetConnectTarget, flags, 16);
OFFSET_ASSERT(nxNetConnectTarget, state, 20);
OFFSET_ASSERT(nxNetConnectTarget, unk18, 24);
OFFSET_ASSERT(nxNetConnectTarget, isConnected, 92);
OFFSET_ASSERT(nxNetConnectTarget, unk60, 96);
OFFSET_ASSERT(nxNetConnectTarget, subState, 104);
OFFSET_ASSERT(nxNetConnectTarget, unk6c, 108);
OFFSET_ASSERT(nxNetConnectTarget, pResult, 112);
OFFSET_ASSERT(nxNetConnectTarget, resultCode, 120);
OFFSET_ASSERT(nxNetConnectTarget, unk7c, 124);
OFFSET_ASSERT(nxNetConnectTarget, errorCode, 128);
OFFSET_ASSERT(nxNetConnectTarget, statusFlags, 132);
OFFSET_ASSERT(nxNetConnectTarget, pThread, 136);
OFFSET_ASSERT(nxNetConnectTarget, pWorker, 144);
OFFSET_ASSERT(nxNetConnectTarget, pErrorResult, 152);
OFFSET_ASSERT(nxNetConnectTarget, sendLen, 160);
OFFSET_ASSERT(nxNetConnectTarget, timeoutSec, 164);
OFFSET_ASSERT(nxNetConnectTarget, retrySec, 168);
OFFSET_ASSERT(nxNetConnectTarget, intervalSec, 172);
OFFSET_ASSERT(nxNetConnectTarget, waitSec, 176);
OFFSET_ASSERT(nxNetConnectTarget, holdSec, 180);

extern "C" {
s64 nxNetUpdateSession(nxNetConnectTarget *a0, s32 a1);
s64 netRankingFinishRequest(needleLoadRequest *a0);
s32 netRankingGetEntries(netRankingQuery *a0);
s32 netRankingSubmitScore(netRankingSubmit *a0);
extern s64(*nxNetThreadFunc)(s64) HIDDEN;
}
