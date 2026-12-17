#pragma once

#include "types.h"
#include "forward.h"

struct appNetStart_fields
{
    s64 m_pSession;
    s32 m_Port;
    s32 m_unk14;
    u8 m_unk18[64];
    s32 m_Mode;
    s32 m_unk5c;
    s64 m_pUser;
    s32 m_Flags;
    u8 m_unk6c[4];
    s64 m_pCallback;
    s32 m_Count;
    u8 m_bConnected;
    u8 m_unk7d[3];
    s32 m_Status;
    u8 m_unk84;
    u8 m_unk85[3];
    s64 m_hEvent;
    s64 m_pWork;
    s64 m_Error;
    s32 m_unka0;
    s32 m_Timeout;
    f32 m_unka8;
    s32 m_Interval;
    s32 m_unkb0;
    f32 m_Speed;
};
SIZE_ASSERT(appNetStart_fields, 176);
OFFSET_ASSERT(appNetStart_fields, m_pSession, 0);
OFFSET_ASSERT(appNetStart_fields, m_Port, 8);
OFFSET_ASSERT(appNetStart_fields, m_unk14, 12);
OFFSET_ASSERT(appNetStart_fields, m_unk18, 16);
OFFSET_ASSERT(appNetStart_fields, m_Mode, 80);
OFFSET_ASSERT(appNetStart_fields, m_unk5c, 84);
OFFSET_ASSERT(appNetStart_fields, m_pUser, 88);
OFFSET_ASSERT(appNetStart_fields, m_Flags, 96);
OFFSET_ASSERT(appNetStart_fields, m_unk6c, 100);
OFFSET_ASSERT(appNetStart_fields, m_pCallback, 104);
OFFSET_ASSERT(appNetStart_fields, m_Count, 112);
OFFSET_ASSERT(appNetStart_fields, m_bConnected, 116);
OFFSET_ASSERT(appNetStart_fields, m_unk7d, 117);
OFFSET_ASSERT(appNetStart_fields, m_Status, 120);
OFFSET_ASSERT(appNetStart_fields, m_unk84, 124);
OFFSET_ASSERT(appNetStart_fields, m_unk85, 125);
OFFSET_ASSERT(appNetStart_fields, m_hEvent, 128);
OFFSET_ASSERT(appNetStart_fields, m_pWork, 136);
OFFSET_ASSERT(appNetStart_fields, m_Error, 144);
OFFSET_ASSERT(appNetStart_fields, m_unka0, 152);
OFFSET_ASSERT(appNetStart_fields, m_Timeout, 156);
OFFSET_ASSERT(appNetStart_fields, m_unka8, 160);
OFFSET_ASSERT(appNetStart_fields, m_Interval, 164);
OFFSET_ASSERT(appNetStart_fields, m_unkb0, 168);
OFFSET_ASSERT(appNetStart_fields, m_Speed, 172);

struct appNetStart
{
    appNetStart_fields fields;
    virtual ~appNetStart();
    virtual s64 Start(int a0, appNetStartParam_tag*a1);
    virtual s64 IsReady();
    virtual s64 IsDone();
    virtual s64 Disconnect();
    virtual s64 Setup(int a0, long a1, long a2, long a3, long a4, long a5);
    virtual s64 IsConnected();
    virtual s64 Connect();
    virtual s64 GetResult();
    virtual s64 GetStatus();
    virtual void OnIdle();
    virtual s64 ReleaseHandle();
    virtual void Update();
    appNetStart();
};
SIZE_ASSERT(appNetStart, 184);
OFFSET_ASSERT(appNetStart, fields, 8);

struct appNetStart_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Start)(s32, s64);
    s64(*IsReady)(void);
    s64(*IsDone)(void);
    s64(*Disconnect)(void);
    s64(*Setup)(s32, s64, s64, s64, s64, s64);
    s64(*IsConnected)(void);
    s64(*Connect)(void);
    s64(*GetResult)(void);
    s64(*GetStatus)(void);
    void(*OnIdle)(void);
    s64(*NexSessionCreate)(s64);
    s64(*ReleaseHandle)(void);
    void(*Update)(void);
};
SIZE_ASSERT(appNetStart_vtbl, 120);
OFFSET_ASSERT(appNetStart_vtbl, dtor, 0);
OFFSET_ASSERT(appNetStart_vtbl, dtor_del, 8);
OFFSET_ASSERT(appNetStart_vtbl, Start, 16);
OFFSET_ASSERT(appNetStart_vtbl, IsReady, 24);
OFFSET_ASSERT(appNetStart_vtbl, IsDone, 32);
OFFSET_ASSERT(appNetStart_vtbl, Disconnect, 40);
OFFSET_ASSERT(appNetStart_vtbl, Setup, 48);
OFFSET_ASSERT(appNetStart_vtbl, IsConnected, 56);
OFFSET_ASSERT(appNetStart_vtbl, Connect, 64);
OFFSET_ASSERT(appNetStart_vtbl, GetResult, 72);
OFFSET_ASSERT(appNetStart_vtbl, GetStatus, 80);
OFFSET_ASSERT(appNetStart_vtbl, OnIdle, 88);
OFFSET_ASSERT(appNetStart_vtbl, NexSessionCreate, 96);
OFFSET_ASSERT(appNetStart_vtbl, ReleaseHandle, 104);
OFFSET_ASSERT(appNetStart_vtbl, Update, 112);

struct netRankingQuery_tag
{
    u8 unk0[88];
    s32 categoryId;
    u8 unk5c[4];
    s64 pEntries;
};
SIZE_ASSERT(netRankingQuery_tag, 104);
OFFSET_ASSERT(netRankingQuery_tag, unk0, 0);
OFFSET_ASSERT(netRankingQuery_tag, categoryId, 88);
OFFSET_ASSERT(netRankingQuery_tag, unk5c, 92);
OFFSET_ASSERT(netRankingQuery_tag, pEntries, 96);

struct netRankingSubmit_tag
{
    u8 unk0[8];
    s64 pService;
    u8 unk10[8];
    s64 dataId;
    s64 ownerPid;
    s64 score;
    s64 scoreMeta;
    s64 category;
    s64 sortValue;
    s64 extraData;
    s64 timestamp;
    s32 resultNum;
    u8 unk5c[4];
};
SIZE_ASSERT(netRankingSubmit_tag, 96);
OFFSET_ASSERT(netRankingSubmit_tag, unk0, 0);
OFFSET_ASSERT(netRankingSubmit_tag, pService, 8);
OFFSET_ASSERT(netRankingSubmit_tag, unk10, 16);
OFFSET_ASSERT(netRankingSubmit_tag, dataId, 24);
OFFSET_ASSERT(netRankingSubmit_tag, ownerPid, 32);
OFFSET_ASSERT(netRankingSubmit_tag, score, 40);
OFFSET_ASSERT(netRankingSubmit_tag, scoreMeta, 48);
OFFSET_ASSERT(netRankingSubmit_tag, category, 56);
OFFSET_ASSERT(netRankingSubmit_tag, sortValue, 64);
OFFSET_ASSERT(netRankingSubmit_tag, extraData, 72);
OFFSET_ASSERT(netRankingSubmit_tag, timestamp, 80);
OFFSET_ASSERT(netRankingSubmit_tag, resultNum, 88);
OFFSET_ASSERT(netRankingSubmit_tag, unk5c, 92);

struct nxNetConnectTarget_tag
{
    u8 unk0[16];
    s32 flags;
    s32 state;
    u8 unk18[68];
    s32 isConnected;
    u8 unk60[8];
    s32 subState;
    u8 unk6c[4];
    s64 pResult;
    s32 resultCode;
    u8 unk7c[4];
    s32 errorCode;
    u8 statusFlags;
    u8 pad_85[3];
    s64 pThread;
    s64 pWorker;
    s64 pErrorResult;
    s32 sendLen;
    s32 timeoutSec;
    f32 retrySec;
    s32 intervalSec;
    s32 waitSec;
    f32 holdSec;
};
SIZE_ASSERT(nxNetConnectTarget_tag, 184);
OFFSET_ASSERT(nxNetConnectTarget_tag, unk0, 0);
OFFSET_ASSERT(nxNetConnectTarget_tag, flags, 16);
OFFSET_ASSERT(nxNetConnectTarget_tag, state, 20);
OFFSET_ASSERT(nxNetConnectTarget_tag, unk18, 24);
OFFSET_ASSERT(nxNetConnectTarget_tag, isConnected, 92);
OFFSET_ASSERT(nxNetConnectTarget_tag, unk60, 96);
OFFSET_ASSERT(nxNetConnectTarget_tag, subState, 104);
OFFSET_ASSERT(nxNetConnectTarget_tag, unk6c, 108);
OFFSET_ASSERT(nxNetConnectTarget_tag, pResult, 112);
OFFSET_ASSERT(nxNetConnectTarget_tag, resultCode, 120);
OFFSET_ASSERT(nxNetConnectTarget_tag, unk7c, 124);
OFFSET_ASSERT(nxNetConnectTarget_tag, errorCode, 128);
OFFSET_ASSERT(nxNetConnectTarget_tag, statusFlags, 132);
OFFSET_ASSERT(nxNetConnectTarget_tag, pThread, 136);
OFFSET_ASSERT(nxNetConnectTarget_tag, pWorker, 144);
OFFSET_ASSERT(nxNetConnectTarget_tag, pErrorResult, 152);
OFFSET_ASSERT(nxNetConnectTarget_tag, sendLen, 160);
OFFSET_ASSERT(nxNetConnectTarget_tag, timeoutSec, 164);
OFFSET_ASSERT(nxNetConnectTarget_tag, retrySec, 168);
OFFSET_ASSERT(nxNetConnectTarget_tag, intervalSec, 172);
OFFSET_ASSERT(nxNetConnectTarget_tag, waitSec, 176);
OFFSET_ASSERT(nxNetConnectTarget_tag, holdSec, 180);

extern "C" {
s64 nxNetUpdateSession(nxNetConnectTarget_tag *a0, s32 a1);
s64 netRankingFinishRequest(needleLoadRequest_tag *a0);
s64 netRankingGetEntries(netRankingQuery_tag *a0);
s64 netRankingSubmitScore(netRankingSubmit_tag *a0);
}
