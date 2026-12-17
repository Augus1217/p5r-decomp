#pragma once

#include "types.h"
#include "forward.h"

struct appNetDevice_fields
{
    u8 m_unk8[3136];
    s64 m_pBackEnd;
    s64 m_pSession;
    s64 m_pCallback;
    s64 m_pContext;
    u8 m_bPending;
    u8 m_unkc69[2];
    u8 m_bReady;
    u8 m_unkc6c[12];
    s64 m_pWorker;
    u8 m_bWorkerStarted;
    u8 m_ErrorVariant[11];
    s32 m_ErrorCode;
    u8 m_Result[16];
    u8 m_bHasError;
    u8 m_bBusy;
    u8 m_unkca2[6];
};
SIZE_ASSERT(appNetDevice_fields, 3232);
OFFSET_ASSERT(appNetDevice_fields, m_unk8, 0);
OFFSET_ASSERT(appNetDevice_fields, m_pBackEnd, 3136);
OFFSET_ASSERT(appNetDevice_fields, m_pSession, 3144);
OFFSET_ASSERT(appNetDevice_fields, m_pCallback, 3152);
OFFSET_ASSERT(appNetDevice_fields, m_pContext, 3160);
OFFSET_ASSERT(appNetDevice_fields, m_bPending, 3168);
OFFSET_ASSERT(appNetDevice_fields, m_unkc69, 3169);
OFFSET_ASSERT(appNetDevice_fields, m_bReady, 3171);
OFFSET_ASSERT(appNetDevice_fields, m_unkc6c, 3172);
OFFSET_ASSERT(appNetDevice_fields, m_pWorker, 3184);
OFFSET_ASSERT(appNetDevice_fields, m_bWorkerStarted, 3192);
OFFSET_ASSERT(appNetDevice_fields, m_ErrorVariant, 3193);
OFFSET_ASSERT(appNetDevice_fields, m_ErrorCode, 3204);
OFFSET_ASSERT(appNetDevice_fields, m_Result, 3208);
OFFSET_ASSERT(appNetDevice_fields, m_bHasError, 3224);
OFFSET_ASSERT(appNetDevice_fields, m_bBusy, 3225);
OFFSET_ASSERT(appNetDevice_fields, m_unkca2, 3226);

struct appNetDevice
{
    appNetDevice_fields fields;
    virtual ~appNetDevice();
    virtual s64 IsPending();
    virtual s64 ShowError(long a0, int a1);
    virtual s64 IsDone();
    virtual s64 IsIdle();
    virtual s64 IsActive();
    virtual s64 Update();
    virtual void UpdateLoad();
    virtual s64 Stop();
    virtual s64 IsStopped();
    virtual s64 IsSuspended();
    virtual s64 SetReset();
    virtual s64 IsEnabled();
    virtual s64 IsVisible();
    virtual s64 IsLocked();
    virtual s64 IsHidden();
    virtual s64 IsBlocked();
    virtual s64 IsPaused();
    virtual s64 IsQueued();
    virtual s64 IsCanceled();
    virtual s64 IsConnected();
    virtual s64 SetStarted();
    virtual s64 UpdateWorker();
    virtual s64 IsReady();
    virtual s64 GetErrorCode();
    virtual s64 IsOpen();
    virtual s64 IsClosed();
    virtual s64 StubIsActive();
    virtual s64 IsBusy();
    virtual void Reset();
    virtual s64 IsValid();
    virtual void StubUpdate();
    virtual void Flush();
    virtual s64 StubIsEnabled();
    virtual s64 StubGetStatus();
    virtual s64 GetBackEnd();
    virtual s64 GetVersion();
    virtual const char *GetKeyString();
    virtual s64 GetSaveData();
    virtual s64 GetSaveBuffer();
    virtual s64 SetEnabled(char a0);
    virtual s64 GetStatus();
    virtual bool HasError();
    virtual s64 ConsumeError();
    virtual s64 SetWaiting();
    virtual bool IsWaitDone();
    virtual void StubStop();
    virtual s64 IsOnline();
    appNetDevice();
};
SIZE_ASSERT(appNetDevice, 3240);
OFFSET_ASSERT(appNetDevice, fields, 8);

struct appNetDevice_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*IsPending)(void);
    s64(*ShowError)(s64, s32);
    s64(*IsDone)(void);
    s64(*IsIdle)(void);
    s64(*IsActive)(void);
    s64(*Update)(void);
    void(*UpdateLoad)(void);
    s64(*Stop)(void);
    s64(*IsStopped)(void);
    s64(*IsSuspended)(void);
    s64(*SetReset)(void);
    s64 *(*ThreadUpdate)(void);
    s64(*IsEnabled)(void);
    s64(*IsVisible)(void);
    s64(*IsLocked)(void);
    s64(*IsHidden)(void);
    s64(*IsBlocked)(void);
    s64(*IsPaused)(void);
    s64(*IsQueued)(void);
    s64(*IsCanceled)(void);
    s64(*IsConnected)(void);
    void(*Shutdown)(void);
    s64(*SetStarted)(void);
    s64(*UpdateWorker)(void);
    s64(*IsReady)(void);
    s64(*GetErrorCode)(void);
    s64(*IsOpen)(void);
    s64(*IsClosed)(void);
    s64(*StubIsActive)(void);
    s64(*IsBusy)(void);
    void(*Reset)(void);
    s64(*IsValid)(void);
    void(*StubUpdate)(void);
    void(*Flush)(void);
    s64(*StubIsEnabled)(void);
    s64(*StubGetStatus)(void);
    s64(*GetBackEnd)(void);
    s64(*GetVersion)(void);
    const char *(*GetKeyString)(void);
    s64(*GetSaveData)(void);
    s64(*GetSaveBuffer)(void);
    s64(*SetEnabled)(char);
    s64(*GetStatus)(void);
    bool(*HasError)(void);
    s64(*ConsumeError)(void);
    s64(*SetWaiting)(void);
    bool(*IsWaitDone)(void);
    void(*StubStop)(void);
    s64(*IsOnline)(void);
};
SIZE_ASSERT(appNetDevice_vtbl, 408);
OFFSET_ASSERT(appNetDevice_vtbl, dtor, 0);
OFFSET_ASSERT(appNetDevice_vtbl, dtor_del, 8);
OFFSET_ASSERT(appNetDevice_vtbl, IsPending, 16);
OFFSET_ASSERT(appNetDevice_vtbl, ShowError, 24);
OFFSET_ASSERT(appNetDevice_vtbl, IsDone, 32);
OFFSET_ASSERT(appNetDevice_vtbl, IsIdle, 40);
OFFSET_ASSERT(appNetDevice_vtbl, IsActive, 48);
OFFSET_ASSERT(appNetDevice_vtbl, Update, 56);
OFFSET_ASSERT(appNetDevice_vtbl, UpdateLoad, 64);
OFFSET_ASSERT(appNetDevice_vtbl, Stop, 72);
OFFSET_ASSERT(appNetDevice_vtbl, IsStopped, 80);
OFFSET_ASSERT(appNetDevice_vtbl, IsSuspended, 88);
OFFSET_ASSERT(appNetDevice_vtbl, SetReset, 96);
OFFSET_ASSERT(appNetDevice_vtbl, ThreadUpdate, 104);
OFFSET_ASSERT(appNetDevice_vtbl, IsEnabled, 112);
OFFSET_ASSERT(appNetDevice_vtbl, IsVisible, 120);
OFFSET_ASSERT(appNetDevice_vtbl, IsLocked, 128);
OFFSET_ASSERT(appNetDevice_vtbl, IsHidden, 136);
OFFSET_ASSERT(appNetDevice_vtbl, IsBlocked, 144);
OFFSET_ASSERT(appNetDevice_vtbl, IsPaused, 152);
OFFSET_ASSERT(appNetDevice_vtbl, IsQueued, 160);
OFFSET_ASSERT(appNetDevice_vtbl, IsCanceled, 168);
OFFSET_ASSERT(appNetDevice_vtbl, IsConnected, 176);
OFFSET_ASSERT(appNetDevice_vtbl, Shutdown, 184);
OFFSET_ASSERT(appNetDevice_vtbl, SetStarted, 192);
OFFSET_ASSERT(appNetDevice_vtbl, UpdateWorker, 200);
OFFSET_ASSERT(appNetDevice_vtbl, IsReady, 208);
OFFSET_ASSERT(appNetDevice_vtbl, GetErrorCode, 216);
OFFSET_ASSERT(appNetDevice_vtbl, IsOpen, 224);
OFFSET_ASSERT(appNetDevice_vtbl, IsClosed, 232);
OFFSET_ASSERT(appNetDevice_vtbl, StubIsActive, 240);
OFFSET_ASSERT(appNetDevice_vtbl, IsBusy, 248);
OFFSET_ASSERT(appNetDevice_vtbl, Reset, 256);
OFFSET_ASSERT(appNetDevice_vtbl, IsValid, 264);
OFFSET_ASSERT(appNetDevice_vtbl, StubUpdate, 272);
OFFSET_ASSERT(appNetDevice_vtbl, Flush, 280);
OFFSET_ASSERT(appNetDevice_vtbl, StubIsEnabled, 288);
OFFSET_ASSERT(appNetDevice_vtbl, StubGetStatus, 296);
OFFSET_ASSERT(appNetDevice_vtbl, GetBackEnd, 304);
OFFSET_ASSERT(appNetDevice_vtbl, GetVersion, 312);
OFFSET_ASSERT(appNetDevice_vtbl, GetKeyString, 320);
OFFSET_ASSERT(appNetDevice_vtbl, GetSaveData, 328);
OFFSET_ASSERT(appNetDevice_vtbl, GetSaveBuffer, 336);
OFFSET_ASSERT(appNetDevice_vtbl, SetEnabled, 344);
OFFSET_ASSERT(appNetDevice_vtbl, GetStatus, 352);
OFFSET_ASSERT(appNetDevice_vtbl, HasError, 360);
OFFSET_ASSERT(appNetDevice_vtbl, ConsumeError, 368);
OFFSET_ASSERT(appNetDevice_vtbl, SetWaiting, 376);
OFFSET_ASSERT(appNetDevice_vtbl, IsWaitDone, 384);
OFFSET_ASSERT(appNetDevice_vtbl, StubStop, 392);
OFFSET_ASSERT(appNetDevice_vtbl, IsOnline, 400);

struct appNetInitHandles_tag
{
    u8 unk0[3152];
    s64 pHandleA;
    s64 pHandleB;
    s64 pHandleC;
};
SIZE_ASSERT(appNetInitHandles_tag, 3176);
OFFSET_ASSERT(appNetInitHandles_tag, unk0, 0);
OFFSET_ASSERT(appNetInitHandles_tag, pHandleA, 3152);
OFFSET_ASSERT(appNetInitHandles_tag, pHandleB, 3160);
OFFSET_ASSERT(appNetInitHandles_tag, pHandleC, 3168);

struct appNetSchedulerState_tag
{
    u8 unk0[25416];
    u8 unk6348;
    u8 unk6349[7];
};
SIZE_ASSERT(appNetSchedulerState_tag, 25424);
OFFSET_ASSERT(appNetSchedulerState_tag, unk0, 0);
OFFSET_ASSERT(appNetSchedulerState_tag, unk6348, 25416);
OFFSET_ASSERT(appNetSchedulerState_tag, unk6349, 25417);

struct appNetWork_tag
{
    u8 unk0[3152];
    s64 pSendBuf;
    s64 pRecvBuf;
    s64 pWorkBuf;
    u8 isOpen;
    u8 unkc69[7];
};
SIZE_ASSERT(appNetWork_tag, 3184);
OFFSET_ASSERT(appNetWork_tag, unk0, 0);
OFFSET_ASSERT(appNetWork_tag, pSendBuf, 3152);
OFFSET_ASSERT(appNetWork_tag, pRecvBuf, 3160);
OFFSET_ASSERT(appNetWork_tag, pWorkBuf, 3168);
OFFSET_ASSERT(appNetWork_tag, isOpen, 3176);
OFFSET_ASSERT(appNetWork_tag, unkc69, 3177);

struct nxNetLoginWait_tag
{
    u8 unk0[32];
    s32 mode;
    u8 unk24[4];
};
SIZE_ASSERT(nxNetLoginWait_tag, 40);
OFFSET_ASSERT(nxNetLoginWait_tag, unk0, 0);
OFFSET_ASSERT(nxNetLoginWait_tag, mode, 32);
OFFSET_ASSERT(nxNetLoginWait_tag, unk24, 36);

struct nxNetSessionLogin_tag
{
    u8 unk0[8];
    s32 loginState;
    u8 unkc[3132];
    s64 pNgsFacade;
    u8 unkc50[26];
    u8 loginDone;
    u8 unkc6b[54];
    u8 loginFailed;
    u8 unkca2[6];
};
SIZE_ASSERT(nxNetSessionLogin_tag, 3240);
OFFSET_ASSERT(nxNetSessionLogin_tag, unk0, 0);
OFFSET_ASSERT(nxNetSessionLogin_tag, loginState, 8);
OFFSET_ASSERT(nxNetSessionLogin_tag, unkc, 12);
OFFSET_ASSERT(nxNetSessionLogin_tag, pNgsFacade, 3144);
OFFSET_ASSERT(nxNetSessionLogin_tag, unkc50, 3152);
OFFSET_ASSERT(nxNetSessionLogin_tag, loginDone, 3178);
OFFSET_ASSERT(nxNetSessionLogin_tag, unkc6b, 3179);
OFFSET_ASSERT(nxNetSessionLogin_tag, loginFailed, 3233);
OFFSET_ASSERT(nxNetSessionLogin_tag, unkca2, 3234);

struct nxNetSessionNgsLogin_tag
{
    u8 unk0[56];
    s64 pContext;
    u8 unk40[3080];
    s64 pNgsFacade;
    u8 unkc50[80];
    u8 hasError;
    u8 unkca1[7];
};
SIZE_ASSERT(nxNetSessionNgsLogin_tag, 3240);
OFFSET_ASSERT(nxNetSessionNgsLogin_tag, unk0, 0);
OFFSET_ASSERT(nxNetSessionNgsLogin_tag, pContext, 56);
OFFSET_ASSERT(nxNetSessionNgsLogin_tag, unk40, 64);
OFFSET_ASSERT(nxNetSessionNgsLogin_tag, pNgsFacade, 3144);
OFFSET_ASSERT(nxNetSessionNgsLogin_tag, unkc50, 3152);
OFFSET_ASSERT(nxNetSessionNgsLogin_tag, hasError, 3232);
OFFSET_ASSERT(nxNetSessionNgsLogin_tag, unkca1, 3233);

struct nxNetSessionNgs_tag
{
    u8 unk0[3144];
    s64 pNgsFacade;
};
SIZE_ASSERT(nxNetSessionNgs_tag, 3152);
OFFSET_ASSERT(nxNetSessionNgs_tag, unk0, 0);
OFFSET_ASSERT(nxNetSessionNgs_tag, pNgsFacade, 3144);

struct nxNetSessionPia_tag
{
    u8 unk0[3232];
    u8 hasError;
    u8 unkca1[3];
    s32 reliableProtocolId;
};
SIZE_ASSERT(nxNetSessionPia_tag, 3240);
OFFSET_ASSERT(nxNetSessionPia_tag, unk0, 0);
OFFSET_ASSERT(nxNetSessionPia_tag, hasError, 3232);
OFFSET_ASSERT(nxNetSessionPia_tag, unkca1, 3233);
OFFSET_ASSERT(nxNetSessionPia_tag, reliableProtocolId, 3236);

struct nxNetSessionTrace_tag
{
    u8 unk0[3232];
    u8 hasError;
    u8 unkca1[7];
};
SIZE_ASSERT(nxNetSessionTrace_tag, 3240);
OFFSET_ASSERT(nxNetSessionTrace_tag, unk0, 0);
OFFSET_ASSERT(nxNetSessionTrace_tag, hasError, 3232);
OFFSET_ASSERT(nxNetSessionTrace_tag, unkca1, 3233);

extern "C" {
u64 *nxNetDispatchSchedulers(appNetSchedulerState_tag *a0);
s64 nxNetInitSocketAndHeaps(appNetInitHandles_tag *a0);
gfdMemAllocCore_ret_t *netThreadUpdate(s64 a1);
u64 *nxNetWaitLogin(nxNetLoginWait_tag *a0);
void netShutdown(appNetWork_tag *a0);
s64 nxNetLogout(void *a0, s32 a1);
s64 nxNetUpdateLogin(nxNetSessionLogin_tag *a0);
s64 nxNetInitNetwork(void);
s64 nxNetEnsureAccount(needleLinkedObject_tag *a0);
s64 nxNetInitPiaSession(nxNetSessionPia_tag *a0);
s64 nxNetCreateNgsFacade(nxNetSessionNgs_tag *a0);
s64 nxNetInitPiaTrace(nxNetSessionTrace_tag *a0);
void nxNetEmptyFuncA(void);
s64 nxNetHeapAlloc(s64 a1);
s64 nxNetHeapFree(s64 a1);
s64 nxNetLoginNgs(nxNetSessionNgsLogin_tag *a0);
void nxNetButtonGuideUpdate(void);
}
