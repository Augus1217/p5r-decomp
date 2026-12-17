#pragma once

#include "types.h"
#include "forward.h"

struct fldObjFlagExtra_tag
{
    u8 unk0[8];
    s32 flags;
};
SIZE_ASSERT(fldObjFlagExtra_tag, 12);
OFFSET_ASSERT(fldObjFlagExtra_tag, unk0, 0);
OFFSET_ASSERT(fldObjFlagExtra_tag, flags, 8);

struct fldObjFlag_tag
{
    u8 unk0[72];
    fldObjFlagExtra_tag *pExtra;
};
SIZE_ASSERT(fldObjFlag_tag, 80);
OFFSET_ASSERT(fldObjFlag_tag, unk0, 0);
OFFSET_ASSERT(fldObjFlag_tag, pExtra, 72);

struct fldPanelAssist_tag
{
    u8 unk0[8];
    s64 pInput;
    s32 state;
    u8 unk14[4];
    s64 pPanel;
    u8 unk20[96];
    s64 pOkButton;
    s64 pCancelButton;
    s64 pOkName;
    s64 pCancelName;
};
SIZE_ASSERT(fldPanelAssist_tag, 160);
OFFSET_ASSERT(fldPanelAssist_tag, unk0, 0);
OFFSET_ASSERT(fldPanelAssist_tag, pInput, 8);
OFFSET_ASSERT(fldPanelAssist_tag, state, 16);
OFFSET_ASSERT(fldPanelAssist_tag, unk14, 20);
OFFSET_ASSERT(fldPanelAssist_tag, pPanel, 24);
OFFSET_ASSERT(fldPanelAssist_tag, unk20, 32);
OFFSET_ASSERT(fldPanelAssist_tag, pOkButton, 128);
OFFSET_ASSERT(fldPanelAssist_tag, pCancelButton, 136);
OFFSET_ASSERT(fldPanelAssist_tag, pOkName, 144);
OFFSET_ASSERT(fldPanelAssist_tag, pCancelName, 152);

struct fldPanelContext_tag
{
    u8 unk0[496];
    s16 areaId;
    s16 cellId;
    u8 unk1f4[6];
    s16 pageId;
    u8 unk1fc[1076];
    s64 pTask;
};
SIZE_ASSERT(fldPanelContext_tag, 1592);
OFFSET_ASSERT(fldPanelContext_tag, unk0, 0);
OFFSET_ASSERT(fldPanelContext_tag, areaId, 496);
OFFSET_ASSERT(fldPanelContext_tag, cellId, 498);
OFFSET_ASSERT(fldPanelContext_tag, unk1f4, 500);
OFFSET_ASSERT(fldPanelContext_tag, pageId, 506);
OFFSET_ASSERT(fldPanelContext_tag, unk1fc, 508);
OFFSET_ASSERT(fldPanelContext_tag, pTask, 1584);

struct fldPanelCtx_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldPanelCtx_tag, 80);
OFFSET_ASSERT(fldPanelCtx_tag, unk0, 0);
OFFSET_ASSERT(fldPanelCtx_tag, pWork, 72);

struct fldPanelEffect_tag
{
    u8 unk0[4];
    s32 state;
    u8 unk8[20];
    s16 mode;
    s16 frame;
    s16 posX;
    s16 posY;
    s16 width;
    s16 height;
};
SIZE_ASSERT(fldPanelEffect_tag, 40);
OFFSET_ASSERT(fldPanelEffect_tag, unk0, 0);
OFFSET_ASSERT(fldPanelEffect_tag, state, 4);
OFFSET_ASSERT(fldPanelEffect_tag, unk8, 8);
OFFSET_ASSERT(fldPanelEffect_tag, mode, 28);
OFFSET_ASSERT(fldPanelEffect_tag, frame, 30);
OFFSET_ASSERT(fldPanelEffect_tag, posX, 32);
OFFSET_ASSERT(fldPanelEffect_tag, posY, 34);
OFFSET_ASSERT(fldPanelEffect_tag, width, 36);
OFFSET_ASSERT(fldPanelEffect_tag, height, 38);

struct fldPanelHandle_tag
{
    u8 unk0[72];
    fldPanelStateData_tag *pStateData;
};
SIZE_ASSERT(fldPanelHandle_tag, 80);
OFFSET_ASSERT(fldPanelHandle_tag, unk0, 0);
OFFSET_ASSERT(fldPanelHandle_tag, pStateData, 72);

struct fldPanelIcon_tag
{
    u8 unk0[56];
    s32 index;
    u8 unk3c[128];
    s32 count;
};
SIZE_ASSERT(fldPanelIcon_tag, 192);
OFFSET_ASSERT(fldPanelIcon_tag, unk0, 0);
OFFSET_ASSERT(fldPanelIcon_tag, index, 56);
OFFSET_ASSERT(fldPanelIcon_tag, unk3c, 60);
OFFSET_ASSERT(fldPanelIcon_tag, count, 188);

struct fldPanelLockOnTargetPos_t
{
    u8 x[4];
    f32 y;
    f32 z;
};
SIZE_ASSERT(fldPanelLockOnTargetPos_t, 12);
OFFSET_ASSERT(fldPanelLockOnTargetPos_t, x, 0);
OFFSET_ASSERT(fldPanelLockOnTargetPos_t, y, 4);
OFFSET_ASSERT(fldPanelLockOnTargetPos_t, z, 8);

struct fldPanelLockOnWork_tag
{
    u8 unk0[180];
    u8 isActive;
    u8 unkb5[3];
    f32 deltaTime;
    u8 unkbc[4];
    f32 scale;
    u8 unkc4[132];
    fldPanelLockOnTargetPos_t *pTargetPos;
    f32 anchorX;
    f32 stateTimer;
    u8 unk158[4];
    f32 targetRot;
    f32 curRot;
    f32 rotScale;
    s32 screenRawX;
    s32 screenRawY;
    f32 screenX;
    f32 prevScreenX;
    f32 velX;
    f32 velY;
    f32 fadeTimer;
    u8 unk184[132];
    f32 pulseTimer;
    f32 pulseValue;
    f32 dirX;
    u8 pad_214[4];
};
SIZE_ASSERT(fldPanelLockOnWork_tag, 536);
OFFSET_ASSERT(fldPanelLockOnWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLockOnWork_tag, isActive, 180);
OFFSET_ASSERT(fldPanelLockOnWork_tag, unkb5, 181);
OFFSET_ASSERT(fldPanelLockOnWork_tag, deltaTime, 184);
OFFSET_ASSERT(fldPanelLockOnWork_tag, unkbc, 188);
OFFSET_ASSERT(fldPanelLockOnWork_tag, scale, 192);
OFFSET_ASSERT(fldPanelLockOnWork_tag, unkc4, 196);
OFFSET_ASSERT(fldPanelLockOnWork_tag, pTargetPos, 328);
OFFSET_ASSERT(fldPanelLockOnWork_tag, anchorX, 336);
OFFSET_ASSERT(fldPanelLockOnWork_tag, stateTimer, 340);
OFFSET_ASSERT(fldPanelLockOnWork_tag, unk158, 344);
OFFSET_ASSERT(fldPanelLockOnWork_tag, targetRot, 348);
OFFSET_ASSERT(fldPanelLockOnWork_tag, curRot, 352);
OFFSET_ASSERT(fldPanelLockOnWork_tag, rotScale, 356);
OFFSET_ASSERT(fldPanelLockOnWork_tag, screenRawX, 360);
OFFSET_ASSERT(fldPanelLockOnWork_tag, screenRawY, 364);
OFFSET_ASSERT(fldPanelLockOnWork_tag, screenX, 368);
OFFSET_ASSERT(fldPanelLockOnWork_tag, prevScreenX, 372);
OFFSET_ASSERT(fldPanelLockOnWork_tag, velX, 376);
OFFSET_ASSERT(fldPanelLockOnWork_tag, velY, 380);
OFFSET_ASSERT(fldPanelLockOnWork_tag, fadeTimer, 384);
OFFSET_ASSERT(fldPanelLockOnWork_tag, unk184, 388);
OFFSET_ASSERT(fldPanelLockOnWork_tag, pulseTimer, 520);
OFFSET_ASSERT(fldPanelLockOnWork_tag, pulseValue, 524);
OFFSET_ASSERT(fldPanelLockOnWork_tag, dirX, 528);

struct fldPanelMessage_tag
{
    u8 x[4];
    s32 y;
    s32 z;
    u8 unkc[4];
};
SIZE_ASSERT(fldPanelMessage_tag, 16);
OFFSET_ASSERT(fldPanelMessage_tag, x, 0);
OFFSET_ASSERT(fldPanelMessage_tag, y, 4);
OFFSET_ASSERT(fldPanelMessage_tag, z, 8);
OFFSET_ASSERT(fldPanelMessage_tag, unkc, 12);

struct fldPanelMmtMapHandle_tag
{
    u8 unk0[72];
    s64 pSetTask;
};
SIZE_ASSERT(fldPanelMmtMapHandle_tag, 80);
OFFSET_ASSERT(fldPanelMmtMapHandle_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMmtMapHandle_tag, pSetTask, 72);

struct fldPanelOverlay_tag
{
    u8 unk0[180];
    u8 flags;
};
SIZE_ASSERT(fldPanelOverlay_tag, 181);
OFFSET_ASSERT(fldPanelOverlay_tag, unk0, 0);
OFFSET_ASSERT(fldPanelOverlay_tag, flags, 180);

struct fldPanelQuickRoadmapSprite_tag
{
    u8 unk0[72];
    s64 pTask;
};
SIZE_ASSERT(fldPanelQuickRoadmapSprite_tag, 80);
OFFSET_ASSERT(fldPanelQuickRoadmapSprite_tag, unk0, 0);
OFFSET_ASSERT(fldPanelQuickRoadmapSprite_tag, pTask, 72);

struct fldPanelQuickRoadmapWork_tag
{
    u8 unk0[80];
    fldPanelQuickRoadmapSprite_tag *pSprite;
    s64 pLockTask;
    u8 unk60[1864];
    u8 flags;
    u8 pad_7a9[7];
};
SIZE_ASSERT(fldPanelQuickRoadmapWork_tag, 1968);
OFFSET_ASSERT(fldPanelQuickRoadmapWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelQuickRoadmapWork_tag, pSprite, 80);
OFFSET_ASSERT(fldPanelQuickRoadmapWork_tag, pLockTask, 88);
OFFSET_ASSERT(fldPanelQuickRoadmapWork_tag, unk60, 96);
OFFSET_ASSERT(fldPanelQuickRoadmapWork_tag, flags, 1960);

struct fldPanelRefParam_tag
{
    u8 unk0[40];
    s64 taskId;
    u8 unk30[88];
    s64 pTask;
};
SIZE_ASSERT(fldPanelRefParam_tag, 144);
OFFSET_ASSERT(fldPanelRefParam_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRefParam_tag, taskId, 40);
OFFSET_ASSERT(fldPanelRefParam_tag, unk30, 48);
OFFSET_ASSERT(fldPanelRefParam_tag, pTask, 136);

struct fldPanelRef_tag
{
    u8 unk0[72];
    fldPanelRefParam_tag *pParam;
};
SIZE_ASSERT(fldPanelRef_tag, 80);
OFFSET_ASSERT(fldPanelRef_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRef_tag, pParam, 72);

struct fldPanelRenderParam_tag
{
    u8 unk0[180];
    u8 flags;
    u8 unkb5[107];
    s16 count;
    u8 unk122[2];
    s16 unk124;
    u8 unk126[2];
};
SIZE_ASSERT(fldPanelRenderParam_tag, 296);
OFFSET_ASSERT(fldPanelRenderParam_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRenderParam_tag, flags, 180);
OFFSET_ASSERT(fldPanelRenderParam_tag, unkb5, 181);
OFFSET_ASSERT(fldPanelRenderParam_tag, count, 288);
OFFSET_ASSERT(fldPanelRenderParam_tag, unk122, 290);
OFFSET_ASSERT(fldPanelRenderParam_tag, unk124, 292);
OFFSET_ASSERT(fldPanelRenderParam_tag, unk126, 294);

struct fldPanelStateData_tag
{
    u8 unk0[312];
    s32 curState;
};
SIZE_ASSERT(fldPanelStateData_tag, 316);
OFFSET_ASSERT(fldPanelStateData_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStateData_tag, curState, 312);

struct fldPanelTaskSet_tag
{
    s64 taskIdMain;
    s64 taskIdSub;
    s64 taskIdSide;
    s64 taskIdBack;
    u8 unk20[8];
    s64 taskIdFront;
    s64 taskIdLeft;
    s64 taskIdRight;
    s64 taskIdTop;
    u8 unk48[24];
    s64 pTaskMain;
    s64 pTaskSub;
    s64 pTaskSide;
    s64 pTaskBack;
    u8 unk80[8];
    s64 pTaskFront;
    s64 pTaskLeft;
    s64 pTaskRight;
    s64 pTaskTop;
};
SIZE_ASSERT(fldPanelTaskSet_tag, 168);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdMain, 0);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdSub, 8);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdSide, 16);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdBack, 24);
OFFSET_ASSERT(fldPanelTaskSet_tag, unk20, 32);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdFront, 40);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdLeft, 48);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdRight, 56);
OFFSET_ASSERT(fldPanelTaskSet_tag, taskIdTop, 64);
OFFSET_ASSERT(fldPanelTaskSet_tag, unk48, 72);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskMain, 96);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskSub, 104);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskSide, 112);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskBack, 120);
OFFSET_ASSERT(fldPanelTaskSet_tag, unk80, 128);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskFront, 136);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskLeft, 144);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskRight, 152);
OFFSET_ASSERT(fldPanelTaskSet_tag, pTaskTop, 160);

union fldPanelWork_tag_E8_u
{
    u8 b[96];
    s64 q[12];
};
SIZE_ASSERT(fldPanelWork_tag_E8_u, 96);
OFFSET_ASSERT(fldPanelWork_tag_E8_u, b, 0);
OFFSET_ASSERT(fldPanelWork_tag_E8_u, q, 0);

struct fldPanelWork_tag
{
    s64 mapUID;
    s64 heartUID;
    s64 msListUID;
    s64 checkUID;
    s64 dailyStUID;
    void *hProc;
    void *hParent;
    void *hMap;
    void *hHeart;
    void *hMsList;
    void *hCheck;
    void *hDailySt;
    s32 state;
    s32 flag;
    f32 deltaTime;
    f32 baseTimer;
    f32 baseRate;
    f32 baseSRate;
    f32 baseERate;
    u8 unk7c[4];
    PAK_FILE *hPacFile;
    void *hFile[6];
    void *hSprite[5];
    void *hPlg;
    fldPanelWork_tag_E8_u obsWork;
    u8 chkWork[8];
    u8 lockOnWork[56];
    u8 placeNameWork[24];
    u8 tgtWork[32];
    void *pTexDngGuide;
    s32 mapLayerNum;
    s32 mapType;
};
SIZE_ASSERT(fldPanelWork_tag, 464);
OFFSET_ASSERT(fldPanelWork_tag, mapUID, 0);
OFFSET_ASSERT(fldPanelWork_tag, heartUID, 8);
OFFSET_ASSERT(fldPanelWork_tag, msListUID, 16);
OFFSET_ASSERT(fldPanelWork_tag, checkUID, 24);
OFFSET_ASSERT(fldPanelWork_tag, dailyStUID, 32);
OFFSET_ASSERT(fldPanelWork_tag, hProc, 40);
OFFSET_ASSERT(fldPanelWork_tag, hParent, 48);
OFFSET_ASSERT(fldPanelWork_tag, hMap, 56);
OFFSET_ASSERT(fldPanelWork_tag, hHeart, 64);
OFFSET_ASSERT(fldPanelWork_tag, hMsList, 72);
OFFSET_ASSERT(fldPanelWork_tag, hCheck, 80);
OFFSET_ASSERT(fldPanelWork_tag, hDailySt, 88);
OFFSET_ASSERT(fldPanelWork_tag, state, 96);
OFFSET_ASSERT(fldPanelWork_tag, flag, 100);
OFFSET_ASSERT(fldPanelWork_tag, deltaTime, 104);
OFFSET_ASSERT(fldPanelWork_tag, baseTimer, 108);
OFFSET_ASSERT(fldPanelWork_tag, baseRate, 112);
OFFSET_ASSERT(fldPanelWork_tag, baseSRate, 116);
OFFSET_ASSERT(fldPanelWork_tag, baseERate, 120);
OFFSET_ASSERT(fldPanelWork_tag, unk7c, 124);
OFFSET_ASSERT(fldPanelWork_tag, hPacFile, 128);
OFFSET_ASSERT(fldPanelWork_tag, hFile, 136);
OFFSET_ASSERT(fldPanelWork_tag, hSprite, 184);
OFFSET_ASSERT(fldPanelWork_tag, hPlg, 224);
OFFSET_ASSERT(fldPanelWork_tag, obsWork, 232);
OFFSET_ASSERT(fldPanelWork_tag, chkWork, 328);
OFFSET_ASSERT(fldPanelWork_tag, lockOnWork, 336);
OFFSET_ASSERT(fldPanelWork_tag, placeNameWork, 392);
OFFSET_ASSERT(fldPanelWork_tag, tgtWork, 416);
OFFSET_ASSERT(fldPanelWork_tag, pTexDngGuide, 448);
OFFSET_ASSERT(fldPanelWork_tag, mapLayerNum, 456);
OFFSET_ASSERT(fldPanelWork_tag, mapType, 460);

struct fldRiskMeterGauge_tag
{
    u8 unk0[184];
    f32 timeStep;
    u8 unkbc[4];
    f32 alphaScale;
    u8 unkc4[388];
    s16 entryId;
    s16 altEntryId;
};
SIZE_ASSERT(fldRiskMeterGauge_tag, 588);
OFFSET_ASSERT(fldRiskMeterGauge_tag, unk0, 0);
OFFSET_ASSERT(fldRiskMeterGauge_tag, timeStep, 184);
OFFSET_ASSERT(fldRiskMeterGauge_tag, unkbc, 188);
OFFSET_ASSERT(fldRiskMeterGauge_tag, alphaScale, 192);
OFFSET_ASSERT(fldRiskMeterGauge_tag, unkc4, 196);
OFFSET_ASSERT(fldRiskMeterGauge_tag, entryId, 584);
OFFSET_ASSERT(fldRiskMeterGauge_tag, altEntryId, 586);

struct fldRiskMeterPoint_tag
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fldRiskMeterPoint_tag, 8);
OFFSET_ASSERT(fldRiskMeterPoint_tag, posX, 0);
OFFSET_ASSERT(fldRiskMeterPoint_tag, posY, 4);

struct fldUiHandlerEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldUiHandlerEntry_tag, 32);
OFFSET_ASSERT(fldUiHandlerEntry_tag, unk0, 0);
OFFSET_ASSERT(fldUiHandlerEntry_tag, pCallback, 24);

struct fldUiHandler_tag
{
    fldUiHandlerEntry_tag *pEntry;
};
SIZE_ASSERT(fldUiHandler_tag, 8);
OFFSET_ASSERT(fldUiHandler_tag, pEntry, 0);

struct fldUiObject_fields
{
    fldUiHandler_tag *m_pHandler;
    u8 m_unk10[8];
    s64 m_pTarget;
    u8 m_unk20[96];
    s64 m_pRefA;
    s64 m_pRefB;
    s64 m_pRefC;
    s64 m_pRefD;
};
SIZE_ASSERT(fldUiObject_fields, 152);
OFFSET_ASSERT(fldUiObject_fields, m_pHandler, 0);
OFFSET_ASSERT(fldUiObject_fields, m_unk10, 8);
OFFSET_ASSERT(fldUiObject_fields, m_pTarget, 16);
OFFSET_ASSERT(fldUiObject_fields, m_unk20, 24);
OFFSET_ASSERT(fldUiObject_fields, m_pRefA, 120);
OFFSET_ASSERT(fldUiObject_fields, m_pRefB, 128);
OFFSET_ASSERT(fldUiObject_fields, m_pRefC, 136);
OFFSET_ASSERT(fldUiObject_fields, m_pRefD, 144);

#ifdef __cplusplus
struct fldUiObject
{
    fldUiObject_fields fields;
    virtual ~fldUiObject();
};
#else
struct fldUiObject
{
    fldUiObject_vtbl *__vftable;
    fldUiObject_fields fields;
};
#endif
SIZE_ASSERT(fldUiObject, 160);
OFFSET_ASSERT(fldUiObject, fields, 8);

struct fldUiObject_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*UiObjDelete)(void);
    s64(*UiObjGetShared)(void);
};
SIZE_ASSERT(fldUiObject_vtbl, 24);
OFFSET_ASSERT(fldUiObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldUiObject_vtbl, UiObjDelete, 8);
OFFSET_ASSERT(fldUiObject_vtbl, UiObjGetShared, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelInitSelectButton(void);
gfdTask_tag *fldPanelCreate(gfdTask_tag *parent);
s64 fldPanelUpdate(gfdTask_tag *id, f32 deltaTime);
void fldPanelShutdown(gfdTask_tag *id);
s64 fldPanelSetLock(gfdTask_tag *a1);
s64 fldPanelKillTasks(fldPanelTaskSet_tag *a0);
s64 fldPanelCheckHidden(gfdTask_tag *a0);
void fldPanelSetVisible(gfdTask_tag *id, char flag);
s64 fldPanelRequestVisibility(gfdTask_tag *a0, u64 a1);
void fldPanelSetVisibleImd(gfdTask_tag *id, char flag);
s64 fldPanelReqPlaceName(gfdTask_tag *result, char a1);
void fldPanelResetPCResrc(void);
s64 fldPanelCheckVisible(gfdTask_tag *a0);
s64 fldPanelSyncTaskExist(gfdTask_tag *a0);
s64 fldPanelGetSpriteHandle(gfdTask_tag *a1, s32 a1_);
s64 fldPanelGetPlgHandle(gfdTask_tag *a1, s32 a1_);
s64 fldPanelSetShowFlag(gfdTask_tag *a0, u64 a1);
s64 fldPanelCheckDrawReady(gfdTask_tag *a1);
s64 fldPanelMapMaskUpdate(gfdTask_tag *result);
bool fldPanelCheckIdle(gfdTask_tag *a1);
s64 fldPanelRequestWholeMap(gfdTask_tag *result);
s64 fldPanelSyncWholeMap(gfdTask_tag *a1);
s64 fldPanelCheckWholeMapClose(gfdTask_tag *a1);
s64 fldPanelWholeMapCloseUpdate(gfdTask_tag *result);
s64 fldPanelWholeMapOpen(gfdTask_tag *result);
s64 fldPanelRoadmapSyncCheck(gfdTask_tag *a1);
s64 fldPanelRoadmapChange(gfdTask_tag *result);
s64 fldPanelRoadmapClose(gfdTask_tag *result);
s64 fldPanelRoadmapRequestRefresh(gfdTask_tag *result);
s64 fldPanelRoadmapStop(gfdTask_tag *result);
void fldPanelResetMap(gfdTask_tag *id);
char fileReadSync(fldPanelWork_tag *pWork);
s64 fldPanelRoadmapSetup(gfdTask_tag *result);
s64 fldPanelSetPlaceNo(gfdTask_tag *a0, u16 placeNo, u16 subNo);
s64 fldPanelGetPlaceNo(gfdTask_tag *result, u16 *a1, u16 *a3);
void fldPanelInitSubState(gfdTask_tag *a0);
void fldPanelInitParticles(fldPanelEffect_tag *a0);
s64 fldPanelSetEffectEnable(gfdTask_tag *a0, u64 a1);
s64 fldPanelRequestSlide(gfdTask_tag *a0, u64 a1);
s64 fldPanelSetShown(gfdTask_tag *a0, u64 a1);
s32 fldPanelSetState(gfdTask_tag *a1, s32 a1_);
s32 fldPanelGuideSetState(gfdTask_tag *a1, s32 a1_);
gfdTask_tag *fldPanelSetVisibleFlag(gfdTask_tag *result, char a1, char a3);
s32 fldPanelCheckVisibleFlag(gfdTask_tag *a1, char a1_);
s32 fldPanelCheckCoinVisible(gfdTask_tag *a1);
s64 fldPanelCoinSetVisible(gfdTask_tag *result, char a1);
void fldPanelSetCoinVisible(gfdTask_tag *result, char a1);
s32 fldPanelCheckCoinEnable(gfdTask_tag *a1);
void fldPanelSetCoinEnable(gfdTask_tag *result, char a1);
void fldPanelSetCoinType(gfdTask_tag *a1, s32 a1_, s32 a3);
s32 fldPanelCheckLockOnEnable(gfdTask_tag *a1);
void fldPanelSetLockOnEnable(gfdTask_tag *a1, char a1_);
gfdTask_tag *fldPanelReqSearchObject(gfdTask_tag *result, s64 a1);
s64 fldPanelRequestMapSlide(gfdTask_tag *a1, char a1_);
s64 fldPanelInitCPosIcon(gfdTask_tag *a0, _VmathVector3 *a1, u8 a2, f32 a3);
gfdTask_tag *fldBGObjClearAllCPosIcon(gfdTask_tag *a0, _VmathVector3 *a1, u8 a2, f32 a3);
void fldPanelClearLockOnTarget(gfdTask_tag *id);
s64 fldPanelReqClose(void);
void fldPanelSetMissionListVisible(gfdTask_tag *id, char flag);
void fldPanelSetMissionListHidden(gfdTask_tag *a1, char a1_);
s32 fldPanelUpdateMissionListHidden(gfdTask_tag *a1, char a1_);
gfdTask_tag *fldPanelHideAllMissionList(gfdTask_tag *a1);
s32 fldPanelGetMissionFlag(s32 unused, s32 kind, s32 index);
s32 fldPanelSetMissionFlag(s32 unused, s32 kind, s32 index, s32 on);
s64 fldPanelClearWantedPnt(void);
s32 fldPanelSwapMissionListTbl(gfdTask_tag *a1);
s64 fldPanelMissionListGetItem(gfdTask_tag *a1);
s64 fldPanelMissionListGetVisible(gfdTask_tag *a1);
s64 fldPanelMissionListGetInvisible(gfdTask_tag *a1);
s64 fldPanelMissionListSyncVisible(gfdTask_tag *a0);
s64 fldPanelSearchObjectRecreate(s64 a1, s64 a1_, s64 a3);
s64 fldPanelSearchObjectRequest(s64 a1, s64 a1_, s64 a3);
s64 j_fldPanelSearchObjectTaskExist(void);
s64 fldPanelSetMessage(gfdTask_tag *a1, s64 a1_, s64 a3, s64 a4);
s64 fldPanelSetMessageSe(gfdTask_tag *a0, u64 a1, u64 a2, fldPanelMessage_tag *a3, u64 a4);
s64 fldPanelSearchObjectClear(gfdTask_tag *result);
s32 fldPanelGetState(fldPanelHandle_tag *a0);
s64 fldPanelSetWirePos(fldPanelCtx_tag *a0, u64 a1, _VmathVector3 *a2);
gfdTask_tag *fldPanelReleaseWire(fldPanelRef_tag *a0, u16 a1);
s64 fldPanelLocalTaskStart(gfdTask_tag *a0);
s64 fldPanelLocalTaskSetFlag(gfdTask_tag *a0, u64 a1);
s64 fldPanelWireTaskSetValue(gfdTask_tag *a0, f32 a1);
s64 fldPanelSetTargetNode(gfdTask_tag *a0, _VmathVector3 *a1);
s64 fldPanelResetScale(gfdTask_tag *a1);
s64 fldPanelResetTargetScale(gfdTask_tag *a0);
void fldPanelSetHeartVisible(gfdTask_tag *id, char flag);
s64 fldPanelDokidokiSetEnable(gfdTask_tag *a0, u64 a1);
s64 fldPanelDokidokiSetVisible(gfdTask_tag *a0, u64 a1);
void fldPanelMmtMapSetEffect(fldPanelMmtMapHandle_tag *a0, s32 a1);
s64 fldPanelCoinClear(gfdTask_tag *a1);
void fldPanelDrawLockOn(s64 a0, fldPanelLockOnWork_tag *a1);
void fldPanelRenderCallbackHigh(void *pData, fldPanelRenderParam_tag *a1);
s64 fldPanelRenderOverlay(s64 a0, fldPanelOverlay_tag *a1);
s64 fldPanelRenderStateDefault(void);
void fldPanelIconInitAngles(fldPanelIcon_tag *a0);
long double fldPanelQuickRoadmapSpriteUpdate(fldPanelQuickRoadmapWork_tag *a0, s32 a1, f32 a2, f32 a3, long double a4, f32 a5);
s64 fldPanelCanDrawPlain(fldPanelContext_tag *a1);
s64 fldPanelCanDrawFlagged(fldPanelContext_tag *a1);
s64 fldRiskMeterDrawGauge(fldRiskMeterGauge_tag *a0, f32 *a1, char a2, char a3, f32 a4, f32 a5);
void fldRiskMeterDrawArc(char side, f32 *state, f32 level, f32 x, f32 y, f32 angle);
void fldRiskMeterDrawStrip(fldRiskMeterPoint_tag *points, u32 count, u16 *shape, u32 shapeCount, f32 x, f32 y, f32 scaleX, f32 scaleY, f32 angle);
u32 *fldPanelReleaseRefs(u32 **a1);
u32 *fldUiObjDelete(fldUiObject *a0);
s64 fldPanelAssistClear(fldPanelAssist_tag *pAssist);
void fldPanelAssistSetState(u32 *a0, u32 a1);
u32 *fldPanelAssistBindButtons(fldPanelAssist_tag *a0);
s64 fldPanelAssistLoadSwitches(fldPanelAssist_tag *pAssist);
s64 fldPanelAssistTaskStart(gfdTask_tag *a1);
s64 fldPanelAssistUpdate(gfdTask_tag *a1);
void fldObjSetFlag(fldObjFlag_tag *a0);
s64 fldPanelAssistApplyState(fldMoveSet_tag *a0, s64 a1, f32 a2, f64 a3, f32 a4, f32 a5, f64 a6, f64 a7, f64 a8);
#ifdef __cplusplus
}
#endif
