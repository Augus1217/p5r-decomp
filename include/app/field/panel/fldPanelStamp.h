#pragma once

#include "types.h"
#include "forward.h"

struct appButtonGuideBase_tag
{
    u8 unk0[32];
    s32 mode;
    u8 unk24[4];
    s64 pSprite;
};
SIZE_ASSERT(appButtonGuideBase_tag, 48);
OFFSET_ASSERT(appButtonGuideBase_tag, unk0, 0);
OFFSET_ASSERT(appButtonGuideBase_tag, mode, 32);
OFFSET_ASSERT(appButtonGuideBase_tag, unk24, 36);
OFFSET_ASSERT(appButtonGuideBase_tag, pSprite, 40);

struct appButtonGuideSprites_tag
{
    u8 unk0[29];
    u8 showA;
    u8 showB;
    u8 showC;
    u8 showD;
    u8 unk21[19];
    u8 showE;
    u8 showF;
    u8 showG;
    u8 showH;
    u8 unk38[53];
    u8 stickLx;
    u8 stickLy;
    u8 stickRx;
    u8 stickRy;
};
SIZE_ASSERT(appButtonGuideSprites_tag, 113);
OFFSET_ASSERT(appButtonGuideSprites_tag, unk0, 0);
OFFSET_ASSERT(appButtonGuideSprites_tag, showA, 29);
OFFSET_ASSERT(appButtonGuideSprites_tag, showB, 30);
OFFSET_ASSERT(appButtonGuideSprites_tag, showC, 31);
OFFSET_ASSERT(appButtonGuideSprites_tag, showD, 32);
OFFSET_ASSERT(appButtonGuideSprites_tag, unk21, 33);
OFFSET_ASSERT(appButtonGuideSprites_tag, showE, 52);
OFFSET_ASSERT(appButtonGuideSprites_tag, showF, 53);
OFFSET_ASSERT(appButtonGuideSprites_tag, showG, 54);
OFFSET_ASSERT(appButtonGuideSprites_tag, showH, 55);
OFFSET_ASSERT(appButtonGuideSprites_tag, unk38, 56);
OFFSET_ASSERT(appButtonGuideSprites_tag, stickLx, 109);
OFFSET_ASSERT(appButtonGuideSprites_tag, stickLy, 110);
OFFSET_ASSERT(appButtonGuideSprites_tag, stickRx, 111);
OFFSET_ASSERT(appButtonGuideSprites_tag, stickRy, 112);

struct appData_fields
{
    appDataOwner_tag *m_pOwner;
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[11];
    s32 m_unk24;
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38[332];
    u8 m_unk184;
    u8 m_unk185[3];
};
SIZE_ASSERT(appData_fields, 384);
OFFSET_ASSERT(appData_fields, m_pOwner, 0);
OFFSET_ASSERT(appData_fields, m_unk10, 8);
OFFSET_ASSERT(appData_fields, m_unk18, 16);
OFFSET_ASSERT(appData_fields, m_unk19, 17);
OFFSET_ASSERT(appData_fields, m_unk24, 28);
OFFSET_ASSERT(appData_fields, m_unk28, 32);
OFFSET_ASSERT(appData_fields, m_unk30, 40);
OFFSET_ASSERT(appData_fields, m_unk38, 48);
OFFSET_ASSERT(appData_fields, m_unk184, 380);
OFFSET_ASSERT(appData_fields, m_unk185, 381);

#ifdef __cplusplus
struct appData
{
    appData_fields fields;
    virtual ~appData();
    virtual u32 *Delete();
};
#else
struct appData
{
    appData_vtbl *__vftable;
    appData_fields fields;
};
#endif
SIZE_ASSERT(appData, 392);
OFFSET_ASSERT(appData, fields, 8);

struct appDataLayout_tag
{
    s64 pVtbl;
    appDataOwner_tag *pOwner;
    s64 pTask;
    u8 isReady;
    u8 unk19[11];
    s32 state;
    s64 pRef;
    s64 pRefCounted;
    u8 unk38[332];
    u8 isInit;
    u8 pad_185[3];
};
SIZE_ASSERT(appDataLayout_tag, 392);
OFFSET_ASSERT(appDataLayout_tag, pVtbl, 0);
OFFSET_ASSERT(appDataLayout_tag, pOwner, 8);
OFFSET_ASSERT(appDataLayout_tag, pTask, 16);
OFFSET_ASSERT(appDataLayout_tag, isReady, 24);
OFFSET_ASSERT(appDataLayout_tag, unk19, 25);
OFFSET_ASSERT(appDataLayout_tag, state, 36);
OFFSET_ASSERT(appDataLayout_tag, pRef, 40);
OFFSET_ASSERT(appDataLayout_tag, pRefCounted, 48);
OFFSET_ASSERT(appDataLayout_tag, unk38, 56);
OFFSET_ASSERT(appDataLayout_tag, isInit, 388);

struct appDataOwner_tag
{
    fldAppDataSlot_tag *pSlot;
};
SIZE_ASSERT(appDataOwner_tag, 8);
OFFSET_ASSERT(appDataOwner_tag, pSlot, 0);

struct appData_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Delete)(void);
};
SIZE_ASSERT(appData_vtbl, 16);
OFFSET_ASSERT(appData_vtbl, dtor, 0);
OFFSET_ASSERT(appData_vtbl, Delete, 8);

struct appPadDisconnectedState_tag
{
    u8 unk0[28];
    s32 unk1c;
    u8 unk20[26];
    s16 unk3a;
    u8 unk3c[36];
    u8 isPending;
    u8 unk61[19];
    u8 isLocked;
    u8 isRetry;
    u8 unk76[2];
};
SIZE_ASSERT(appPadDisconnectedState_tag, 120);
OFFSET_ASSERT(appPadDisconnectedState_tag, unk0, 0);
OFFSET_ASSERT(appPadDisconnectedState_tag, unk1c, 28);
OFFSET_ASSERT(appPadDisconnectedState_tag, unk20, 32);
OFFSET_ASSERT(appPadDisconnectedState_tag, unk3a, 58);
OFFSET_ASSERT(appPadDisconnectedState_tag, unk3c, 60);
OFFSET_ASSERT(appPadDisconnectedState_tag, isPending, 96);
OFFSET_ASSERT(appPadDisconnectedState_tag, unk61, 97);
OFFSET_ASSERT(appPadDisconnectedState_tag, isLocked, 116);
OFFSET_ASSERT(appPadDisconnectedState_tag, isRetry, 117);
OFFSET_ASSERT(appPadDisconnectedState_tag, unk76, 118);

struct fldAppDataSlot_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldAppDataSlot_tag, 32);
OFFSET_ASSERT(fldAppDataSlot_tag, unk0, 0);
OFFSET_ASSERT(fldAppDataSlot_tag, pCallback, 24);

struct fldGameData_tag
{
    u8 unk0[48];
    s64 pFlags;
    u8 unk38[332];
    u8 isEnabled;
    u8 unk185[3];
};
SIZE_ASSERT(fldGameData_tag, 392);
OFFSET_ASSERT(fldGameData_tag, unk0, 0);
OFFSET_ASSERT(fldGameData_tag, pFlags, 48);
OFFSET_ASSERT(fldGameData_tag, unk38, 56);
OFFSET_ASSERT(fldGameData_tag, isEnabled, 388);
OFFSET_ASSERT(fldGameData_tag, unk185, 389);

struct fldModelSlotLink_tag
{
    u8 unk0[40];
    s64 pNext;
};
SIZE_ASSERT(fldModelSlotLink_tag, 48);
OFFSET_ASSERT(fldModelSlotLink_tag, unk0, 0);
OFFSET_ASSERT(fldModelSlotLink_tag, pNext, 40);

struct fldRainBlockList_tag
{
    u8 unk0[32];
    s32 num;
    u8 unk24[4];
};
SIZE_ASSERT(fldRainBlockList_tag, 40);
OFFSET_ASSERT(fldRainBlockList_tag, unk0, 0);
OFFSET_ASSERT(fldRainBlockList_tag, num, 32);
OFFSET_ASSERT(fldRainBlockList_tag, unk24, 36);

#ifdef __cplusplus
struct gameDialogBase
{
    virtual ~gameDialogBase();
    gameDialogBase(long a0);
};
#else
struct gameDialogBase
{
    gameDialogBase_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameDialogBase, 8);

struct gameDialogBase_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Activate)(f32);
    s64(*Deactivate)(f32);
};
SIZE_ASSERT(gameDialogBase_vtbl, 32);
OFFSET_ASSERT(gameDialogBase_vtbl, dtor, 0);
OFFSET_ASSERT(gameDialogBase_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameDialogBase_vtbl, Activate, 16);
OFFSET_ASSERT(gameDialogBase_vtbl, Deactivate, 24);

#ifdef __cplusplus
struct gameDialogMenu
{
    virtual ~gameDialogMenu();
    virtual s64 Activate(float a0);
    virtual s64 Deactivate(float a0);
};
#else
struct gameDialogMenu
{
    gameDialogMenu_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameDialogMenu, 8);

struct gameDialogMenu_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Activate)(f32);
    s64(*Deactivate)(f32);
};
SIZE_ASSERT(gameDialogMenu_vtbl, 32);
OFFSET_ASSERT(gameDialogMenu_vtbl, dtor, 0);
OFFSET_ASSERT(gameDialogMenu_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameDialogMenu_vtbl, Activate, 16);
OFFSET_ASSERT(gameDialogMenu_vtbl, Deactivate, 24);

#ifdef __cplusplus
struct gamePeripheralManager
{
    // layout unknown: no IDB struct
    gamePeripheralManager(gameAllocator_tag*a0);
};
#else
#endif

struct gfdAppCtx_tag
{
    u8 unk0[40];
    s64 pInput;
};
SIZE_ASSERT(gfdAppCtx_tag, 48);
OFFSET_ASSERT(gfdAppCtx_tag, unk0, 0);
OFFSET_ASSERT(gfdAppCtx_tag, pInput, 40);

struct hidControllerSupportResult_tag
{
    u8 resultFlags[23];
    u8 isDone;
};
SIZE_ASSERT(hidControllerSupportResult_tag, 24);
OFFSET_ASSERT(hidControllerSupportResult_tag, resultFlags, 0);
OFFSET_ASSERT(hidControllerSupportResult_tag, isDone, 23);

struct itfButtonGuideIconSet_tag
{
    u8 unk0[32];
    s32 buttonId;
    u8 unk24[4];
    s64 pIconTable;
};
SIZE_ASSERT(itfButtonGuideIconSet_tag, 48);
OFFSET_ASSERT(itfButtonGuideIconSet_tag, unk0, 0);
OFFSET_ASSERT(itfButtonGuideIconSet_tag, buttonId, 32);
OFFSET_ASSERT(itfButtonGuideIconSet_tag, unk24, 36);
OFFSET_ASSERT(itfButtonGuideIconSet_tag, pIconTable, 40);

#ifdef __cplusplus
struct resrcMeshCmdSlot_tag
{
    virtual ~resrcMeshCmdSlot_tag();
};
#else
struct resrcMeshCmdSlot_tag
{
    resrcMeshCmdSlot_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(resrcMeshCmdSlot_tag, 8);

struct resrcMeshCmdSlot_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(resrcMeshCmdSlot_tag *, s64, s64);
};
SIZE_ASSERT(resrcMeshCmdSlot_tag_vtbl, 24);
OFFSET_ASSERT(resrcMeshCmdSlot_tag_vtbl, vf0, 0);
OFFSET_ASSERT(resrcMeshCmdSlot_tag_vtbl, vf1, 8);
OFFSET_ASSERT(resrcMeshCmdSlot_tag_vtbl, vf2, 16);

struct sub_CE159C_ret_t
{
    u8 unk0[8];
    s64 pObject;
};
SIZE_ASSERT(sub_CE159C_ret_t, 16);
OFFSET_ASSERT(sub_CE159C_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CE159C_ret_t, pObject, 8);

struct utlDecodeJob_tag
{
    hidControllerSupportResult_tag *pSrc;
    s64 pThreadCtx;
    u8 ppDst[8];
    s32 decodeResult;
    u8 isDone;
    u8 unk1d[24];
    u8 isStarted;
    u8 unk36[114];
    u8 flags;
    u8 unka9[959];
    u8 isLocked;
    u8 isSpace;
    u8 isEnd;
    u8 unk46b[1];
    s32 state;
};
SIZE_ASSERT(utlDecodeJob_tag, 1136);
OFFSET_ASSERT(utlDecodeJob_tag, pSrc, 0);
OFFSET_ASSERT(utlDecodeJob_tag, pThreadCtx, 8);
OFFSET_ASSERT(utlDecodeJob_tag, ppDst, 16);
OFFSET_ASSERT(utlDecodeJob_tag, decodeResult, 24);
OFFSET_ASSERT(utlDecodeJob_tag, isDone, 28);
OFFSET_ASSERT(utlDecodeJob_tag, unk1d, 29);
OFFSET_ASSERT(utlDecodeJob_tag, isStarted, 53);
OFFSET_ASSERT(utlDecodeJob_tag, unk36, 54);
OFFSET_ASSERT(utlDecodeJob_tag, flags, 168);
OFFSET_ASSERT(utlDecodeJob_tag, unka9, 169);
OFFSET_ASSERT(utlDecodeJob_tag, isLocked, 1128);
OFFSET_ASSERT(utlDecodeJob_tag, isSpace, 1129);
OFFSET_ASSERT(utlDecodeJob_tag, isEnd, 1130);
OFFSET_ASSERT(utlDecodeJob_tag, unk46b, 1131);
OFFSET_ASSERT(utlDecodeJob_tag, state, 1132);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelStampGetSize(s64 a1, s64 a1_);
void fldPanelStampGetCount(s64 a0, s32 a1, s16 a2);
void fldPanelStampTableGetEntry(s64 a1, s64 a1_);
s64 fldPanelStampTableInit(gameSlotPool *a0, s64 a1);
void fldPanelStampTableCopy(s64 a0, s64 a1);
s64 fldPanelStampTableLoad(gameSlotPool *a0, s64 a1);
void fldPanelStampTableFree(s64 a0, s64 a1);
s64 fldPanelStampTableSave(s64 a1);
s64 fldPanelStampTableUpdate(s64 a1);
s64 fldPanelStampTableRebuild(gameSlotPool *a0);
s64 appInputCompareState(s64 a0, void *a1);
s64 appInputCheckAllUnbound(s64 a1);
void appInputInitDefaultTable(void);
s64 PadDisconnectedDialogInitialize(f64 a1);
s64 appMenuTaskUpdate(long double a1);
s64 appMenuTaskDestroy(void);
s64 PadDisconnectedDialogCheckPads(appPadDisconnectedState_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
s64 appMenuTaskStart(void);
void appRenderFlagTaskEvent(s32 *a1, s64 *a1_, s64 a3);
s64 appAppletThreadTaskEvent(void *a1, fldTaskEvent_tag *a1_, s64 a3);
void appRenderFlagClearTaskEvent(s32 *a1, s64 *a1_, s64 a3);
u64 *PadDisconnectedDialogCreate(resrcMeshCmdSlot_tag *a0);
void hidControllerSupportShow(utlDecodeJob_tag *a0);
s64 gameCallMemberFuncPtr(s64 a0, char **a1, void *a2);
s64 sprInputPadMaskToButtonId(s64 a1);
s64 itfButtonGuideGetIconId(s64 a1, s64 a1_, s64 a3);
s64 itfButtonGuideGetMaskIconId(s64 a1, s64 a1_);
s64 appButtonGuideUpdateSpriteFlags(appButtonGuideSprites_tag *a0, appButtonGuideBase_tag *a1);
s64 fldPanelStampEntryUpdate(fldModelSlotLink_tag *a0);
s64 fldCameraInputGetState(fldRainBlockList_tag *a0);
void appButtonGuideCreate(void);
s64 appButtonGuideDestroy(void);
void appButtonGuideClearFlag(void);
void appCameraInputSetFlag(void);
void appStubNop(s64 a0);
s64 appButtonGuideUpdate(void);
s64 fldCameraInputCtxCallDefault(void);
s64 fldGameDataGetMonotoneLevel(fldGameData_tag *a0);
s64 fldGameDataGetMonotoneFade(fldGameData_tag *a0);
s64 itfButtonGuideIconsLoad(itfButtonGuideIconSet_tag *a0);
s64 fldModelSlotGetId(s64 a1, s64 a1_);
s64 fldModelSlotLinkGetResId(fldModelSlotLink_tag *a0, s32 a1);
sub_CE159C_ret_t *gfdGetAppObject(gfdAppCtx_tag *a0, s32 a1);
s64 fldPanelStampEntryInit(fldModelSlotLink_tag *a0);
#ifdef __cplusplus
}
#endif
