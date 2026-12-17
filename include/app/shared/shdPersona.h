#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"
#include "target/core/src/utility/gfdName.h"

struct cmpPersonaListSource_tag
{
    u8 unk0[24];
    s64 pDrawState;
};
SIZE_ASSERT(cmpPersonaListSource_tag, 32);
OFFSET_ASSERT(cmpPersonaListSource_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaListSource_tag, pDrawState, 24);

struct fclCmbRootEffectHandle_tag
{
    u8 unk0[48];
    s64 effectId;
};
SIZE_ASSERT(fclCmbRootEffectHandle_tag, 56);
OFFSET_ASSERT(fclCmbRootEffectHandle_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootEffectHandle_tag, effectId, 48);

struct fclCmbRootEffectObject_tag
{
    u8 unk0[48];
    s64 pValues;
};
SIZE_ASSERT(fclCmbRootEffectObject_tag, 56);
OFFSET_ASSERT(fclCmbRootEffectObject_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootEffectObject_tag, pValues, 48);

struct fclDrawButton_tag
{
    u8 unk0[192];
    s32 kind;
};
SIZE_ASSERT(fclDrawButton_tag, 196);
OFFSET_ASSERT(fclDrawButton_tag, unk0, 0);
OFFSET_ASSERT(fclDrawButton_tag, kind, 192);

struct fclDrawKeyhelp_tag
{
    u8 unk0[56];
    s64 pKeyIcon;
    s64 pKeyLabel;
    s64 pKeyFrame;
    s64 pKeyCursor;
    s64 pKeyHint;
    s64 pKeyGuide;
    s64 pKeyText;
    s64 pKeyPad;
    s64 pKeyBack;
    s64 pKeySub;
    s64 pKeyMark;
    s64 pKeyEnd;
    s64 pKeyRect;
};
SIZE_ASSERT(fclDrawKeyhelp_tag, 160);
OFFSET_ASSERT(fclDrawKeyhelp_tag, unk0, 0);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyIcon, 56);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyLabel, 64);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyFrame, 72);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyCursor, 80);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyHint, 88);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyGuide, 96);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyText, 104);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyPad, 112);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyBack, 120);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeySub, 128);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyMark, 136);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyEnd, 144);
OFFSET_ASSERT(fclDrawKeyhelp_tag, pKeyRect, 152);

struct fclDrawMenuInput_tag
{
    u8 unk0[16];
    s32 flags;
};
SIZE_ASSERT(fclDrawMenuInput_tag, 20);
OFFSET_ASSERT(fclDrawMenuInput_tag, unk0, 0);
OFFSET_ASSERT(fclDrawMenuInput_tag, flags, 16);

struct fclDrawMenuItem_tag
{
    u8 unk0[24];
    fclDrawButton_tag *pButton;
};
SIZE_ASSERT(fclDrawMenuItem_tag, 32);
OFFSET_ASSERT(fclDrawMenuItem_tag, unk0, 0);
OFFSET_ASSERT(fclDrawMenuItem_tag, pButton, 24);

struct fclInputPair_tag
{
    u8 unk0[32];
    s64 pFirst;
    s64 pSecond;
};
SIZE_ASSERT(fclInputPair_tag, 48);
OFFSET_ASSERT(fclInputPair_tag, unk0, 0);
OFFSET_ASSERT(fclInputPair_tag, pFirst, 32);
OFFSET_ASSERT(fclInputPair_tag, pSecond, 40);

struct fclPersonaPanel_tag
{
    u8 unk0[24];
    s64 pDrawState;
    u8 unk20[240];
    s64 pParent;
    s64 pStatusPanel;
};
SIZE_ASSERT(fclPersonaPanel_tag, 288);
OFFSET_ASSERT(fclPersonaPanel_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaPanel_tag, pDrawState, 24);
OFFSET_ASSERT(fclPersonaPanel_tag, unk20, 32);
OFFSET_ASSERT(fclPersonaPanel_tag, pParent, 272);
OFFSET_ASSERT(fclPersonaPanel_tag, pStatusPanel, 280);

struct fclPersonaStatusDraw_tag
{
    s64 pVtbl;
    u8 unk8[16];
    s64 pState;
    u8 unk20[240];
    s64 pParent;
    s64 pPanel;
};
SIZE_ASSERT(fclPersonaStatusDraw_tag, 288);
OFFSET_ASSERT(fclPersonaStatusDraw_tag, pVtbl, 0);
OFFSET_ASSERT(fclPersonaStatusDraw_tag, unk8, 8);
OFFSET_ASSERT(fclPersonaStatusDraw_tag, pState, 24);
OFFSET_ASSERT(fclPersonaStatusDraw_tag, unk20, 32);
OFFSET_ASSERT(fclPersonaStatusDraw_tag, pParent, 272);
OFFSET_ASSERT(fclPersonaStatusDraw_tag, pPanel, 280);

struct fldMouseWorkAllocator_tag
{
    fldMouseWorkSlot_tag *pSlot;
};
SIZE_ASSERT(fldMouseWorkAllocator_tag, 8);
OFFSET_ASSERT(fldMouseWorkAllocator_tag, pSlot, 0);

struct fldMouseWorkInput_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldMouseWorkInput_tag, 17);
OFFSET_ASSERT(fldMouseWorkInput_tag, unk0, 0);
OFFSET_ASSERT(fldMouseWorkInput_tag, unk10, 16);

struct fldMouseWorkSlot_tag
{
    u8 unk0[16];
    s64 pHandler;
};
SIZE_ASSERT(fldMouseWorkSlot_tag, 24);
OFFSET_ASSERT(fldMouseWorkSlot_tag, unk0, 0);
OFFSET_ASSERT(fldMouseWorkSlot_tag, pHandler, 16);

struct fldPersonaStatusDrawOwner_tag
{
    u8 unk0[24];
    s64 pDrawState;
};
SIZE_ASSERT(fldPersonaStatusDrawOwner_tag, 32);
OFFSET_ASSERT(fldPersonaStatusDrawOwner_tag, unk0, 0);
OFFSET_ASSERT(fldPersonaStatusDrawOwner_tag, pDrawState, 24);

#ifdef __cplusplus
struct fldPersonaStatusSkillPanel_tag
{
    fldMouseWorkAllocator_tag *pInputRegistry;
    s32 panelFlags;
    u8 unk14[4];
    s64 pRefObject;
    u8 unk20[16];
    s64 pInputHandle;
    u8 unk38[112];
    s64 pHandleUp;
    s64 pHandleDown;
    s64 pHandleLeft;
    s64 pHandleRight;
    s64 pHandleOk;
    s64 pHandleCancel;
    s64 pHandleSub;
    s64 pHandleTab;
    s64 pHandleSelect;
    s64 pHandleExtra;
    s64 pHandleLast;
    u8 unk100[8];
    fldMouseWorkInput_tag *pMouseInput;
    s64 pTaskRef;
    u8 unk118[8];
    s32 selectIndex;
    u8 isActive;
    u8 pad_125[3];
    virtual ~fldPersonaStatusSkillPanel_tag();
};
#else
struct fldPersonaStatusSkillPanel_tag
{
    fldPersonaStatusSkillPanel_tag_vtbl *__vftable;
    fldMouseWorkAllocator_tag *pInputRegistry;
    s32 panelFlags;
    u8 unk14[4];
    s64 pRefObject;
    u8 unk20[16];
    s64 pInputHandle;
    u8 unk38[112];
    s64 pHandleUp;
    s64 pHandleDown;
    s64 pHandleLeft;
    s64 pHandleRight;
    s64 pHandleOk;
    s64 pHandleCancel;
    s64 pHandleSub;
    s64 pHandleTab;
    s64 pHandleSelect;
    s64 pHandleExtra;
    s64 pHandleLast;
    u8 unk100[8];
    fldMouseWorkInput_tag *pMouseInput;
    s64 pTaskRef;
    u8 unk118[8];
    s32 selectIndex;
    u8 isActive;
    u8 pad_125[3];
};
#endif
SIZE_ASSERT(fldPersonaStatusSkillPanel_tag, 296);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pInputRegistry, 8);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, panelFlags, 16);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, unk14, 20);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pRefObject, 24);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, unk20, 32);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pInputHandle, 48);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, unk38, 56);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleUp, 168);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleDown, 176);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleLeft, 184);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleRight, 192);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleOk, 200);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleCancel, 208);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleSub, 216);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleTab, 224);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleSelect, 232);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleExtra, 240);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pHandleLast, 248);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, unk100, 256);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pMouseInput, 264);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, pTaskRef, 272);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, unk118, 280);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, selectIndex, 288);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag, isActive, 292);

struct fldPersonaStatusSkillPanel_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(fldPersonaStatusSkillPanel_tag *);
};
SIZE_ASSERT(fldPersonaStatusSkillPanel_tag_vtbl, 24);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag_vtbl, vf0, 0);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag_vtbl, vf1, 8);
OFFSET_ASSERT(fldPersonaStatusSkillPanel_tag_vtbl, vf2, 16);

struct gfdLmapWorkTail_tag
{
    u8 unk0[16];
    s32 count;
};
SIZE_ASSERT(gfdLmapWorkTail_tag, 20);
OFFSET_ASSERT(gfdLmapWorkTail_tag, unk0, 0);
OFFSET_ASSERT(gfdLmapWorkTail_tag, count, 16);

struct gfdNpcHolder_tag
{
    u8 unk0[72];
    s64 pFlagParam;
};
SIZE_ASSERT(gfdNpcHolder_tag, 80);
OFFSET_ASSERT(gfdNpcHolder_tag, unk0, 0);
OFFSET_ASSERT(gfdNpcHolder_tag, pFlagParam, 72);

struct gfdPanelWindowSubWork_tag
{
    u8 unk0[16];
    s32 unk10;
};
SIZE_ASSERT(gfdPanelWindowSubWork_tag, 20);
OFFSET_ASSERT(gfdPanelWindowSubWork_tag, unk0, 0);
OFFSET_ASSERT(gfdPanelWindowSubWork_tag, unk10, 16);

struct gfdTaskExtBlock_tag
{
    u8 unk0[80];
    s64 unk50;
};
SIZE_ASSERT(gfdTaskExtBlock_tag, 88);
OFFSET_ASSERT(gfdTaskExtBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskExtBlock_tag, unk50, 80);

struct gfdTaskLink_tag
{
    void *parent;
    void *child;
    gfdTaskLink_tag_10_t *next;
};
SIZE_ASSERT(gfdTaskLink_tag, 24);
OFFSET_ASSERT(gfdTaskLink_tag, parent, 0);
OFFSET_ASSERT(gfdTaskLink_tag, child, 8);
OFFSET_ASSERT(gfdTaskLink_tag, next, 16);

struct gfdTaskLink_tag_10_t
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(gfdTaskLink_tag_10_t, 80);
OFFSET_ASSERT(gfdTaskLink_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdTaskLink_tag_10_t, pWork, 72);

struct gfdTaskList_tag
{
    void *prev;
    void *next;
};
SIZE_ASSERT(gfdTaskList_tag, 16);
OFFSET_ASSERT(gfdTaskList_tag, prev, 0);
OFFSET_ASSERT(gfdTaskList_tag, next, 8);

struct gfdTaskNestedPayload_tag
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTaskNestedPayload_tag, 80);
OFFSET_ASSERT(gfdTaskNestedPayload_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskNestedPayload_tag, unk48, 72);

struct gfdTaskPackedHeader_tag
{
    u8 unk0[4];
    u8 unk4;
    u8 unk5[3];
    s16 unk8;
};
SIZE_ASSERT(gfdTaskPackedHeader_tag, 10);
OFFSET_ASSERT(gfdTaskPackedHeader_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskPackedHeader_tag, unk4, 4);
OFFSET_ASSERT(gfdTaskPackedHeader_tag, unk5, 5);
OFFSET_ASSERT(gfdTaskPackedHeader_tag, unk8, 8);

struct gfdTaskStateFlags_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTaskStateFlags_tag, 17);
OFFSET_ASSERT(gfdTaskStateFlags_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskStateFlags_tag, unk10, 16);

struct gfdTaskStateLatch_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTaskStateLatch_tag, 17);
OFFSET_ASSERT(gfdTaskStateLatch_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskStateLatch_tag, unk10, 16);

struct gfdTaskStateMode_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTaskStateMode_tag, 17);
OFFSET_ASSERT(gfdTaskStateMode_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskStateMode_tag, unk10, 16);

struct gfdTaskStateToggle_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTaskStateToggle_tag, 17);
OFFSET_ASSERT(gfdTaskStateToggle_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskStateToggle_tag, unk10, 16);

struct gfdTaskTailPayload_tag
{
    u8 unk0[72];
    s64 pStatus;
};
SIZE_ASSERT(gfdTaskTailPayload_tag, 80);
OFFSET_ASSERT(gfdTaskTailPayload_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskTailPayload_tag, pStatus, 72);

struct gfdTaskWorkBlock_tag
{
    u8 unk0[96];
    s32 unk60;
    u8 unk64[64];
    s32 unka4;
    s32 unka8;
    s32 unkac;
    s32 unkb0;
    s32 unkb4;
    s32 unkb8;
    s16 unkbc;
    u8 pad_be[2];
};
SIZE_ASSERT(gfdTaskWorkBlock_tag, 192);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unk60, 96);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unk64, 100);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unka4, 164);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unka8, 168);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unkac, 172);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unkb0, 176);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unkb4, 180);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unkb8, 184);
OFFSET_ASSERT(gfdTaskWorkBlock_tag, unkbc, 188);

struct gfdTaskWorkPart_tag
{
    gfdTask_tag_48_t_8_t_0_t *pItemTable;
    s64 pList;
    u8 unk10;
    u8 unk11[15];
    s64 unk20;
    u8 unk28[28];
    s32 unk44;
    gfdTask_tag_48_t_8_t_48_t *pBattle;
    gfdTask_tag_48_t_8_t_50_t *pListSource;
    u8 unk58[48];
    s32 unk88;
    u8 unk8c[12];
    s64 unk98;
    u8 unka0[24];
    s64 unkb8;
    u8 unkc0[5672];
    s64 pSoundActor;
};
SIZE_ASSERT(gfdTaskWorkPart_tag, 5872);
OFFSET_ASSERT(gfdTaskWorkPart_tag, pItemTable, 0);
OFFSET_ASSERT(gfdTaskWorkPart_tag, pList, 8);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk10, 16);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk11, 17);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk20, 32);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk28, 40);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk44, 68);
OFFSET_ASSERT(gfdTaskWorkPart_tag, pBattle, 72);
OFFSET_ASSERT(gfdTaskWorkPart_tag, pListSource, 80);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk58, 88);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk88, 136);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk8c, 140);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unk98, 152);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unka0, 160);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unkb8, 184);
OFFSET_ASSERT(gfdTaskWorkPart_tag, unkc0, 192);
OFFSET_ASSERT(gfdTaskWorkPart_tag, pSoundActor, 5864);

struct gfdTaskWorkSub_tag
{
    u8 unk0[16];
    gfdTask_tag_48_t_0_t_48_t_10_t *unk10;
    u8 unk18[64];
    s64 unk58;
    u8 unk60[152];
    s64 unkf8;
    s64 unk100;
    u8 unk108[408];
    s64 unk2a0;
    u8 unk2a8[928];
    gfdTask_tag_48_t_0_t_48_t_648_t *unk648;
    u8 unk650[656];
    u8 unk8e0;
    u8 pad_8e1[7];
};
SIZE_ASSERT(gfdTaskWorkSub_tag, 2280);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk10, 16);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk18, 24);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk58, 88);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk60, 96);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unkf8, 248);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk100, 256);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk108, 264);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk2a0, 672);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk2a8, 680);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk648, 1608);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk650, 1616);
OFFSET_ASSERT(gfdTaskWorkSub_tag, unk8e0, 2272);

struct gfdTaskWork_tag
{
    u8 unk0[688];
    s64 unk2b0;
};
SIZE_ASSERT(gfdTaskWork_tag, 696);
OFFSET_ASSERT(gfdTaskWork_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskWork_tag, unk2b0, 688);

struct gfdTask_tag
{
    s32 state;
    s32 flags;
    s32 updatePrio;
    s32 renderPrio;
    gfdName_tag name;
    s32 startTimer;
    s32 shutdownTimer;
    s32(*updateFunc)(gfdTask_tag *, f32);
    s32(*renderFunc)(gfdTask_tag *);
    void(*shutdownFunc)(gfdTask_tag *);
    gfdTask_tag_48_t *workData;
    gfdTask_tag_50_t *pWork;
    gfdTaskLink_tag link;
    gfdTaskList_tag idle;
    gfdTaskList_tag update;
    gfdTaskList_tag render;
    gfdTaskList_tag pad;
    void *detach;
    s64 uid;
};
SIZE_ASSERT(gfdTask_tag, 192);
OFFSET_ASSERT(gfdTask_tag, state, 0);
OFFSET_ASSERT(gfdTask_tag, flags, 4);
OFFSET_ASSERT(gfdTask_tag, updatePrio, 8);
OFFSET_ASSERT(gfdTask_tag, renderPrio, 12);
OFFSET_ASSERT(gfdTask_tag, name, 16);
OFFSET_ASSERT(gfdTask_tag, startTimer, 40);
OFFSET_ASSERT(gfdTask_tag, shutdownTimer, 44);
OFFSET_ASSERT(gfdTask_tag, updateFunc, 48);
OFFSET_ASSERT(gfdTask_tag, renderFunc, 56);
OFFSET_ASSERT(gfdTask_tag, shutdownFunc, 64);
OFFSET_ASSERT(gfdTask_tag, workData, 72);
OFFSET_ASSERT(gfdTask_tag, pWork, 80);
OFFSET_ASSERT(gfdTask_tag, link, 88);
OFFSET_ASSERT(gfdTask_tag, idle, 112);
OFFSET_ASSERT(gfdTask_tag, update, 128);
OFFSET_ASSERT(gfdTask_tag, render, 144);
OFFSET_ASSERT(gfdTask_tag, pad, 160);
OFFSET_ASSERT(gfdTask_tag, detach, 176);
OFFSET_ASSERT(gfdTask_tag, uid, 184);

struct gfdTask_tag_48_t
{
    gfdTask_tag_48_t_0_t *flags;
    gfdTaskWorkPart_tag *pWorkPart;
    gfdTask_tag_48_t_10_t *pRes;
    gfdTask_tag_48_t_18_t *pNode;
    gfdTask_tag_48_t_20_t *pMesh;
    gfdTask_tag_48_t_28_t *pTexture;
    gfdTask_tag_48_t_30_t *pList;
    gfdTask_tag_48_t_38_t *pAnim;
    gfdTask_tag_48_t_40_t *pSprite;
    gfdTask_tag_48_t_48_t *pModel;
    gfdTask_tag_48_t_50_t *pCamera;
    gfdTask_tag_48_t_58_t *pLight;
    gfdTask_tag_48_t_60_t *pEffect;
    gfdTask_tag_48_t_68_t *pBuffer;
    gfdTask_tag_48_t_70_t *pSound;
    gfdTask_tag_48_t_78_t *pName;
    gfdTask_tag_48_t_80_t *pLink;
    gfdTask_tag_48_t_88_t *pParent;
    gfdTask_tag_48_t_90_t *pChild;
    gfdTask_tag_48_t_98_t *pOwner;
    gfdTask_tag_48_t_A0_t *pTarget;
    gfdTask_tag_48_t_A8_t *pNext;
    gfdTask_tag_48_t_B0_t *pPrev;
    gfdTask_tag_48_t_B8_t *pHead;
    gfdTask_tag_48_t_C0_t *pTail;
    gfdTask_tag_48_t_C8_t *pEntry;
    gfdTask_tag_48_t_D0_t *pTable;
    gfdTask_tag_48_t_D8_t *pParam;
    gfdTask_tag_48_t_E0_t *pInfo;
    gfdTask_tag_48_t_E8_t *pConfig;
    gfdTask_tag_48_t_F0_t *pHandle;
    gfdTask_tag_48_t_F8_t *pCallback;
    u8 unk100[16];
    f32 posX;
    f32 posY;
    u8 unk118[16];
    s16 index;
    u8 unk12a[6];
    f32 scale;
    u8 unk134[20];
    gfdTask_tag_48_t_148_t *pContext;
    s32 state;
    u8 unk154[12];
    gfdTask_tag_48_t_160_t *pWindow;
    u8 unk168[8];
    s64 userData;
    gfdTask_tag_48_t_178_t *pMenu;
    gfdTask_tag_48_t_180_t *pItem;
    f32 sizeW;
    f32 sizeH;
    u8 enableFlag;
    u8 unk191[7];
    s32 count;
    s32 maxCount;
    u8 unk1a0[8];
    gfdTask_tag_48_t_1A8_t *pCursor;
    gfdTask_tag_48_t_1B0_t *pLayer;
    gfdTask_tag_48_t_1B8_t *pScene;
    u8 unk1c0[8];
    gfdTask_tag_48_t_1C8_t *pEvent;
    s32 mode;
    s32 subMode;
    s32 step;
    u8 unk1dc[12];
    s64 handle;
    s16 frame;
    s16 frameMax;
    u8 unk1f4[8];
    s16 rectX;
    s16 rectY;
    s16 rectW;
    s16 rectH;
    u8 unk204[28];
    gfdTask_tag_48_t_220_t *pFont;
    gfdTask_tag_48_t_228_t *pPalette;
    s32 timer;
    s32 timerMax;
    gfdTask_tag_48_t_238_t *pMotion;
    gfdTask_tag_48_t_240_t *pShader;
    gfdTask_tag_48_t_248_t *pStatus;
    s32 type;
    u8 unk254[4];
    gfdTask_tag_48_t_258_t *pCache;
    u8 unk260[8];
    s32 id;
    u8 unk26c[8];
    f32 alpha;
    u8 unk278[8];
    s32 phase;
    u8 unk284[8];
    s16 category;
    u8 unk28e[18];
    gfdTask_tag_48_t_2A0_t *pQueue;
    u8 unk2a8[16];
    f32 speed;
    u8 unk2bc[12];
    s32 lifeTime;
    u8 unk2cc[20];
    s64 tag;
    gfdTask_tag_48_t_2E8_t *pStack;
    u8 unk2f0[16];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk30c[4];
    s32 result;
    u8 unk314[4];
    s64 param;
    u8 unk320[16];
    gfdTask_tag_48_t_330_t *pPool;
    u8 unk338[24];
    gfdTask_tag_48_t_350_t *pSlot;
    u8 unk358[16];
    gfdTask_tag_48_t_368_t *pRoot;
    u8 unk370[16];
    gfdTask_tag_48_t_380_t *pBase;
    u8 unk388[52];
    s32 selectIndex;
    u8 unk3c0[68];
    s32 cursorIndex;
    gfdTask_tag_48_t_408_t *pExt;
    gfdTask_tag_48_t_410_t *pAux;
    u8 unk418[52];
    s32 pageNum;
    f32 offsetX;
    u8 unk454[4];
    f32 offsetY;
    u8 unk45c[20];
    gfdTask_tag_48_t_470_t *pSub;
    u8 unk478[8];
    s32 itemNum;
    u8 unk484[28];
    gfdTask_tag_48_t_4A0_t *pDst;
    u8 unk4a8[8];
    s32 startIndex;
    s32 endIndex;
    u8 unk4b8[8];
    gfdTask_tag_48_t_4C0_t *pSrc;
    u8 unk4c8[8];
    f32 moveSpd;
    f32 moveRate;
    u8 unk4d8[64];
    gfdTask_tag_48_t_518_t *pKey;
    gfdTask_tag_48_t_520_t *pValue;
    s32 bufSize;
    s32 bufUsed;
    u8 unk530[8];
    gfdTask_tag_48_t_538_t *pPayload;
    u8 unk540[68];
    f32 fadeRate;
    f32 fadeTimer;
    u8 unk58c[16];
    f32 blendRate;
    u8 unk5a0[12];
    s32 waitTime;
    u8 unk5b0[40];
    s64 startTime;
    u8 unk5e0[8];
    s32 retryCount;
    u8 unk5ec[4];
    s64 endTime;
    s32 loopCount;
    u8 unk5fc[52];
    s64 ticket;
    s64 cookie;
    gfdTask_tag_48_t_640_t *pSet;
    u8 unk648[24];
    gfdTask_tag_48_t_660_t *pGroup;
    u8 unk668[128];
    s64 bitMask;
    s64 prevBitMask;
    u8 unk6f8[36];
    s16 cellX;
    s16 cellY;
    u8 unk720[48];
    gfdTask_tag_48_t_750_t *pGrid;
    u8 unk758[32];
    gfdTask_tag_48_t_778_t *pMap;
    s64 keyFlags;
    s64 prevKeyFlags;
    u8 unk790[8];
    s64 inputBits;
    u8 unk7a0[128];
    s64 seed;
    u8 unk828[40];
    gfdTask_tag_48_t_850_t *pArray;
    u8 unk858[16];
    gfdTask_tag_48_t_868_t *pIndex;
    gfdTask_tag_48_t_870_t *pVertex;
    u8 unk878[40];
    gfdTask_tag_48_t_8A0_t *unk8a0;
    s64 callbackArg;
    u8 unk8b0[48];
    u8 visible;
    u8 unk8e1[7];
    gfdTask_tag_48_t_8E8_t *pStrBuf;
    u8 unk8f0[66];
    u8 dirty;
    u8 unk933[1];
    u8 initDone;
    u8 unk935[11];
    s64 elapsedTicks;
    u8 unk948[32];
    gfdTask_tag_48_t_968_t *pTask;
    u8 unk970[8];
    s32 taskId;
    u8 unk97c[52];
    f32 baseScale;
    u8 unk9b4[12];
    f32 baseAlpha;
    u8 unk9c4[300];
    s64 userParam;
    u8 unkaf8[192];
    gfdTask_tag_48_t_BB8_t *unkbb8;
    u8 unkbc0[116];
    s32 lineNum;
    u8 unkc38[80];
    s32 columnNum;
    u8 unkc8c[616];
    s32 rowNum;
    u8 unkef8[64];
    s64 texColor;
    s64 texMask;
    s64 texBack;
    s64 acceTween;
    s64 blendVal;
    s64 rateTimer;
    s64 rateRange;
    s64 fadeTween;
    u8 unkf78[112];
    s64 offsetPos;
    s64 taskUid;
    s64 pLinkedTask;
    s64 pScript;
    s64 scriptArg;
    u8 unk1010[124];
    s32 audienceState;
    u8 unk1090[16];
    s64 pAnimHandle;
    u8 unk10a8[872];
    s64 scrollPos;
    u8 unk1418[464];
    gfdTaskStateFlags_tag *unk15e8;
    gfdTaskStateMode_tag *stateMode;
    gfdTaskStateLatch_tag *particleParam;
    gfdTaskStateToggle_tag *stateToggle;
    u8 unk1608[56];
    s64 initData;
    u8 unk1648[144];
    s32 statusWord;
    u8 unk16dc[204];
    s64 camBlend;
    u8 unk17b0[8];
    gfdTaskExtBlock_tag *limitRange;
    u8 unk17c0[652];
    s32 particleFlags;
    u8 unk1a50[40];
    gfdPanelWindowSubWork_tag *panelSubWork;
    u8 unk1a80[176];
    s64 payloadArg;
    u8 unk1b38[392];
    s32 npcIndex;
    u8 unk1cc4[4];
    gfdTaskWorkBlock_tag *pWorkBlock;
    u8 unk1cd0[144];
    s32 savedVal;
    u8 unk1d64[348];
    s32 reqNo;
    u8 unk1ec4[108];
    s32 blendScale;
    u8 unk1f34[628];
    s64 pSavedCtx;
    u8 unk21b0[24];
    s64 pHideDone;
    itfBustupTaskSlotSecond_tag *pSlotSecond;
    itfBustupTaskSlotThird_tag *pSlotThird;
    u8 unk21e0[1168];
    gfdTaskWork_tag *fieldUnit;
    u8 unk2678[1500];
    s32 unitFlags;
    u8 unk2c58[536];
    s64 pendingId;
    s32 activeFlag;
    u8 unk2e7c[932];
    s64 pRingBuf;
    u8 unk3228[176];
    shdPersonaStatusSubState_tag *pStatusSubState;
    s64 frameDims;
    s64 pSprWork;
    u8 unk32f0[16];
    f32 rateFrom;
    f32 rateTo;
    u8 unk3308[108];
    s32 stateBits;
    u8 unk3378[264];
    s64 pNameStr;
    u8 unk3488[200];
    s64 pData;
    u8 unk3558[1008];
    shdPersonaTaskSub_tag *pPersonaTask;
    u8 unk3950[192];
    s64 pExtra;
    u8 unk3a18[8];
    s64 bgValue;
    u8 unk3a28[32];
    gfdTaskTailPayload_tag *pTailPayload;
    u8 unk3a50[80];
    f32 blendResult;
    u8 unk3aa4[5532];
    gfdLmapWorkTail_tag *pLmapTail;
    u8 unk5048[8208];
    gfdTaskPackedHeader_tag *unk7058;
    u8 unk7060[1784];
    gfdTaskPackedHeader_tag *unk7758;
    u8 unk7760[1784];
    gfdTaskPackedHeader_tag *unk7e58;
};
SIZE_ASSERT(gfdTask_tag_48_t, 32352);
OFFSET_ASSERT(gfdTask_tag_48_t, flags, 0);
OFFSET_ASSERT(gfdTask_tag_48_t, pWorkPart, 8);
OFFSET_ASSERT(gfdTask_tag_48_t, pRes, 16);
OFFSET_ASSERT(gfdTask_tag_48_t, pNode, 24);
OFFSET_ASSERT(gfdTask_tag_48_t, pMesh, 32);
OFFSET_ASSERT(gfdTask_tag_48_t, pTexture, 40);
OFFSET_ASSERT(gfdTask_tag_48_t, pList, 48);
OFFSET_ASSERT(gfdTask_tag_48_t, pAnim, 56);
OFFSET_ASSERT(gfdTask_tag_48_t, pSprite, 64);
OFFSET_ASSERT(gfdTask_tag_48_t, pModel, 72);
OFFSET_ASSERT(gfdTask_tag_48_t, pCamera, 80);
OFFSET_ASSERT(gfdTask_tag_48_t, pLight, 88);
OFFSET_ASSERT(gfdTask_tag_48_t, pEffect, 96);
OFFSET_ASSERT(gfdTask_tag_48_t, pBuffer, 104);
OFFSET_ASSERT(gfdTask_tag_48_t, pSound, 112);
OFFSET_ASSERT(gfdTask_tag_48_t, pName, 120);
OFFSET_ASSERT(gfdTask_tag_48_t, pLink, 128);
OFFSET_ASSERT(gfdTask_tag_48_t, pParent, 136);
OFFSET_ASSERT(gfdTask_tag_48_t, pChild, 144);
OFFSET_ASSERT(gfdTask_tag_48_t, pOwner, 152);
OFFSET_ASSERT(gfdTask_tag_48_t, pTarget, 160);
OFFSET_ASSERT(gfdTask_tag_48_t, pNext, 168);
OFFSET_ASSERT(gfdTask_tag_48_t, pPrev, 176);
OFFSET_ASSERT(gfdTask_tag_48_t, pHead, 184);
OFFSET_ASSERT(gfdTask_tag_48_t, pTail, 192);
OFFSET_ASSERT(gfdTask_tag_48_t, pEntry, 200);
OFFSET_ASSERT(gfdTask_tag_48_t, pTable, 208);
OFFSET_ASSERT(gfdTask_tag_48_t, pParam, 216);
OFFSET_ASSERT(gfdTask_tag_48_t, pInfo, 224);
OFFSET_ASSERT(gfdTask_tag_48_t, pConfig, 232);
OFFSET_ASSERT(gfdTask_tag_48_t, pHandle, 240);
OFFSET_ASSERT(gfdTask_tag_48_t, pCallback, 248);
OFFSET_ASSERT(gfdTask_tag_48_t, unk100, 256);
OFFSET_ASSERT(gfdTask_tag_48_t, posX, 272);
OFFSET_ASSERT(gfdTask_tag_48_t, posY, 276);
OFFSET_ASSERT(gfdTask_tag_48_t, unk118, 280);
OFFSET_ASSERT(gfdTask_tag_48_t, index, 296);
OFFSET_ASSERT(gfdTask_tag_48_t, unk12a, 298);
OFFSET_ASSERT(gfdTask_tag_48_t, scale, 304);
OFFSET_ASSERT(gfdTask_tag_48_t, unk134, 308);
OFFSET_ASSERT(gfdTask_tag_48_t, pContext, 328);
OFFSET_ASSERT(gfdTask_tag_48_t, state, 336);
OFFSET_ASSERT(gfdTask_tag_48_t, unk154, 340);
OFFSET_ASSERT(gfdTask_tag_48_t, pWindow, 352);
OFFSET_ASSERT(gfdTask_tag_48_t, unk168, 360);
OFFSET_ASSERT(gfdTask_tag_48_t, userData, 368);
OFFSET_ASSERT(gfdTask_tag_48_t, pMenu, 376);
OFFSET_ASSERT(gfdTask_tag_48_t, pItem, 384);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeW, 392);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeH, 396);
OFFSET_ASSERT(gfdTask_tag_48_t, enableFlag, 400);
OFFSET_ASSERT(gfdTask_tag_48_t, unk191, 401);
OFFSET_ASSERT(gfdTask_tag_48_t, count, 408);
OFFSET_ASSERT(gfdTask_tag_48_t, maxCount, 412);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1a0, 416);
OFFSET_ASSERT(gfdTask_tag_48_t, pCursor, 424);
OFFSET_ASSERT(gfdTask_tag_48_t, pLayer, 432);
OFFSET_ASSERT(gfdTask_tag_48_t, pScene, 440);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1c0, 448);
OFFSET_ASSERT(gfdTask_tag_48_t, pEvent, 456);
OFFSET_ASSERT(gfdTask_tag_48_t, mode, 464);
OFFSET_ASSERT(gfdTask_tag_48_t, subMode, 468);
OFFSET_ASSERT(gfdTask_tag_48_t, step, 472);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1dc, 476);
OFFSET_ASSERT(gfdTask_tag_48_t, handle, 488);
OFFSET_ASSERT(gfdTask_tag_48_t, frame, 496);
OFFSET_ASSERT(gfdTask_tag_48_t, frameMax, 498);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1f4, 500);
OFFSET_ASSERT(gfdTask_tag_48_t, rectX, 508);
OFFSET_ASSERT(gfdTask_tag_48_t, rectY, 510);
OFFSET_ASSERT(gfdTask_tag_48_t, rectW, 512);
OFFSET_ASSERT(gfdTask_tag_48_t, rectH, 514);
OFFSET_ASSERT(gfdTask_tag_48_t, unk204, 516);
OFFSET_ASSERT(gfdTask_tag_48_t, pFont, 544);
OFFSET_ASSERT(gfdTask_tag_48_t, pPalette, 552);
OFFSET_ASSERT(gfdTask_tag_48_t, timer, 560);
OFFSET_ASSERT(gfdTask_tag_48_t, timerMax, 564);
OFFSET_ASSERT(gfdTask_tag_48_t, pMotion, 568);
OFFSET_ASSERT(gfdTask_tag_48_t, pShader, 576);
OFFSET_ASSERT(gfdTask_tag_48_t, pStatus, 584);
OFFSET_ASSERT(gfdTask_tag_48_t, type, 592);
OFFSET_ASSERT(gfdTask_tag_48_t, unk254, 596);
OFFSET_ASSERT(gfdTask_tag_48_t, pCache, 600);
OFFSET_ASSERT(gfdTask_tag_48_t, unk260, 608);
OFFSET_ASSERT(gfdTask_tag_48_t, id, 616);
OFFSET_ASSERT(gfdTask_tag_48_t, unk26c, 620);
OFFSET_ASSERT(gfdTask_tag_48_t, alpha, 628);
OFFSET_ASSERT(gfdTask_tag_48_t, unk278, 632);
OFFSET_ASSERT(gfdTask_tag_48_t, phase, 640);
OFFSET_ASSERT(gfdTask_tag_48_t, unk284, 644);
OFFSET_ASSERT(gfdTask_tag_48_t, category, 652);
OFFSET_ASSERT(gfdTask_tag_48_t, unk28e, 654);
OFFSET_ASSERT(gfdTask_tag_48_t, pQueue, 672);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2a8, 680);
OFFSET_ASSERT(gfdTask_tag_48_t, speed, 696);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2bc, 700);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeTime, 712);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2cc, 716);
OFFSET_ASSERT(gfdTask_tag_48_t, tag, 736);
OFFSET_ASSERT(gfdTask_tag_48_t, pStack, 744);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2f0, 752);
OFFSET_ASSERT(gfdTask_tag_48_t, rotX, 768);
OFFSET_ASSERT(gfdTask_tag_48_t, rotY, 772);
OFFSET_ASSERT(gfdTask_tag_48_t, rotZ, 776);
OFFSET_ASSERT(gfdTask_tag_48_t, unk30c, 780);
OFFSET_ASSERT(gfdTask_tag_48_t, result, 784);
OFFSET_ASSERT(gfdTask_tag_48_t, unk314, 788);
OFFSET_ASSERT(gfdTask_tag_48_t, param, 792);
OFFSET_ASSERT(gfdTask_tag_48_t, unk320, 800);
OFFSET_ASSERT(gfdTask_tag_48_t, pPool, 816);
OFFSET_ASSERT(gfdTask_tag_48_t, unk338, 824);
OFFSET_ASSERT(gfdTask_tag_48_t, pSlot, 848);
OFFSET_ASSERT(gfdTask_tag_48_t, unk358, 856);
OFFSET_ASSERT(gfdTask_tag_48_t, pRoot, 872);
OFFSET_ASSERT(gfdTask_tag_48_t, unk370, 880);
OFFSET_ASSERT(gfdTask_tag_48_t, pBase, 896);
OFFSET_ASSERT(gfdTask_tag_48_t, unk388, 904);
OFFSET_ASSERT(gfdTask_tag_48_t, selectIndex, 956);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3c0, 960);
OFFSET_ASSERT(gfdTask_tag_48_t, cursorIndex, 1028);
OFFSET_ASSERT(gfdTask_tag_48_t, pExt, 1032);
OFFSET_ASSERT(gfdTask_tag_48_t, pAux, 1040);
OFFSET_ASSERT(gfdTask_tag_48_t, unk418, 1048);
OFFSET_ASSERT(gfdTask_tag_48_t, pageNum, 1100);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetX, 1104);
OFFSET_ASSERT(gfdTask_tag_48_t, unk454, 1108);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetY, 1112);
OFFSET_ASSERT(gfdTask_tag_48_t, unk45c, 1116);
OFFSET_ASSERT(gfdTask_tag_48_t, pSub, 1136);
OFFSET_ASSERT(gfdTask_tag_48_t, unk478, 1144);
OFFSET_ASSERT(gfdTask_tag_48_t, itemNum, 1152);
OFFSET_ASSERT(gfdTask_tag_48_t, unk484, 1156);
OFFSET_ASSERT(gfdTask_tag_48_t, pDst, 1184);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4a8, 1192);
OFFSET_ASSERT(gfdTask_tag_48_t, startIndex, 1200);
OFFSET_ASSERT(gfdTask_tag_48_t, endIndex, 1204);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4b8, 1208);
OFFSET_ASSERT(gfdTask_tag_48_t, pSrc, 1216);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4c8, 1224);
OFFSET_ASSERT(gfdTask_tag_48_t, moveSpd, 1232);
OFFSET_ASSERT(gfdTask_tag_48_t, moveRate, 1236);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4d8, 1240);
OFFSET_ASSERT(gfdTask_tag_48_t, pKey, 1304);
OFFSET_ASSERT(gfdTask_tag_48_t, pValue, 1312);
OFFSET_ASSERT(gfdTask_tag_48_t, bufSize, 1320);
OFFSET_ASSERT(gfdTask_tag_48_t, bufUsed, 1324);
OFFSET_ASSERT(gfdTask_tag_48_t, unk530, 1328);
OFFSET_ASSERT(gfdTask_tag_48_t, pPayload, 1336);
OFFSET_ASSERT(gfdTask_tag_48_t, unk540, 1344);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeRate, 1412);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeTimer, 1416);
OFFSET_ASSERT(gfdTask_tag_48_t, unk58c, 1420);
OFFSET_ASSERT(gfdTask_tag_48_t, blendRate, 1436);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5a0, 1440);
OFFSET_ASSERT(gfdTask_tag_48_t, waitTime, 1452);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5b0, 1456);
OFFSET_ASSERT(gfdTask_tag_48_t, startTime, 1496);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5e0, 1504);
OFFSET_ASSERT(gfdTask_tag_48_t, retryCount, 1512);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5ec, 1516);
OFFSET_ASSERT(gfdTask_tag_48_t, endTime, 1520);
OFFSET_ASSERT(gfdTask_tag_48_t, loopCount, 1528);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5fc, 1532);
OFFSET_ASSERT(gfdTask_tag_48_t, ticket, 1584);
OFFSET_ASSERT(gfdTask_tag_48_t, cookie, 1592);
OFFSET_ASSERT(gfdTask_tag_48_t, pSet, 1600);
OFFSET_ASSERT(gfdTask_tag_48_t, unk648, 1608);
OFFSET_ASSERT(gfdTask_tag_48_t, pGroup, 1632);
OFFSET_ASSERT(gfdTask_tag_48_t, unk668, 1640);
OFFSET_ASSERT(gfdTask_tag_48_t, bitMask, 1768);
OFFSET_ASSERT(gfdTask_tag_48_t, prevBitMask, 1776);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6f8, 1784);
OFFSET_ASSERT(gfdTask_tag_48_t, cellX, 1820);
OFFSET_ASSERT(gfdTask_tag_48_t, cellY, 1822);
OFFSET_ASSERT(gfdTask_tag_48_t, unk720, 1824);
OFFSET_ASSERT(gfdTask_tag_48_t, pGrid, 1872);
OFFSET_ASSERT(gfdTask_tag_48_t, unk758, 1880);
OFFSET_ASSERT(gfdTask_tag_48_t, pMap, 1912);
OFFSET_ASSERT(gfdTask_tag_48_t, keyFlags, 1920);
OFFSET_ASSERT(gfdTask_tag_48_t, prevKeyFlags, 1928);
OFFSET_ASSERT(gfdTask_tag_48_t, unk790, 1936);
OFFSET_ASSERT(gfdTask_tag_48_t, inputBits, 1944);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7a0, 1952);
OFFSET_ASSERT(gfdTask_tag_48_t, seed, 2080);
OFFSET_ASSERT(gfdTask_tag_48_t, unk828, 2088);
OFFSET_ASSERT(gfdTask_tag_48_t, pArray, 2128);
OFFSET_ASSERT(gfdTask_tag_48_t, unk858, 2136);
OFFSET_ASSERT(gfdTask_tag_48_t, pIndex, 2152);
OFFSET_ASSERT(gfdTask_tag_48_t, pVertex, 2160);
OFFSET_ASSERT(gfdTask_tag_48_t, unk878, 2168);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8a0, 2208);
OFFSET_ASSERT(gfdTask_tag_48_t, callbackArg, 2216);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8b0, 2224);
OFFSET_ASSERT(gfdTask_tag_48_t, visible, 2272);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8e1, 2273);
OFFSET_ASSERT(gfdTask_tag_48_t, pStrBuf, 2280);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8f0, 2288);
OFFSET_ASSERT(gfdTask_tag_48_t, dirty, 2354);
OFFSET_ASSERT(gfdTask_tag_48_t, unk933, 2355);
OFFSET_ASSERT(gfdTask_tag_48_t, initDone, 2356);
OFFSET_ASSERT(gfdTask_tag_48_t, unk935, 2357);
OFFSET_ASSERT(gfdTask_tag_48_t, elapsedTicks, 2368);
OFFSET_ASSERT(gfdTask_tag_48_t, unk948, 2376);
OFFSET_ASSERT(gfdTask_tag_48_t, pTask, 2408);
OFFSET_ASSERT(gfdTask_tag_48_t, unk970, 2416);
OFFSET_ASSERT(gfdTask_tag_48_t, taskId, 2424);
OFFSET_ASSERT(gfdTask_tag_48_t, unk97c, 2428);
OFFSET_ASSERT(gfdTask_tag_48_t, baseScale, 2480);
OFFSET_ASSERT(gfdTask_tag_48_t, unk9b4, 2484);
OFFSET_ASSERT(gfdTask_tag_48_t, baseAlpha, 2496);
OFFSET_ASSERT(gfdTask_tag_48_t, unk9c4, 2500);
OFFSET_ASSERT(gfdTask_tag_48_t, userParam, 2800);
OFFSET_ASSERT(gfdTask_tag_48_t, unkaf8, 2808);
OFFSET_ASSERT(gfdTask_tag_48_t, unkbb8, 3000);
OFFSET_ASSERT(gfdTask_tag_48_t, unkbc0, 3008);
OFFSET_ASSERT(gfdTask_tag_48_t, lineNum, 3124);
OFFSET_ASSERT(gfdTask_tag_48_t, unkc38, 3128);
OFFSET_ASSERT(gfdTask_tag_48_t, columnNum, 3208);
OFFSET_ASSERT(gfdTask_tag_48_t, unkc8c, 3212);
OFFSET_ASSERT(gfdTask_tag_48_t, rowNum, 3828);
OFFSET_ASSERT(gfdTask_tag_48_t, unkef8, 3832);
OFFSET_ASSERT(gfdTask_tag_48_t, texColor, 3896);
OFFSET_ASSERT(gfdTask_tag_48_t, texMask, 3904);
OFFSET_ASSERT(gfdTask_tag_48_t, texBack, 3912);
OFFSET_ASSERT(gfdTask_tag_48_t, acceTween, 3920);
OFFSET_ASSERT(gfdTask_tag_48_t, blendVal, 3928);
OFFSET_ASSERT(gfdTask_tag_48_t, rateTimer, 3936);
OFFSET_ASSERT(gfdTask_tag_48_t, rateRange, 3944);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeTween, 3952);
OFFSET_ASSERT(gfdTask_tag_48_t, unkf78, 3960);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetPos, 4072);
OFFSET_ASSERT(gfdTask_tag_48_t, taskUid, 4080);
OFFSET_ASSERT(gfdTask_tag_48_t, pLinkedTask, 4088);
OFFSET_ASSERT(gfdTask_tag_48_t, pScript, 4096);
OFFSET_ASSERT(gfdTask_tag_48_t, scriptArg, 4104);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1010, 4112);
OFFSET_ASSERT(gfdTask_tag_48_t, audienceState, 4236);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1090, 4240);
OFFSET_ASSERT(gfdTask_tag_48_t, pAnimHandle, 4256);
OFFSET_ASSERT(gfdTask_tag_48_t, unk10a8, 4264);
OFFSET_ASSERT(gfdTask_tag_48_t, scrollPos, 5136);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1418, 5144);
OFFSET_ASSERT(gfdTask_tag_48_t, unk15e8, 5608);
OFFSET_ASSERT(gfdTask_tag_48_t, stateMode, 5616);
OFFSET_ASSERT(gfdTask_tag_48_t, particleParam, 5624);
OFFSET_ASSERT(gfdTask_tag_48_t, stateToggle, 5632);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1608, 5640);
OFFSET_ASSERT(gfdTask_tag_48_t, initData, 5696);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1648, 5704);
OFFSET_ASSERT(gfdTask_tag_48_t, statusWord, 5848);
OFFSET_ASSERT(gfdTask_tag_48_t, unk16dc, 5852);
OFFSET_ASSERT(gfdTask_tag_48_t, camBlend, 6056);
OFFSET_ASSERT(gfdTask_tag_48_t, unk17b0, 6064);
OFFSET_ASSERT(gfdTask_tag_48_t, limitRange, 6072);
OFFSET_ASSERT(gfdTask_tag_48_t, unk17c0, 6080);
OFFSET_ASSERT(gfdTask_tag_48_t, particleFlags, 6732);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1a50, 6736);
OFFSET_ASSERT(gfdTask_tag_48_t, panelSubWork, 6776);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1a80, 6784);
OFFSET_ASSERT(gfdTask_tag_48_t, payloadArg, 6960);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1b38, 6968);
OFFSET_ASSERT(gfdTask_tag_48_t, npcIndex, 7360);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1cc4, 7364);
OFFSET_ASSERT(gfdTask_tag_48_t, pWorkBlock, 7368);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1cd0, 7376);
OFFSET_ASSERT(gfdTask_tag_48_t, savedVal, 7520);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1d64, 7524);
OFFSET_ASSERT(gfdTask_tag_48_t, reqNo, 7872);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1ec4, 7876);
OFFSET_ASSERT(gfdTask_tag_48_t, blendScale, 7984);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1f34, 7988);
OFFSET_ASSERT(gfdTask_tag_48_t, pSavedCtx, 8616);
OFFSET_ASSERT(gfdTask_tag_48_t, unk21b0, 8624);
OFFSET_ASSERT(gfdTask_tag_48_t, pHideDone, 8648);
OFFSET_ASSERT(gfdTask_tag_48_t, pSlotSecond, 8656);
OFFSET_ASSERT(gfdTask_tag_48_t, pSlotThird, 8664);
OFFSET_ASSERT(gfdTask_tag_48_t, unk21e0, 8672);
OFFSET_ASSERT(gfdTask_tag_48_t, fieldUnit, 9840);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2678, 9848);
OFFSET_ASSERT(gfdTask_tag_48_t, unitFlags, 11348);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c58, 11352);
OFFSET_ASSERT(gfdTask_tag_48_t, pendingId, 11888);
OFFSET_ASSERT(gfdTask_tag_48_t, activeFlag, 11896);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2e7c, 11900);
OFFSET_ASSERT(gfdTask_tag_48_t, pRingBuf, 12832);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3228, 12840);
OFFSET_ASSERT(gfdTask_tag_48_t, pStatusSubState, 13016);
OFFSET_ASSERT(gfdTask_tag_48_t, frameDims, 13024);
OFFSET_ASSERT(gfdTask_tag_48_t, pSprWork, 13032);
OFFSET_ASSERT(gfdTask_tag_48_t, unk32f0, 13040);
OFFSET_ASSERT(gfdTask_tag_48_t, rateFrom, 13056);
OFFSET_ASSERT(gfdTask_tag_48_t, rateTo, 13060);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3308, 13064);
OFFSET_ASSERT(gfdTask_tag_48_t, stateBits, 13172);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3378, 13176);
OFFSET_ASSERT(gfdTask_tag_48_t, pNameStr, 13440);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3488, 13448);
OFFSET_ASSERT(gfdTask_tag_48_t, pData, 13648);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3558, 13656);
OFFSET_ASSERT(gfdTask_tag_48_t, pPersonaTask, 14664);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3950, 14672);
OFFSET_ASSERT(gfdTask_tag_48_t, pExtra, 14864);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3a18, 14872);
OFFSET_ASSERT(gfdTask_tag_48_t, bgValue, 14880);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3a28, 14888);
OFFSET_ASSERT(gfdTask_tag_48_t, pTailPayload, 14920);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3a50, 14928);
OFFSET_ASSERT(gfdTask_tag_48_t, blendResult, 15008);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3aa4, 15012);
OFFSET_ASSERT(gfdTask_tag_48_t, pLmapTail, 20544);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5048, 20552);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7058, 28760);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7060, 28768);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7758, 30552);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7760, 30560);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7e58, 32344);

struct gfdTask_tag_48_t_0_t
{
    u8 unk0[72];
    gfdTaskWorkSub_tag *pSub;
    u8 unk50[56];
    s32 unk88;
    u8 unk8c[12];
    s64 unk98;
    u8 unka0[96];
    s64 unk100;
    u8 unk108[416];
    s64 unk2a8;
    u8 unk2b0[808];
    s64 unk5d8;
    u8 unk5e0[8336];
    s64 unk2670;
};
SIZE_ASSERT(gfdTask_tag_48_t_0_t, 9848);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, pSub, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk88, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk98, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk100, 256);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk108, 264);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk2a8, 680);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk5d8, 1496);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk5e0, 1504);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk2670, 9840);

struct gfdTask_tag_48_t_0_t_48_t_10_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_0_t_48_t_10_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_10_t, unk48, 72);

struct gfdTask_tag_48_t_0_t_48_t_648_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdTask_tag_48_t_0_t_48_t_648_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_648_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_648_t, unk8, 8);

struct gfdTask_tag_48_t_10_t
{
    u8 unk0[4];
    s32 unk4;
    s64 pList;
    u8 unk10[16];
    s64 unk20;
    u8 unk28[24];
    s64 unk40;
    s64 unk48;
    gfdTask_tag_48_t_10_t_50_t *pSource;
    u8 unk58[48];
    s32 unk88;
    u8 unk8c[12];
    s64 unk98;
    u8 unka0[512];
    s64 unk2a0;
    u8 unk2a8[48];
    s64 unk2d8;
};
SIZE_ASSERT(gfdTask_tag_48_t_10_t, 736);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, pList, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk40, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk48, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, pSource, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk88, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk98, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk2a0, 672);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk2a8, 680);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk2d8, 728);

struct gfdTask_tag_48_t_10_t_50_t
{
    gfdTask_tag_48_t_10_t_50_t_0_t *pVtable;
};
SIZE_ASSERT(gfdTask_tag_48_t_10_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t_50_t, pVtable, 0);

struct gfdTask_tag_48_t_10_t_50_t_0_t
{
    u8 unk0[16];
    s64 pFunc;
};
SIZE_ASSERT(gfdTask_tag_48_t_10_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t_50_t_0_t, pFunc, 16);

struct gfdTask_tag_48_t_148_t
{
    u8 unk0[72];
    gfdTask_tag_48_t_148_t_48_t *unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_148_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t, unk48, 72);

struct gfdTask_tag_48_t_148_t_48_t
{
    u8 unk0[16];
    gfdTask_tag_48_t_148_t_48_t_10_t *unk10;
    u8 unk18[112];
    s32 unk88;
    u8 pad_8c[4];
};
SIZE_ASSERT(gfdTask_tag_48_t_148_t_48_t, 144);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk88, 136);

struct gfdTask_tag_48_t_148_t_48_t_10_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_148_t_48_t_10_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t_10_t, unk48, 72);

struct gfdTask_tag_48_t_160_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_160_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_160_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_160_t, unk48, 72);

struct gfdTask_tag_48_t_178_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_178_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_178_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_178_t, unk48, 72);

struct gfdTask_tag_48_t_180_t
{
    u8 unk0[152];
    s64 unk98;
};
SIZE_ASSERT(gfdTask_tag_48_t_180_t, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_180_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_180_t, unk98, 152);

struct gfdTask_tag_48_t_18_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[16];
    s64 unk20;
    u8 unk28[32];
    gfdTask_tag_48_t_18_t_48_t *pState;
    gfdTask_tag_48_t_18_t_50_t *pPanel;
    u8 unk58[64];
    s64 unk98;
    u8 unka0[24];
    s64 unkb8;
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t, 192);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, pState, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, pPanel, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk98, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unkb8, 184);

struct gfdTask_tag_48_t_18_t_48_t
{
    u8 unk0[296];
    s16 unk128;
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t_48_t, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_48_t, unk128, 296);

struct gfdTask_tag_48_t_18_t_50_t
{
    gfdTask_tag_48_t_18_t_50_t_0_t *unk0;
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_50_t, unk0, 0);

struct gfdTask_tag_48_t_18_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_50_t_0_t, unk10, 16);

struct gfdTask_tag_48_t_1A8_t
{
    u8 unk0[2];
    u8 unk2;
    u8 unk3[69];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_1A8_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_1A8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_1A8_t, unk2, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_1A8_t, unk3, 3);
OFFSET_ASSERT(gfdTask_tag_48_t_1A8_t, unk48, 72);

struct gfdTask_tag_48_t_1B0_t
{
    u8 unk0[152];
    s64 unk98;
};
SIZE_ASSERT(gfdTask_tag_48_t_1B0_t, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_1B0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_1B0_t, unk98, 152);

struct gfdTask_tag_48_t_1B8_t
{
    u8 unk0[2];
    u8 unk2;
};
SIZE_ASSERT(gfdTask_tag_48_t_1B8_t, 3);
OFFSET_ASSERT(gfdTask_tag_48_t_1B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_1B8_t, unk2, 2);

struct gfdTask_tag_48_t_1C8_t
{
    u8 unk0[2];
    u8 alpha;
};
SIZE_ASSERT(gfdTask_tag_48_t_1C8_t, 3);
OFFSET_ASSERT(gfdTask_tag_48_t_1C8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_1C8_t, alpha, 2);

struct gfdTask_tag_48_t_20_t
{
    gfdTask_tag_48_t_20_t_0_t *pTalkSub;
    u8 unk8[24];
    s64 packedA;
    s64 packedB;
    u8 unk30[24];
    gfdTask_tag_48_t_20_t_48_t *pBounds;
    gfdTask_tag_48_t_20_t_50_t *unk50;
    u8 unk58[73];
    u8 unka1;
    u8 unka2[78];
    f32 unkf0;
    f32 unkf4;
    f32 unkf8;
    u8 unkfc[24];
    f32 unk114;
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t, 280);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, pTalkSub, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, packedA, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, packedB, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, pBounds, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unka1, 161);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unka2, 162);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkf0, 240);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkf4, 244);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkf8, 248);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkfc, 252);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk114, 276);

struct gfdTask_tag_48_t_20_t_0_t
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[188];
    u8 pad_334[4];
    gfdTask_tag_48_t_20_t_0_t_330_t *unk330;
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_0_t, 832);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk26c, 624);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk274, 632);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk330, 824);

struct gfdTask_tag_48_t_20_t_0_t_330_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_0_t_330_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t_330_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t_330_t, unk8, 8);

struct gfdTask_tag_48_t_20_t_48_t
{
    u8 unk0[48];
    s64 unk30;
    u8 unk38[240];
    s16 unk128;
    u8 unk12a[14366];
    gfdTaskNestedPayload_tag *unk3948;
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_48_t, 14672);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk38, 56);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk128, 296);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk12a, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk3948, 14664);

struct gfdTask_tag_48_t_20_t_50_t
{
    gfdTask_tag_48_t_20_t_50_t_0_t *unk0;
    u8 unk8[264];
    s64 unk110;
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_50_t, 280);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t, unk110, 272);

struct gfdTask_tag_48_t_20_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t_0_t, unk10, 16);

struct gfdTask_tag_48_t_220_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[640];
    s64 unk290;
    u8 unk298[24];
    s64 unk2b0;
    gfdTask_tag_48_t_220_t_2B8_t *unk2b8;
};
SIZE_ASSERT(gfdTask_tag_48_t_220_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk2b8, 696);

struct gfdTask_tag_48_t_220_t_2B8_t
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(gfdTask_tag_48_t_220_t_2B8_t, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t_2B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t_2B8_t, unk8, 8);

struct gfdTask_tag_48_t_228_t
{
    u8 unk0[16];
    s64 unk10;
    u8 unk18[632];
    s64 unk290;
    u8 unk298[24];
    s64 unk2b0;
    gfdTask_tag_48_t_228_t_2B8_t *unk2b8;
};
SIZE_ASSERT(gfdTask_tag_48_t_228_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk2b8, 696);

struct gfdTask_tag_48_t_228_t_2B8_t
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(gfdTask_tag_48_t_228_t_2B8_t, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t_2B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t_2B8_t, unk8, 8);

struct gfdTask_tag_48_t_238_t
{
    u8 unk0[656];
    s64 unk290;
    u8 unk298[32];
    s64 unk2b8;
};
SIZE_ASSERT(gfdTask_tag_48_t_238_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk2b8, 696);

struct gfdTask_tag_48_t_240_t
{
    u8 unk0[656];
    s64 unk290;
    u8 unk298[24];
    s64 unk2b0;
    s64 unk2b8;
    u8 unk2c0[640];
    s64 unk540;
};
SIZE_ASSERT(gfdTask_tag_48_t_240_t, 1352);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk2b8, 696);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk2c0, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk540, 1344);

struct gfdTask_tag_48_t_248_t
{
    u8 unk0[656];
    s64 unk290;
    u8 unk298[24];
    s64 unk2b0;
    gfdTask_tag_48_t_248_t_2B8_t *unk2b8;
};
SIZE_ASSERT(gfdTask_tag_48_t_248_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk2b8, 696);

struct gfdTask_tag_48_t_248_t_2B8_t
{
    u8 unk0[656];
    s64 unk290;
    u8 unk298[32];
    s64 unk2b8;
};
SIZE_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk2b8, 696);

struct gfdTask_tag_48_t_258_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_258_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_258_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_258_t, unk10, 16);

struct gfdTask_tag_48_t_28_t
{
    u8 unk0[16];
    u8 slotState;
    u8 unk11[15];
    s64 persona;
    u8 unk28[32];
    s64 emptyFlags;
    gfdTask_tag_48_t_28_t_50_t *pSlot;
};
SIZE_ASSERT(gfdTask_tag_48_t_28_t, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t, slotState, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t, persona, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t, emptyFlags, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t, pSlot, 80);

struct gfdTask_tag_48_t_28_t_50_t
{
    gfdTask_tag_48_t_28_t_50_t_0_t *unk0;
    u8 unk8[8];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_28_t_50_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t_50_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t_50_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t_50_t, unk10, 16);

struct gfdTask_tag_48_t_28_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_28_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_28_t_50_t_0_t, unk10, 16);

struct gfdTask_tag_48_t_2A0_t
{
    u8 unk0[30528];
    gfdNpcHolder_tag *pNpc;
    u8 unk7748[256];
    s64 unk7848;
};
SIZE_ASSERT(gfdTask_tag_48_t_2A0_t, 30800);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pNpc, 30528);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk7748, 30536);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk7848, 30792);

struct gfdTask_tag_48_t_2E8_t
{
    u8 unk0[32];
    s64 unk20;
};
SIZE_ASSERT(gfdTask_tag_48_t_2E8_t, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_2E8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_2E8_t, unk20, 32);

struct gfdTask_tag_48_t_30_t
{
    u8 unk0[5];
    u8 unk5;
    u8 unk6[10];
    u8 flags;
    u8 unk11[15];
    gfdTask_tag_48_t_30_t_20_t *unk20;
    s64 unk28;
    u8 unk30[24];
    gfdTask_tag_48_t_30_t_48_t *pStatus;
    gfdTask_tag_48_t_30_t_50_t *unk50;
    u8 unk58[72];
    gfdTask_tag_48_t_30_t_A0_t *unka0;
    u8 unka8[560];
    s64 unk2d8;
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t, 736);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk5, 5);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk6, 6);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, flags, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, pStatus, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unka8, 168);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk2d8, 728);

struct gfdTask_tag_48_t_30_t_20_t
{
    u8 unk0[48];
    s64 unk30;
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_20_t, 56);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_20_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_20_t, unk30, 48);

struct gfdTask_tag_48_t_30_t_48_t
{
    u8 unk0[296];
    s16 cursorIndex;
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_48_t, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_48_t, cursorIndex, 296);

struct gfdTask_tag_48_t_30_t_50_t
{
    gfdTask_tag_48_t_30_t_50_t_0_t *unk0;
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_50_t, unk0, 0);

struct gfdTask_tag_48_t_30_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_50_t_0_t, unk10, 16);

struct gfdTask_tag_48_t_30_t_A0_t
{
    u8 unk0[20];
    s32 unk14;
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_A0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_A0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_A0_t, unk14, 20);

struct gfdTask_tag_48_t_330_t
{
    u8 unk0[12];
    s32 unkc;
};
SIZE_ASSERT(gfdTask_tag_48_t_330_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_330_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_330_t, unkc, 12);

struct gfdTask_tag_48_t_350_t
{
    u8 unk0[64];
    s64 unk40;
};
SIZE_ASSERT(gfdTask_tag_48_t_350_t, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_350_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_350_t, unk40, 64);

struct gfdTask_tag_48_t_368_t
{
    u8 unk0[72];
    s64 pViewData;
};
SIZE_ASSERT(gfdTask_tag_48_t_368_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_368_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_368_t, pViewData, 72);

struct gfdTask_tag_48_t_380_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_380_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_380_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_380_t, unk10, 16);

struct gfdTask_tag_48_t_38_t
{
    u8 unk0[32];
    s64 unk20;
    u8 unk28[32];
    s64 unk48;
    gfdTask_tag_48_t_38_t_50_t *unk50;
    u8 unk58[167];
    u8 dirty;
};
SIZE_ASSERT(gfdTask_tag_48_t_38_t, 256);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk48, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, dirty, 255);

struct gfdTask_tag_48_t_38_t_50_t
{
    gfdTask_tag_48_t_38_t_50_t_0_t *unk0;
};
SIZE_ASSERT(gfdTask_tag_48_t_38_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t_50_t, unk0, 0);

struct gfdTask_tag_48_t_38_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_38_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t_50_t_0_t, unk10, 16);

struct gfdTask_tag_48_t_408_t
{
    u8 unk0[12];
    s32 unkc;
    u8 unk10[56];
    s64 pMenu;
};
SIZE_ASSERT(gfdTask_tag_48_t_408_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, unkc, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, pMenu, 72);

struct gfdTask_tag_48_t_40_t
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[55];
    s64 pData;
};
SIZE_ASSERT(gfdTask_tag_48_t_40_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, pData, 72);

struct gfdTask_tag_48_t_410_t
{
    u8 unk0[64];
    s64 unk40;
};
SIZE_ASSERT(gfdTask_tag_48_t_410_t, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, unk40, 64);

struct gfdTask_tag_48_t_470_t
{
    gfdTask_tag_48_t_470_t_0_t *pMesh;
};
SIZE_ASSERT(gfdTask_tag_48_t_470_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_470_t, pMesh, 0);

struct gfdTask_tag_48_t_470_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_470_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_470_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_470_t_0_t, unk10, 16);

struct gfdTask_tag_48_t_48_t
{
    u8 unk0[72];
    s64 unk48;
    u8 unk50[56];
    s32 copySize;
    u8 unk8c[12];
    s64 pSrc;
    u8 unka0[88];
    gfdTask_tag_48_t_48_t_F8_t *unkf8;
};
SIZE_ASSERT(gfdTask_tag_48_t_48_t, 256);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk48, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, copySize, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, pSrc, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unkf8, 248);

struct gfdTask_tag_48_t_48_t_F8_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_48_t_F8_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t_F8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t_F8_t, unk48, 72);

struct gfdTask_tag_48_t_4A0_t
{
    s64 layoutTable;
};
SIZE_ASSERT(gfdTask_tag_48_t_4A0_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_4A0_t, layoutTable, 0);

struct gfdTask_tag_48_t_4C0_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_4C0_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_4C0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_4C0_t, unk48, 72);

struct gfdTask_tag_48_t_50_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_50_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_50_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_50_t, unk10, 16);

struct gfdTask_tag_48_t_518_t
{
    u8 unk0[16];
    gfdTask_tag_48_t_518_t_10_t *unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_518_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t, unk10, 16);

struct gfdTask_tag_48_t_518_t_10_t
{
    u8 unk0[192];
    s32 unkc0;
};
SIZE_ASSERT(gfdTask_tag_48_t_518_t_10_t, 196);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t_10_t, unkc0, 192);

struct gfdTask_tag_48_t_520_t
{
    u8 unk0[15968];
    s64 pBuffer;
};
SIZE_ASSERT(gfdTask_tag_48_t_520_t, 15976);
OFFSET_ASSERT(gfdTask_tag_48_t_520_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_520_t, pBuffer, 15968);

struct gfdTask_tag_48_t_538_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdTask_tag_48_t_538_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_538_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_538_t, unk8, 8);

struct gfdTask_tag_48_t_60_t
{
    u8 unk0[80];
    gfdTask_tag_48_t_60_t_50_t *unk50;
    u8 unk58[48];
    s32 unk88;
    u8 unk8c[12];
    s64 pMemParam;
    u8 unka0[32];
    s32 unkc0;
    u8 pad_c4[4];
};
SIZE_ASSERT(gfdTask_tag_48_t_60_t, 200);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk88, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, pMemParam, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unkc0, 192);

struct gfdTask_tag_48_t_60_t_50_t
{
    gfdTask_tag_48_t_60_t_50_t_0_t *unk0;
};
SIZE_ASSERT(gfdTask_tag_48_t_60_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t_50_t, unk0, 0);

struct gfdTask_tag_48_t_60_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_60_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t_50_t_0_t, unk10, 16);

struct gfdTask_tag_48_t_640_t
{
    u8 unk0[1424];
    s16 unk590;
};
SIZE_ASSERT(gfdTask_tag_48_t_640_t, 1426);
OFFSET_ASSERT(gfdTask_tag_48_t_640_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_640_t, unk590, 1424);

struct gfdTask_tag_48_t_660_t
{
    u8 unk0[8];
    s64 pLoad;
};
SIZE_ASSERT(gfdTask_tag_48_t_660_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_660_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_660_t, pLoad, 8);

struct gfdTask_tag_48_t_68_t
{
    u8 unk0[16];
    u8 isReady;
};
SIZE_ASSERT(gfdTask_tag_48_t_68_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_68_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_68_t, isReady, 16);

struct gfdTask_tag_48_t_70_t
{
};

struct gfdTask_tag_48_t_750_t
{
    gfdTask_tag_48_t_750_t_0_t *unk0;
};
SIZE_ASSERT(gfdTask_tag_48_t_750_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_750_t, unk0, 0);

struct gfdTask_tag_48_t_750_t_0_t
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(gfdTask_tag_48_t_750_t_0_t, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_750_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_750_t_0_t, unk18, 24);

struct gfdTask_tag_48_t_778_t
{
    u8 unk0[4];
    s32 unk4;
    u8 unk8[8];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_778_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk10, 16);

struct gfdTask_tag_48_t_78_t
{
};

struct gfdTask_tag_48_t_80_t
{
    u8 unk0[8];
    s64 limit;
};
SIZE_ASSERT(gfdTask_tag_48_t_80_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_80_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_80_t, limit, 8);

struct gfdTask_tag_48_t_850_t
{
    u8 unk0[32];
    s32 unk20;
};
SIZE_ASSERT(gfdTask_tag_48_t_850_t, 36);
OFFSET_ASSERT(gfdTask_tag_48_t_850_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_850_t, unk20, 32);

struct gfdTask_tag_48_t_868_t
{
    u8 unk0[8];
    s64 unk8;
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_868_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_868_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_868_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_868_t, unk10, 16);

struct gfdTask_tag_48_t_870_t
{
    u8 unk0[40];
    f32 unk28;
};
SIZE_ASSERT(gfdTask_tag_48_t_870_t, 44);
OFFSET_ASSERT(gfdTask_tag_48_t_870_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_870_t, unk28, 40);

struct gfdTask_tag_48_t_88_t
{
    u8 unk0[8];
    s64 pFlagPair;
};
SIZE_ASSERT(gfdTask_tag_48_t_88_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_88_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_88_t, pFlagPair, 8);

struct gfdTask_tag_48_t_8A0_t
{
    u8 unk0[6056];
    s64 unk17a8;
};
SIZE_ASSERT(gfdTask_tag_48_t_8A0_t, 6064);
OFFSET_ASSERT(gfdTask_tag_48_t_8A0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8A0_t, unk17a8, 6056);

struct gfdTask_tag_48_t_8E8_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_8E8_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_8E8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8E8_t, unk48, 72);

struct gfdTask_tag_48_t_8_t_0_t
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_0_t, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_0_t, unk18, 24);

struct gfdTask_tag_48_t_8_t_48_t
{
    u8 unk0[12];
    u8 unkc;
    u8 unkd[11];
    s32 unk18;
    u8 unk1c[68];
    gfdTask_tag_48_t_8_t_48_t_60_t *unk60;
    u8 unk68[192];
    s16 unk128;
    u8 unk12a[1406];
    gfdTask_tag_48_t_8_t_48_t_6A8_t *unk6a8;
    u8 unk6b0[1096];
    gfdTask_tag_48_t_8_t_48_t_AF8_t *unkaf8;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t, 2816);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unkc, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unkd, 13);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk1c, 28);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk60, 96);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk68, 104);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk128, 296);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk12a, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk6a8, 1704);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk6b0, 1712);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unkaf8, 2808);

struct gfdTask_tag_48_t_8_t_48_t_60_t
{
    u8 unk0[60];
    s32 unk3c;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t_60_t, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_60_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_60_t, unk3c, 60);

struct gfdTask_tag_48_t_8_t_48_t_6A8_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t_6A8_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_6A8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_6A8_t, unk8, 8);

struct gfdTask_tag_48_t_8_t_48_t_AF8_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t_AF8_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_AF8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_AF8_t, unk8, 8);

struct gfdTask_tag_48_t_8_t_50_t
{
    gfdTask_tag_48_t_8_t_50_t_0_t *pVtbl;
    u8 unk8[8];
    s64 flags;
    u8 unk18[48];
    gfdTask_tag_48_t_8_t_50_t_48_t *unk48;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_50_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, pVtbl, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, flags, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, unk48, 72);

struct gfdTask_tag_48_t_8_t_50_t_0_t
{
    u8 unk0[16];
    s64 run;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_0_t, run, 16);

struct gfdTask_tag_48_t_8_t_50_t_48_t
{
    u8 unk0[32];
    s32 unk20;
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_50_t_48_t, 36);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_48_t, unk20, 32);

struct gfdTask_tag_48_t_90_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[40];
    s64 unk38;
};
SIZE_ASSERT(gfdTask_tag_48_t_90_t, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, unk38, 56);

struct gfdTask_tag_48_t_968_t
{
    u8 unk0[24];
    s16 posX;
    s16 unk1a;
    s16 posY;
};
SIZE_ASSERT(gfdTask_tag_48_t_968_t, 30);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, posX, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, unk1a, 26);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, posY, 28);

struct gfdTask_tag_48_t_98_t
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(gfdTask_tag_48_t_98_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_98_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_98_t, pData, 8);

struct gfdTask_tag_48_t_A0_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10;
    u8 pad_11[7];
};
SIZE_ASSERT(gfdTask_tag_48_t_A0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_A0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_A0_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_A0_t, unk10, 16);

struct gfdTask_tag_48_t_A8_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10;
    u8 pad_11[7];
};
SIZE_ASSERT(gfdTask_tag_48_t_A8_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_A8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_A8_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_A8_t, unk10, 16);

struct gfdTask_tag_48_t_B0_t
{
    u8 unk0[6];
    s16 unk6;
    s64 posX;
    u8 posY;
    u8 pad_11[7];
};
SIZE_ASSERT(gfdTask_tag_48_t_B0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, unk6, 6);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, posX, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, posY, 16);

struct gfdTask_tag_48_t_B8_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10;
    u8 pad_11[7];
};
SIZE_ASSERT(gfdTask_tag_48_t_B8_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_B8_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_B8_t, unk10, 16);

struct gfdTask_tag_48_t_BB8_t
{
    u8 unk0[424];
    f32 unk1a8;
    u8 unk1ac[4];
    f32 unk1b0;
};
SIZE_ASSERT(gfdTask_tag_48_t_BB8_t, 436);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk1a8, 424);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk1ac, 428);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk1b0, 432);

struct gfdTask_tag_48_t_C0_t
{
    u8 unk0[8];
    s64 slotA;
    u8 slotB;
    u8 pad_11[7];
};
SIZE_ASSERT(gfdTask_tag_48_t_C0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, slotA, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, slotB, 16);

struct gfdTask_tag_48_t_C8_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10;
    u8 unk11[15];
    s64 unk20;
    u8 unk28[30488];
    s64 unk7740;
    u8 unk7748[152];
    s64 unk77e0;
};
SIZE_ASSERT(gfdTask_tag_48_t_C8_t, 30696);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk7740, 30528);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk7748, 30536);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk77e0, 30688);

struct gfdTask_tag_48_t_D0_t
{
    u8 unk0[8];
    s16 unk8;
    u8 unka[6];
    u8 unk10;
    u8 pad_11[1];
};
SIZE_ASSERT(gfdTask_tag_48_t_D0_t, 18);
OFFSET_ASSERT(gfdTask_tag_48_t_D0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_D0_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_D0_t, unka, 10);
OFFSET_ASSERT(gfdTask_tag_48_t_D0_t, unk10, 16);

struct gfdTask_tag_48_t_D8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_D8_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_D8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_D8_t, unk10, 16);

struct gfdTask_tag_48_t_E0_t
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[135];
    s64 persona;
};
SIZE_ASSERT(gfdTask_tag_48_t_E0_t, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, persona, 152);

struct gfdTask_tag_48_t_E8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_E8_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_E8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_E8_t, unk10, 16);

struct gfdTask_tag_48_t_F0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdTask_tag_48_t_F0_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_F0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_F0_t, unk10, 16);

struct gfdTask_tag_48_t_F8_t
{
    u8 unk0[72];
    s64 pMainWork;
};
SIZE_ASSERT(gfdTask_tag_48_t_F8_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_F8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_F8_t, pMainWork, 72);

struct gfdTask_tag_50_t
{
    gfdTask_tag_50_t_0_t *pVtbl;
    gfdTask_tag_50_t_8_t *pUpdate;
    gfdTask_tag_50_t_10_t *pDraw;
    gfdTask_tag_50_t_18_t *pIcon;
    gfdTask_tag_50_t_20_t *pCursor;
    gfdTask_tag_50_t_28_t *pParent;
    s64 active;
    gfdTask_tag_50_t_38_t *pOwner;
    s32 pRequest;
    u8 unk44;
    u8 unk45[3];
    s64 pTimer;
    u8 unk50[16];
    gfdTask_tag_50_t_60_t *pInputHandle;
    s64 pQuestState;
    s64 pTaskContext;
    u8 unk78[16];
    s64 isReady;
    u8 unk90[200];
    s64 pValue;
};
SIZE_ASSERT(gfdTask_tag_50_t, 352);
OFFSET_ASSERT(gfdTask_tag_50_t, pVtbl, 0);
OFFSET_ASSERT(gfdTask_tag_50_t, pUpdate, 8);
OFFSET_ASSERT(gfdTask_tag_50_t, pDraw, 16);
OFFSET_ASSERT(gfdTask_tag_50_t, pIcon, 24);
OFFSET_ASSERT(gfdTask_tag_50_t, pCursor, 32);
OFFSET_ASSERT(gfdTask_tag_50_t, pParent, 40);
OFFSET_ASSERT(gfdTask_tag_50_t, active, 48);
OFFSET_ASSERT(gfdTask_tag_50_t, pOwner, 56);
OFFSET_ASSERT(gfdTask_tag_50_t, pRequest, 64);
OFFSET_ASSERT(gfdTask_tag_50_t, unk44, 68);
OFFSET_ASSERT(gfdTask_tag_50_t, unk45, 69);
OFFSET_ASSERT(gfdTask_tag_50_t, pTimer, 72);
OFFSET_ASSERT(gfdTask_tag_50_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_50_t, pInputHandle, 96);
OFFSET_ASSERT(gfdTask_tag_50_t, pQuestState, 104);
OFFSET_ASSERT(gfdTask_tag_50_t, pTaskContext, 112);
OFFSET_ASSERT(gfdTask_tag_50_t, unk78, 120);
OFFSET_ASSERT(gfdTask_tag_50_t, isReady, 136);
OFFSET_ASSERT(gfdTask_tag_50_t, unk90, 144);
OFFSET_ASSERT(gfdTask_tag_50_t, pValue, 344);

struct gfdTask_tag_50_t_0_t
{
    u8 unk0[8];
    s64 pRun;
    s64 pGet;
};
SIZE_ASSERT(gfdTask_tag_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_0_t, pRun, 8);
OFFSET_ASSERT(gfdTask_tag_50_t_0_t, pGet, 16);

struct gfdTask_tag_50_t_10_t
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[175];
    s32 mode;
};
SIZE_ASSERT(gfdTask_tag_50_t_10_t, 196);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, mode, 192);

struct gfdTask_tag_50_t_20_t
{
    u8 unk0[16];
    u8 isEnabled;
};
SIZE_ASSERT(gfdTask_tag_50_t_20_t, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_20_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_20_t, isEnabled, 16);

struct gfdTask_tag_50_t_28_t
{
    u8 unk0[16];
    u8 isOpen;
};
SIZE_ASSERT(gfdTask_tag_50_t_28_t, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_28_t, isOpen, 16);

struct gfdTask_tag_50_t_38_t
{
    u8 unk0[200];
    gfdTask_tag_50_t_38_t_C8_t *pButtonQuery;
};
SIZE_ASSERT(gfdTask_tag_50_t_38_t, 208);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, pButtonQuery, 200);

struct gfdTask_tag_50_t_38_t_C8_t
{
    u8 unk0[60];
    s32 mask;
};
SIZE_ASSERT(gfdTask_tag_50_t_38_t_C8_t, 64);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t_C8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t_C8_t, mask, 60);

struct gfdTask_tag_50_t_60_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdTask_tag_50_t_60_t, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_60_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_60_t, unk8, 8);

struct gfdTask_tag_50_t_8_t
{
    gfdTask_tag_50_t_8_t_0_t *unk0;
};
SIZE_ASSERT(gfdTask_tag_50_t_8_t, 8);
OFFSET_ASSERT(gfdTask_tag_50_t_8_t, unk0, 0);

struct gfdTask_tag_50_t_8_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdTask_tag_50_t_8_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_50_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_8_t_0_t, unk10, 16);

struct itfBustupTaskSlotSecond_tag
{
    u8 unk0[860];
    u8 unk35c;
};
SIZE_ASSERT(itfBustupTaskSlotSecond_tag, 861);
OFFSET_ASSERT(itfBustupTaskSlotSecond_tag, unk0, 0);
OFFSET_ASSERT(itfBustupTaskSlotSecond_tag, unk35c, 860);

struct itfBustupTaskSlotThird_tag
{
    u8 unk0[860];
    u8 unk35c;
};
SIZE_ASSERT(itfBustupTaskSlotThird_tag, 861);
OFFSET_ASSERT(itfBustupTaskSlotThird_tag, unk0, 0);
OFFSET_ASSERT(itfBustupTaskSlotThird_tag, unk35c, 860);

struct shdEquipIconDrawParam1_tag
{
    s32 flags;
    s16 kind;
    u8 unk6[2];
    s16 index;
    u8 pad_a[2];
};
SIZE_ASSERT(shdEquipIconDrawParam1_tag, 12);
OFFSET_ASSERT(shdEquipIconDrawParam1_tag, flags, 0);
OFFSET_ASSERT(shdEquipIconDrawParam1_tag, kind, 4);
OFFSET_ASSERT(shdEquipIconDrawParam1_tag, unk6, 6);
OFFSET_ASSERT(shdEquipIconDrawParam1_tag, index, 8);

struct shdEquipIconDrawParam5_tag
{
    u8 unk0[2];
    s16 skillId;
    s16 iconId;
    u8 unk6[322];
    f32 alpha;
    f32 scale;
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
};
SIZE_ASSERT(shdEquipIconDrawParam5_tag, 352);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, unk0, 0);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, skillId, 2);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, iconId, 4);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, unk6, 6);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, alpha, 328);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, scale, 332);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, posX, 336);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, posY, 340);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, width, 344);
OFFSET_ASSERT(shdEquipIconDrawParam5_tag, height, 348);

struct shdFadeState_tag
{
    u8 unk0[2];
    u8 state;
};
SIZE_ASSERT(shdFadeState_tag, 3);
OFFSET_ASSERT(shdFadeState_tag, unk0, 0);
OFFSET_ASSERT(shdFadeState_tag, state, 2);

struct shdPanelDrawParam0_tag
{
    u8 unk0[14];
    u8 barFillA;
    u8 barFillB;
    u8 barFillC;
    u8 barFillD;
    u8 barFillE;
    u8 gaugeCurA;
    u8 gaugeCurB;
    u8 gaugeCurC;
    u8 gaugeCurD;
    u8 gaugeCurE;
    u8 gaugeOnA;
    u8 gaugeOnB;
    u8 gaugeOnC;
    u8 gaugeOnD;
    u8 gaugeOnE;
    u8 gaugeAltA;
    u8 gaugeAltB;
    u8 gaugeAltC;
    u8 gaugeAltD;
    u8 gaugeAltE;
    u8 gaugeMaxA;
    u8 gaugeMaxB;
    u8 gaugeMaxC;
    u8 gaugeMaxD;
    u8 gaugeMaxE;
    u8 gaugeAuxA;
    u8 gaugeAuxB;
    u8 gaugeAuxC;
    u8 gaugeAuxD;
    u8 gaugeAuxE;
};
SIZE_ASSERT(shdPanelDrawParam0_tag, 44);
OFFSET_ASSERT(shdPanelDrawParam0_tag, unk0, 0);
OFFSET_ASSERT(shdPanelDrawParam0_tag, barFillA, 14);
OFFSET_ASSERT(shdPanelDrawParam0_tag, barFillB, 15);
OFFSET_ASSERT(shdPanelDrawParam0_tag, barFillC, 16);
OFFSET_ASSERT(shdPanelDrawParam0_tag, barFillD, 17);
OFFSET_ASSERT(shdPanelDrawParam0_tag, barFillE, 18);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeCurA, 19);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeCurB, 20);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeCurC, 21);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeCurD, 22);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeCurE, 23);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeOnA, 24);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeOnB, 25);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeOnC, 26);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeOnD, 27);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeOnE, 28);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAltA, 29);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAltB, 30);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAltC, 31);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAltD, 32);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAltE, 33);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeMaxA, 34);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeMaxB, 35);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeMaxC, 36);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeMaxD, 37);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeMaxE, 38);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAuxA, 39);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAuxB, 40);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAuxC, 41);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAuxD, 42);
OFFSET_ASSERT(shdPanelDrawParam0_tag, gaugeAuxE, 43);

struct shdPanelDrawParam10_tag
{
    u8 unk0[1];
    u8 gaugeSlotA;
    u8 gaugeSlotB;
    u8 gaugeSlotC;
    u8 gaugeSlotD;
    u8 unk5[3];
};
SIZE_ASSERT(shdPanelDrawParam10_tag, 8);
OFFSET_ASSERT(shdPanelDrawParam10_tag, unk0, 0);
OFFSET_ASSERT(shdPanelDrawParam10_tag, gaugeSlotA, 1);
OFFSET_ASSERT(shdPanelDrawParam10_tag, gaugeSlotB, 2);
OFFSET_ASSERT(shdPanelDrawParam10_tag, gaugeSlotC, 3);
OFFSET_ASSERT(shdPanelDrawParam10_tag, gaugeSlotD, 4);
OFFSET_ASSERT(shdPanelDrawParam10_tag, unk5, 5);

struct shdPanelDrawParam13_tag
{
    u8 unk0[132];
    u8 barEnA;
    u8 barEnB;
    u8 barEnC;
    u8 barEnD;
    u8 barEnE;
    u8 unk89[7];
};
SIZE_ASSERT(shdPanelDrawParam13_tag, 144);
OFFSET_ASSERT(shdPanelDrawParam13_tag, unk0, 0);
OFFSET_ASSERT(shdPanelDrawParam13_tag, barEnA, 132);
OFFSET_ASSERT(shdPanelDrawParam13_tag, barEnB, 133);
OFFSET_ASSERT(shdPanelDrawParam13_tag, barEnC, 134);
OFFSET_ASSERT(shdPanelDrawParam13_tag, barEnD, 135);
OFFSET_ASSERT(shdPanelDrawParam13_tag, barEnE, 136);
OFFSET_ASSERT(shdPanelDrawParam13_tag, unk89, 137);

struct shdPanelDrawParam6_tag
{
    u8 gaugeLevelA;
    u8 gaugeLevelB;
    u8 gaugeLevelC;
    u8 gaugeLevelD;
    u8 gaugeLevelE;
};
SIZE_ASSERT(shdPanelDrawParam6_tag, 5);
OFFSET_ASSERT(shdPanelDrawParam6_tag, gaugeLevelA, 0);
OFFSET_ASSERT(shdPanelDrawParam6_tag, gaugeLevelB, 1);
OFFSET_ASSERT(shdPanelDrawParam6_tag, gaugeLevelC, 2);
OFFSET_ASSERT(shdPanelDrawParam6_tag, gaugeLevelD, 3);
OFFSET_ASSERT(shdPanelDrawParam6_tag, gaugeLevelE, 4);

struct shdPanelParam0V2_tag
{
    u8 unk0[4];
    f32 rate;
};
SIZE_ASSERT(shdPanelParam0V2_tag, 8);
OFFSET_ASSERT(shdPanelParam0V2_tag, unk0, 0);
OFFSET_ASSERT(shdPanelParam0V2_tag, rate, 4);

struct shdPanelParam0V3_tag
{
    u8 unk0[6760];
    s64 pPrimHead;
    s64 pPrimMid;
    s64 pPrimTail;
};
SIZE_ASSERT(shdPanelParam0V3_tag, 6784);
OFFSET_ASSERT(shdPanelParam0V3_tag, unk0, 0);
OFFSET_ASSERT(shdPanelParam0V3_tag, pPrimHead, 6760);
OFFSET_ASSERT(shdPanelParam0V3_tag, pPrimMid, 6768);
OFFSET_ASSERT(shdPanelParam0V3_tag, pPrimTail, 6776);

struct shdPanelParam0_tag
{
    u8 unk0[552];
    s64 pTexture;
    f32 scaleX;
    f32 scaleY;
};
SIZE_ASSERT(shdPanelParam0_tag, 568);
OFFSET_ASSERT(shdPanelParam0_tag, unk0, 0);
OFFSET_ASSERT(shdPanelParam0_tag, pTexture, 552);
OFFSET_ASSERT(shdPanelParam0_tag, scaleX, 560);
OFFSET_ASSERT(shdPanelParam0_tag, scaleY, 564);

struct shdPersonaAnimNoneTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(shdPersonaAnimNoneTask_tag, 80);
OFFSET_ASSERT(shdPersonaAnimNoneTask_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaAnimNoneTask_tag, pWork, 72);

struct shdPersonaAnimRightTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(shdPersonaAnimRightTask_tag, 80);
OFFSET_ASSERT(shdPersonaAnimRightTask_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaAnimRightTask_tag, pWork, 72);

struct shdPersonaBgTexture_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(shdPersonaBgTexture_tag, 16);
OFFSET_ASSERT(shdPersonaBgTexture_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBgTexture_tag, pTexture, 8);

struct shdPersonaBgWork_tag
{
    u8 unk0[6968];
    s16 flags;
    u8 unk1b3a[550];
    shdPersonaBgTexture_tag *pBgTexture;
    f32 screenWidth;
    f32 screenHeight;
};
SIZE_ASSERT(shdPersonaBgWork_tag, 7536);
OFFSET_ASSERT(shdPersonaBgWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBgWork_tag, flags, 6968);
OFFSET_ASSERT(shdPersonaBgWork_tag, unk1b3a, 6970);
OFFSET_ASSERT(shdPersonaBgWork_tag, pBgTexture, 7520);
OFFSET_ASSERT(shdPersonaBgWork_tag, screenWidth, 7528);
OFFSET_ASSERT(shdPersonaBgWork_tag, screenHeight, 7532);

struct shdPersonaBonusApplyEntry_tag
{
    u8 unk0[172];
    s32 unkac;
};
SIZE_ASSERT(shdPersonaBonusApplyEntry_tag, 176);
OFFSET_ASSERT(shdPersonaBonusApplyEntry_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusApplyEntry_tag, unkac, 172);

struct shdPersonaBonusApplyWork_tag
{
    u8 unk0[72];
    shdPersonaBonusApplyEntry_tag *pEntry;
};
SIZE_ASSERT(shdPersonaBonusApplyWork_tag, 80);
OFFSET_ASSERT(shdPersonaBonusApplyWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusApplyWork_tag, pEntry, 72);

struct shdPersonaBonusApply_tag
{
    u8 unk0[48];
    shdPersonaBonusApplyWork_tag *pWork;
    shdPersonaBonusParams_tag *pParams;
};
SIZE_ASSERT(shdPersonaBonusApply_tag, 64);
OFFSET_ASSERT(shdPersonaBonusApply_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusApply_tag, pWork, 48);
OFFSET_ASSERT(shdPersonaBonusApply_tag, pParams, 56);

struct shdPersonaBonusParams_tag
{
    u8 unk0[132];
    u8 paramId;
};
SIZE_ASSERT(shdPersonaBonusParams_tag, 133);
OFFSET_ASSERT(shdPersonaBonusParams_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusParams_tag, paramId, 132);

struct shdPersonaBonusStateEntry_tag
{
    u8 unk0[12];
    s32 state;
};
SIZE_ASSERT(shdPersonaBonusStateEntry_tag, 16);
OFFSET_ASSERT(shdPersonaBonusStateEntry_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusStateEntry_tag, state, 12);

struct shdPersonaBonusState_tag
{
    u8 unk0[72];
    shdPersonaBonusStateEntry_tag *pEntry;
};
SIZE_ASSERT(shdPersonaBonusState_tag, 80);
OFFSET_ASSERT(shdPersonaBonusState_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusState_tag, pEntry, 72);

struct shdPersonaBurstEffectHandle_tag
{
    u8 unk0[10232];
    s32 count;
    u8 unk27fc[372];
    s64 startSize;
    s64 endSize;
    s64 curSize;
    s64 minSize;
    s64 maxSize;
    s32 duration;
    u8 pad_299c[4];
};
SIZE_ASSERT(shdPersonaBurstEffectHandle_tag, 10656);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, count, 10232);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, unk27fc, 10236);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, startSize, 10608);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, endSize, 10616);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, curSize, 10624);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, minSize, 10632);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, maxSize, 10640);
OFFSET_ASSERT(shdPersonaBurstEffectHandle_tag, duration, 10648);

struct shdPersonaCardSeqArgA_tag
{
    u8 unk0[72];
    shdPersonaCardSeqParamA_tag *pParam;
};
SIZE_ASSERT(shdPersonaCardSeqArgA_tag, 80);
OFFSET_ASSERT(shdPersonaCardSeqArgA_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqArgA_tag, pParam, 72);

struct shdPersonaCardSeqArgB_tag
{
    u8 unk0[72];
    shdPersonaCardSeqParamB_tag *pParam;
};
SIZE_ASSERT(shdPersonaCardSeqArgB_tag, 80);
OFFSET_ASSERT(shdPersonaCardSeqArgB_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqArgB_tag, pParam, 72);

struct shdPersonaCardSeqArgC_tag
{
    u8 unk0[72];
    shdPersonaCardSeqParamC_tag *pParam;
};
SIZE_ASSERT(shdPersonaCardSeqArgC_tag, 80);
OFFSET_ASSERT(shdPersonaCardSeqArgC_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqArgC_tag, pParam, 72);

struct shdPersonaCardSeqParamA_tag
{
    u8 unk0[4];
    s32 id;
};
SIZE_ASSERT(shdPersonaCardSeqParamA_tag, 8);
OFFSET_ASSERT(shdPersonaCardSeqParamA_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqParamA_tag, id, 4);

struct shdPersonaCardSeqParamB_tag
{
    u8 unk0[4];
    s32 id;
};
SIZE_ASSERT(shdPersonaCardSeqParamB_tag, 8);
OFFSET_ASSERT(shdPersonaCardSeqParamB_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqParamB_tag, id, 4);

struct shdPersonaCardSeqParamC_tag
{
    u8 unk0[12];
    u8 kind;
};
SIZE_ASSERT(shdPersonaCardSeqParamC_tag, 13);
OFFSET_ASSERT(shdPersonaCardSeqParamC_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqParamC_tag, kind, 12);

struct shdPersonaCopyTarget_tag
{
    u8 unk0[6];
    s16 targetId;
};
SIZE_ASSERT(shdPersonaCopyTarget_tag, 8);
OFFSET_ASSERT(shdPersonaCopyTarget_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaCopyTarget_tag, targetId, 6);

struct shdPersonaDispControlHandle_tag
{
    s64 pType;
    shdPersonaDispCtlHandleOwner_tag *pOwner;
    s64 pRefCounted;
    s64 pRefOwner;
};
SIZE_ASSERT(shdPersonaDispControlHandle_tag, 32);
OFFSET_ASSERT(shdPersonaDispControlHandle_tag, pType, 0);
OFFSET_ASSERT(shdPersonaDispControlHandle_tag, pOwner, 8);
OFFSET_ASSERT(shdPersonaDispControlHandle_tag, pRefCounted, 16);
OFFSET_ASSERT(shdPersonaDispControlHandle_tag, pRefOwner, 24);

struct shdPersonaDispCtlHandleBody_tag
{
    u8 unk0[24];
    s64 pVtable;
};
SIZE_ASSERT(shdPersonaDispCtlHandleBody_tag, 32);
OFFSET_ASSERT(shdPersonaDispCtlHandleBody_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaDispCtlHandleBody_tag, pVtable, 24);

struct shdPersonaDispCtlHandleOwner_tag
{
    shdPersonaDispCtlHandleBody_tag *pBody;
};
SIZE_ASSERT(shdPersonaDispCtlHandleOwner_tag, 8);
OFFSET_ASSERT(shdPersonaDispCtlHandleOwner_tag, pBody, 0);

struct shdPersonaDispObject_tag
{
    u8 unk0[8];
    shdPersonaDispSlot_tag *pSlot;
    s64 pRefCounted;
    s64 pRefHolder;
};
SIZE_ASSERT(shdPersonaDispObject_tag, 32);
OFFSET_ASSERT(shdPersonaDispObject_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaDispObject_tag, pSlot, 8);
OFFSET_ASSERT(shdPersonaDispObject_tag, pRefCounted, 16);
OFFSET_ASSERT(shdPersonaDispObject_tag, pRefHolder, 24);

struct shdPersonaDispParticle_tag
{
    s32 flags;
    u8 unk4[12952];
    s32 stateFlags;
    u8 unk32a0[24];
    s64 pNodeHead;
    s64 pNodeTail;
    s64 pDrawNode;
    u8 unk32d0[8];
    s64 pEmitNode;
    s64 pEmitParent;
    s64 pEmitNext;
    u8 unk32f0[8];
    s64 pTexA;
    s64 pTexB;
    s64 pTexC;
    u8 unk3310[8];
    s64 pMatA;
    s64 pMatB;
    s64 pMatC;
    u8 unk3330[8];
    s64 pMeshA;
    s64 pMeshB;
    s64 pMeshC;
    u8 unk3350[8];
    s64 pSubA;
    s64 pSubB;
    s64 pSubC;
    u8 unk3370[8];
    s64 pAnimA;
    s64 pAnimB;
    s64 pAnimC;
    u8 unk3390[8];
    s64 pCtrlA;
    s64 pCtrlB;
    s64 pCtrlC;
    u8 unk33b0[8];
    s64 pLightA;
    s64 pLightB;
    s64 pLightC;
    u8 unk33d0[8];
    s64 pFxA;
    s64 pFxB;
    s64 pFxC;
    s32 count;
    u8 unk33f4[4];
    s64 pExtra;
    u8 unk3400[136];
    s64 pEmitter;
    s32 emitMode;
    u8 unk3494[200];
    f32 lifeTime;
    f32 lifeLimit;
    u8 pad_3564[4];
};
SIZE_ASSERT(shdPersonaDispParticle_tag, 13672);
OFFSET_ASSERT(shdPersonaDispParticle_tag, flags, 0);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk4, 4);
OFFSET_ASSERT(shdPersonaDispParticle_tag, stateFlags, 12956);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk32a0, 12960);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pNodeHead, 12984);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pNodeTail, 12992);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pDrawNode, 13000);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk32d0, 13008);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pEmitNode, 13016);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pEmitParent, 13024);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pEmitNext, 13032);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk32f0, 13040);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pTexA, 13048);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pTexB, 13056);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pTexC, 13064);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk3310, 13072);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pMatA, 13080);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pMatB, 13088);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pMatC, 13096);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk3330, 13104);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pMeshA, 13112);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pMeshB, 13120);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pMeshC, 13128);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk3350, 13136);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pSubA, 13144);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pSubB, 13152);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pSubC, 13160);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk3370, 13168);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pAnimA, 13176);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pAnimB, 13184);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pAnimC, 13192);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk3390, 13200);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pCtrlA, 13208);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pCtrlB, 13216);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pCtrlC, 13224);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk33b0, 13232);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pLightA, 13240);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pLightB, 13248);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pLightC, 13256);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk33d0, 13264);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pFxA, 13272);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pFxB, 13280);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pFxC, 13288);
OFFSET_ASSERT(shdPersonaDispParticle_tag, count, 13296);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk33f4, 13300);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pExtra, 13304);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk3400, 13312);
OFFSET_ASSERT(shdPersonaDispParticle_tag, pEmitter, 13448);
OFFSET_ASSERT(shdPersonaDispParticle_tag, emitMode, 13456);
OFFSET_ASSERT(shdPersonaDispParticle_tag, unk3494, 13460);
OFFSET_ASSERT(shdPersonaDispParticle_tag, lifeTime, 13660);
OFFSET_ASSERT(shdPersonaDispParticle_tag, lifeLimit, 13664);

struct shdPersonaDispSlotEntry_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(shdPersonaDispSlotEntry_tag, 24);
OFFSET_ASSERT(shdPersonaDispSlotEntry_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaDispSlotEntry_tag, unk10, 16);

struct shdPersonaDispSlot_tag
{
    shdPersonaDispSlotEntry_tag *unk0;
};
SIZE_ASSERT(shdPersonaDispSlot_tag, 8);
OFFSET_ASSERT(shdPersonaDispSlot_tag, unk0, 0);

struct shdPersonaEffect2_tag
{
    u8 unk0[48];
    s64 pResUnit;
    u8 unk38[1296];
    s64 pEpl;
    s64 pNode;
};
SIZE_ASSERT(shdPersonaEffect2_tag, 1368);
OFFSET_ASSERT(shdPersonaEffect2_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaEffect2_tag, pResUnit, 48);
OFFSET_ASSERT(shdPersonaEffect2_tag, unk38, 56);
OFFSET_ASSERT(shdPersonaEffect2_tag, pEpl, 1352);
OFFSET_ASSERT(shdPersonaEffect2_tag, pNode, 1360);

struct shdPersonaEffectUpdateParam0_tag
{
    u8 unk0[66];
    s16 equipId;
    u8 unk44[6660];
    s64 pSprWork;
    u8 unk1a50[208];
    s64 pRectColor;
    u8 unk1b28[6004];
    s32 flags;
    f32 timeStart;
    f32 timeEnd;
    u8 unk32a8[684];
    f32 loopTime;
    f32 pulseTime;
    f32 sinTime;
    f32 blinkTime;
    u8 pad_3564[4];
};
SIZE_ASSERT(shdPersonaEffectUpdateParam0_tag, 13672);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, equipId, 66);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, unk44, 68);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, pSprWork, 6728);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, unk1a50, 6736);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, pRectColor, 6944);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, unk1b28, 6952);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, flags, 12956);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, timeStart, 12960);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, timeEnd, 12964);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, unk32a8, 12968);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, loopTime, 13652);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, pulseTime, 13656);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, sinTime, 13660);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0_tag, blinkTime, 13664);

struct shdPersonaFadeAnimData_tag
{
    u8 unk0[15968];
    s64 pEntryList;
};
SIZE_ASSERT(shdPersonaFadeAnimData_tag, 15976);
OFFSET_ASSERT(shdPersonaFadeAnimData_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeAnimData_tag, pEntryList, 15968);

struct shdPersonaFadeHandle_tag
{
    u8 unk0[72];
    shdPersonaFadeWork_tag *pWork;
};
SIZE_ASSERT(shdPersonaFadeHandle_tag, 80);
OFFSET_ASSERT(shdPersonaFadeHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeHandle_tag, pWork, 72);

struct shdPersonaFadeOutBuffer_tag
{
    u8 unk0[12];
    s32 unkc;
    u8 unk10[14648];
    shdPersonaFadeOutLink_tag *unk3948;
};
SIZE_ASSERT(shdPersonaFadeOutBuffer_tag, 14672);
OFFSET_ASSERT(shdPersonaFadeOutBuffer_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutBuffer_tag, unkc, 12);
OFFSET_ASSERT(shdPersonaFadeOutBuffer_tag, unk10, 16);
OFFSET_ASSERT(shdPersonaFadeOutBuffer_tag, unk3948, 14664);

struct shdPersonaFadeOutEntry_tag
{
    u8 unk0[72];
    shdPersonaFadeOutBuffer_tag *pBuffer;
};
SIZE_ASSERT(shdPersonaFadeOutEntry_tag, 80);
OFFSET_ASSERT(shdPersonaFadeOutEntry_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutEntry_tag, pBuffer, 72);

struct shdPersonaFadeOutLink_tag
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(shdPersonaFadeOutLink_tag, 80);
OFFSET_ASSERT(shdPersonaFadeOutLink_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutLink_tag, unk48, 72);

struct shdPersonaFadeOutRightBuffer_tag
{
    u8 unk0[12];
    s32 unkc;
    u8 unk10[14648];
    shdPersonaFadeOutRightLink_tag *unk3948;
};
SIZE_ASSERT(shdPersonaFadeOutRightBuffer_tag, 14672);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer_tag, unkc, 12);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer_tag, unk10, 16);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer_tag, unk3948, 14664);

struct shdPersonaFadeOutRightEntry_tag
{
    u8 unk0[72];
    shdPersonaFadeOutRightBuffer_tag *pBuffer;
};
SIZE_ASSERT(shdPersonaFadeOutRightEntry_tag, 80);
OFFSET_ASSERT(shdPersonaFadeOutRightEntry_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightEntry_tag, pBuffer, 72);

struct shdPersonaFadeOutRightLink_tag
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(shdPersonaFadeOutRightLink_tag, 80);
OFFSET_ASSERT(shdPersonaFadeOutRightLink_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightLink_tag, unk48, 72);

struct shdPersonaFadeOutRightTask_tag
{
    u8 unk0[72];
    shdPersonaFadeOutRightWork_tag *pWork;
};
SIZE_ASSERT(shdPersonaFadeOutRightTask_tag, 80);
OFFSET_ASSERT(shdPersonaFadeOutRightTask_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightTask_tag, pWork, 72);

struct shdPersonaFadeOutRightWork_tag
{
    u8 unk0[32];
    shdPersonaFadeOutRightEntry_tag *pEntry;
};
SIZE_ASSERT(shdPersonaFadeOutRightWork_tag, 40);
OFFSET_ASSERT(shdPersonaFadeOutRightWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightWork_tag, pEntry, 32);

struct shdPersonaFadeOutTask_tag
{
    u8 unk0[72];
    shdPersonaFadeOutWork_tag *pWork;
};
SIZE_ASSERT(shdPersonaFadeOutTask_tag, 80);
OFFSET_ASSERT(shdPersonaFadeOutTask_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutTask_tag, pWork, 72);

struct shdPersonaFadeOutWork_tag
{
    u8 unk0[32];
    shdPersonaFadeOutEntry_tag *pEntry;
};
SIZE_ASSERT(shdPersonaFadeOutWork_tag, 40);
OFFSET_ASSERT(shdPersonaFadeOutWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutWork_tag, pEntry, 32);

struct shdPersonaFadeWork_tag
{
    u8 unk0[1312];
    shdPersonaFadeAnimData_tag *pAnimData;
};
SIZE_ASSERT(shdPersonaFadeWork_tag, 1320);
OFFSET_ASSERT(shdPersonaFadeWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeWork_tag, pAnimData, 1312);

struct shdPersonaFanEffectHandle_tag
{
    u8 unk0[12008];
    s32 state;
    f32 posX;
    f32 posY;
    s32 speedYCopy;
    f32 speedX;
    f32 speedY;
    f32 speedZ;
};
SIZE_ASSERT(shdPersonaFanEffectHandle_tag, 12036);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, state, 12008);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, posX, 12012);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, posY, 12016);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, speedYCopy, 12020);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, speedX, 12024);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, speedY, 12028);
OFFSET_ASSERT(shdPersonaFanEffectHandle_tag, speedZ, 12032);

struct shdPersonaListMenuItem_tag
{
    s64 pVtbl;
    shdPersonaListMenuParent_tag *pParent;
    s64 pPrev;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pRefE;
};
SIZE_ASSERT(shdPersonaListMenuItem_tag, 64);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pVtbl, 0);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pParent, 8);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pPrev, 16);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pRefA, 24);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pRefB, 32);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pRefC, 40);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pRefD, 48);
OFFSET_ASSERT(shdPersonaListMenuItem_tag, pRefE, 56);

struct shdPersonaListMenuParentLink_tag
{
    u8 unk0[24];
    s64 pLink;
};
SIZE_ASSERT(shdPersonaListMenuParentLink_tag, 32);
OFFSET_ASSERT(shdPersonaListMenuParentLink_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaListMenuParentLink_tag, pLink, 24);

struct shdPersonaListMenuParent_tag
{
    shdPersonaListMenuParentLink_tag *pVtbl;
};
SIZE_ASSERT(shdPersonaListMenuParent_tag, 8);
OFFSET_ASSERT(shdPersonaListMenuParent_tag, pVtbl, 0);

struct shdPersonaModelAnimTable_tag
{
    u8 unk0[15968];
    s64 pEntries;
};
SIZE_ASSERT(shdPersonaModelAnimTable_tag, 15976);
OFFSET_ASSERT(shdPersonaModelAnimTable_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaModelAnimTable_tag, pEntries, 15968);

struct shdPersonaModelData_tag
{
    u8 unk0[1312];
    shdPersonaModelAnimTable_tag *pAnimTable;
};
SIZE_ASSERT(shdPersonaModelData_tag, 1320);
OFFSET_ASSERT(shdPersonaModelData_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaModelData_tag, pAnimTable, 1312);

struct shdPersonaModelHolder_tag
{
    u8 unk0[72];
    shdPersonaModelData_tag *pModelData;
};
SIZE_ASSERT(shdPersonaModelHolder_tag, 80);
OFFSET_ASSERT(shdPersonaModelHolder_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaModelHolder_tag, pModelData, 72);

struct shdPersonaMouseOwner_tag
{
    u8 unk0[16];
    s32 state;
    u8 unk14[4];
    s64 pHandle;
    s64 pRefBase;
    s64 pRefTex;
    s64 pRefMesh;
    s64 pRefSprite;
    s64 pRefFont;
    s64 pRefSound;
    s64 pRefMotion;
    s64 pRefModel;
    s64 pRefEffect;
    s64 pRefCamera;
    s64 pRefLight;
    s64 pRefAnim;
    s64 pRefCell;
    s64 pRefLayer;
    s64 pRefPanel;
    s64 pRefButton;
    s64 pRefIcon;
    s64 pRefText;
    s64 pRefFrame;
    s64 pRefBox;
    s64 pRefPoint;
    s64 pRefEdge;
    s64 pRefLine;
    s64 pRefTrack;
    s64 pRefTimer;
    s64 pRefEvent;
    s64 pRefInput;
    s64 pRefOutput;
    s64 pRefSlot;
    s64 pRefHold;
    s64 pRefLast;
};
SIZE_ASSERT(shdPersonaMouseOwner_tag, 280);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, state, 16);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, unk14, 20);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pHandle, 24);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefBase, 32);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefTex, 40);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefMesh, 48);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefSprite, 56);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefFont, 64);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefSound, 72);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefMotion, 80);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefModel, 88);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefEffect, 96);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefCamera, 104);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefLight, 112);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefAnim, 120);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefCell, 128);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefLayer, 136);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefPanel, 144);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefButton, 152);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefIcon, 160);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefText, 168);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefFrame, 176);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefBox, 184);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefPoint, 192);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefEdge, 200);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefLine, 208);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefTrack, 216);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefTimer, 224);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefEvent, 232);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefInput, 240);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefOutput, 248);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefSlot, 256);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefHold, 264);
OFFSET_ASSERT(shdPersonaMouseOwner_tag, pRefLast, 272);

struct shdPersonaMouseWork_tag
{
    u8 unk0[8];
    s64 pAllocator;
    s32 flags;
    u8 unk14[4];
    s64 pData;
};
SIZE_ASSERT(shdPersonaMouseWork_tag, 32);
OFFSET_ASSERT(shdPersonaMouseWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaMouseWork_tag, pAllocator, 8);
OFFSET_ASSERT(shdPersonaMouseWork_tag, flags, 16);
OFFSET_ASSERT(shdPersonaMouseWork_tag, unk14, 20);
OFFSET_ASSERT(shdPersonaMouseWork_tag, pData, 24);

struct shdPersonaPanelData_tag
{
    u8 unk0[4];
    s16 curIndex;
    s16 prevIndex;
    s16 mode;
    u8 unka[98];
    s16 level;
    u8 unk6e[450];
    s16 listNum;
    u8 unk232[8];
    s16 active;
    u8 unk23c[784];
    u8 flags;
    u8 unk54d[191];
    f32 unk60c;
    f32 unk610;
    f32 unk614;
    f32 unk618;
    f32 unk61c;
    f32 unk620;
    f32 unk624;
    f32 unk628;
    f32 unk62c;
    f32 unk630;
    f32 unk634;
    f32 unk638;
    f32 unk63c;
    f32 unk640;
    f32 unk644;
    f32 unk648;
};
SIZE_ASSERT(shdPersonaPanelData_tag, 1612);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelData_tag, curIndex, 4);
OFFSET_ASSERT(shdPersonaPanelData_tag, prevIndex, 6);
OFFSET_ASSERT(shdPersonaPanelData_tag, mode, 8);
OFFSET_ASSERT(shdPersonaPanelData_tag, unka, 10);
OFFSET_ASSERT(shdPersonaPanelData_tag, level, 108);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk6e, 110);
OFFSET_ASSERT(shdPersonaPanelData_tag, listNum, 560);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk232, 562);
OFFSET_ASSERT(shdPersonaPanelData_tag, active, 570);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk23c, 572);
OFFSET_ASSERT(shdPersonaPanelData_tag, flags, 1356);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk54d, 1357);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk60c, 1548);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk610, 1552);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk614, 1556);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk618, 1560);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk61c, 1564);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk620, 1568);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk624, 1572);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk628, 1576);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk62c, 1580);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk630, 1584);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk634, 1588);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk638, 1592);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk63c, 1596);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk640, 1600);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk644, 1604);
OFFSET_ASSERT(shdPersonaPanelData_tag, unk648, 1608);

struct shdPersonaPanelFade_tag
{
    u8 unk0[312];
    f32 alpha;
    f32 alphaTarget;
    u8 unk140[24];
    s16 flags;
    u8 unk15a[2];
    f32 moveCur;
    f32 moveRate;
    f32 moveTarget;
    u8 unk168[32];
    s16 stateFlags;
    u8 unk18a[2];
    f32 sizeCur;
    f32 sizeRate;
    f32 sizeTarget;
    u8 unk198[8];
};
SIZE_ASSERT(shdPersonaPanelFade_tag, 416);
OFFSET_ASSERT(shdPersonaPanelFade_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelFade_tag, alpha, 312);
OFFSET_ASSERT(shdPersonaPanelFade_tag, alphaTarget, 316);
OFFSET_ASSERT(shdPersonaPanelFade_tag, unk140, 320);
OFFSET_ASSERT(shdPersonaPanelFade_tag, flags, 344);
OFFSET_ASSERT(shdPersonaPanelFade_tag, unk15a, 346);
OFFSET_ASSERT(shdPersonaPanelFade_tag, moveCur, 348);
OFFSET_ASSERT(shdPersonaPanelFade_tag, moveRate, 352);
OFFSET_ASSERT(shdPersonaPanelFade_tag, moveTarget, 356);
OFFSET_ASSERT(shdPersonaPanelFade_tag, unk168, 360);
OFFSET_ASSERT(shdPersonaPanelFade_tag, stateFlags, 392);
OFFSET_ASSERT(shdPersonaPanelFade_tag, unk18a, 394);
OFFSET_ASSERT(shdPersonaPanelFade_tag, sizeCur, 396);
OFFSET_ASSERT(shdPersonaPanelFade_tag, sizeRate, 400);
OFFSET_ASSERT(shdPersonaPanelFade_tag, sizeTarget, 404);
OFFSET_ASSERT(shdPersonaPanelFade_tag, unk198, 408);

struct shdPersonaPanelState_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[76];
    s32 count;
};
SIZE_ASSERT(shdPersonaPanelState_tag, 96);
OFFSET_ASSERT(shdPersonaPanelState_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelState_tag, pTask, 8);
OFFSET_ASSERT(shdPersonaPanelState_tag, unk10, 16);
OFFSET_ASSERT(shdPersonaPanelState_tag, count, 92);

struct shdPersonaPanelStatus_tag
{
    u8 unk0[72];
    s32 unk48;
    u8 unk4c[216];
    u8 visible;
    u8 unk125[3];
};
SIZE_ASSERT(shdPersonaPanelStatus_tag, 296);
OFFSET_ASSERT(shdPersonaPanelStatus_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelStatus_tag, unk48, 72);
OFFSET_ASSERT(shdPersonaPanelStatus_tag, unk4c, 76);
OFFSET_ASSERT(shdPersonaPanelStatus_tag, visible, 292);
OFFSET_ASSERT(shdPersonaPanelStatus_tag, unk125, 293);

struct shdPersonaParamReachEntry_tag
{
    u8 unk0[72];
    s64 pPersonaWork;
};
SIZE_ASSERT(shdPersonaParamReachEntry_tag, 80);
OFFSET_ASSERT(shdPersonaParamReachEntry_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaParamReachEntry_tag, pPersonaWork, 72);

struct shdPersonaParamReach_tag
{
    u8 unk0[12];
    s16 baseA;
    s16 baseB;
    s16 baseC;
    s16 baseD;
    s16 baseE;
    u8 reachA;
    u8 reachB;
    u8 reachC;
    u8 reachD;
    u8 reachE;
    u8 unk1b[13];
    shdPersonaParamReachEntry_tag *pEntry;
    u8 unk30[7];
    u8 limitA;
    u8 limitB;
    u8 limitC;
    u8 limitD;
    u8 limitE;
    s16 enableA;
    s16 enableB;
    s16 enableC;
    s16 enableD;
    s16 enableE;
    u8 pad_46[2];
};
SIZE_ASSERT(shdPersonaParamReach_tag, 72);
OFFSET_ASSERT(shdPersonaParamReach_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaParamReach_tag, baseA, 12);
OFFSET_ASSERT(shdPersonaParamReach_tag, baseB, 14);
OFFSET_ASSERT(shdPersonaParamReach_tag, baseC, 16);
OFFSET_ASSERT(shdPersonaParamReach_tag, baseD, 18);
OFFSET_ASSERT(shdPersonaParamReach_tag, baseE, 20);
OFFSET_ASSERT(shdPersonaParamReach_tag, reachA, 22);
OFFSET_ASSERT(shdPersonaParamReach_tag, reachB, 23);
OFFSET_ASSERT(shdPersonaParamReach_tag, reachC, 24);
OFFSET_ASSERT(shdPersonaParamReach_tag, reachD, 25);
OFFSET_ASSERT(shdPersonaParamReach_tag, reachE, 26);
OFFSET_ASSERT(shdPersonaParamReach_tag, unk1b, 27);
OFFSET_ASSERT(shdPersonaParamReach_tag, pEntry, 40);
OFFSET_ASSERT(shdPersonaParamReach_tag, unk30, 48);
OFFSET_ASSERT(shdPersonaParamReach_tag, limitA, 55);
OFFSET_ASSERT(shdPersonaParamReach_tag, limitB, 56);
OFFSET_ASSERT(shdPersonaParamReach_tag, limitC, 57);
OFFSET_ASSERT(shdPersonaParamReach_tag, limitD, 58);
OFFSET_ASSERT(shdPersonaParamReach_tag, limitE, 59);
OFFSET_ASSERT(shdPersonaParamReach_tag, enableA, 60);
OFFSET_ASSERT(shdPersonaParamReach_tag, enableB, 62);
OFFSET_ASSERT(shdPersonaParamReach_tag, enableC, 64);
OFFSET_ASSERT(shdPersonaParamReach_tag, enableD, 66);
OFFSET_ASSERT(shdPersonaParamReach_tag, enableE, 68);

struct shdPersonaParamUp_tag
{
    u8 paramKind;
    u8 upA;
    u8 upB;
    u8 upC;
    u8 upD;
};
SIZE_ASSERT(shdPersonaParamUp_tag, 5);
OFFSET_ASSERT(shdPersonaParamUp_tag, paramKind, 0);
OFFSET_ASSERT(shdPersonaParamUp_tag, upA, 1);
OFFSET_ASSERT(shdPersonaParamUp_tag, upB, 2);
OFFSET_ASSERT(shdPersonaParamUp_tag, upC, 3);
OFFSET_ASSERT(shdPersonaParamUp_tag, upD, 4);

struct shdPersonaRingEffectHandle_tag
{
    u8 unk0[12404];
    s32 frame;
    f32 scaleX;
    f32 scaleY;
    s64 pulseRate;
    s32 pulseSpd;
    u8 unk308c[16];
    s32 activeNum;
    u8 unk30a0[8];
    s32 step;
    f32 offsetX;
    f32 offsetY;
    u8 unk30b4[8];
    s32 timeScale;
    s64 timeBase;
    s64 alpha;
    s32 flags;
    u8 unk30d4[8];
    s32 startFrame;
    f32 posX;
    f32 posY;
    s64 startAngle;
    s32 endAngle;
    u8 unk30f4[16];
    s32 hidden;
    u8 unk3108[8];
    s32 state;
    f32 radius;
    f32 radiusEnd;
    u8 unk311c[16];
    s32 lifeNum;
    u8 unk3130[86832];
    s64 unk18460;
    u8 unk18468[56];
    s64 unk184a0;
    u8 unk184a8[248];
    s64 unk185a0;
    u8 unk185a8[504];
    s64 unk187a0;
    u8 unk187a8[56];
    s64 unk187e0;
    u8 unk187e8[248];
    s64 unk188e0;
    u8 unk188e8[56];
    s64 unk18920;
    u8 unk18928[120];
    s64 unk189a0;
};
SIZE_ASSERT(shdPersonaRingEffectHandle_tag, 100776);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, frame, 12404);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, scaleX, 12408);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, scaleY, 12412);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, pulseRate, 12416);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, pulseSpd, 12424);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk308c, 12428);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, activeNum, 12444);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk30a0, 12448);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, step, 12456);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, offsetX, 12460);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, offsetY, 12464);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk30b4, 12468);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, timeScale, 12476);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, timeBase, 12480);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, alpha, 12488);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, flags, 12496);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk30d4, 12500);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, startFrame, 12508);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, posX, 12512);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, posY, 12516);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, startAngle, 12520);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, endAngle, 12528);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk30f4, 12532);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, hidden, 12548);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk3108, 12552);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, state, 12560);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, radius, 12564);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, radiusEnd, 12568);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk311c, 12572);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, lifeNum, 12588);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk3130, 12592);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk18460, 99424);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk18468, 99432);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk184a0, 99488);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk184a8, 99496);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk185a0, 99744);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk185a8, 99752);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk187a0, 100256);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk187a8, 100264);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk187e0, 100320);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk187e8, 100328);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk188e0, 100576);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk188e8, 100584);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk18920, 100640);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk18928, 100648);
OFFSET_ASSERT(shdPersonaRingEffectHandle_tag, unk189a0, 100768);

struct shdPersonaSeqLRStateArg_tag
{
    u8 unk0[4];
    s32 state;
};
SIZE_ASSERT(shdPersonaSeqLRStateArg_tag, 8);
OFFSET_ASSERT(shdPersonaSeqLRStateArg_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSeqLRStateArg_tag, state, 4);

struct shdPersonaSeqLRState_tag
{
    u8 data[72];
    shdPersonaSeqLRStateArg_tag *pWork;
};
SIZE_ASSERT(shdPersonaSeqLRState_tag, 80);
OFFSET_ASSERT(shdPersonaSeqLRState_tag, data, 0);
OFFSET_ASSERT(shdPersonaSeqLRState_tag, pWork, 72);

struct shdPersonaSeqResultItem_tag
{
    u8 unk0[12];
    u8 result;
};
SIZE_ASSERT(shdPersonaSeqResultItem_tag, 13);
OFFSET_ASSERT(shdPersonaSeqResultItem_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSeqResultItem_tag, result, 12);

struct shdPersonaSeqResult_tag
{
    u8 data[72];
    shdPersonaSeqResultItem_tag *pWork;
};
SIZE_ASSERT(shdPersonaSeqResult_tag, 80);
OFFSET_ASSERT(shdPersonaSeqResult_tag, data, 0);
OFFSET_ASSERT(shdPersonaSeqResult_tag, pWork, 72);

struct shdPersonaSeqStateArg_tag
{
    u8 unk0[4];
    s32 state;
};
SIZE_ASSERT(shdPersonaSeqStateArg_tag, 8);
OFFSET_ASSERT(shdPersonaSeqStateArg_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSeqStateArg_tag, state, 4);

struct shdPersonaSeqState_tag
{
    u8 data[72];
    shdPersonaSeqStateArg_tag *pWork;
};
SIZE_ASSERT(shdPersonaSeqState_tag, 80);
OFFSET_ASSERT(shdPersonaSeqState_tag, data, 0);
OFFSET_ASSERT(shdPersonaSeqState_tag, pWork, 72);

struct shdPersonaShadowHandleState_tag
{
    u8 unk0[28];
    s32 flags;
};
SIZE_ASSERT(shdPersonaShadowHandleState_tag, 32);
OFFSET_ASSERT(shdPersonaShadowHandleState_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaShadowHandleState_tag, flags, 28);

struct shdPersonaShadowHandle_tag
{
    u8 unk0[72];
    shdPersonaShadowHandleState_tag *pState;
};
SIZE_ASSERT(shdPersonaShadowHandle_tag, 80);
OFFSET_ASSERT(shdPersonaShadowHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaShadowHandle_tag, pState, 72);

struct shdPersonaSkillAddSelParam_tag
{
    u8 unk0[8];
    s64 pSelObj;
};
SIZE_ASSERT(shdPersonaSkillAddSelParam_tag, 16);
OFFSET_ASSERT(shdPersonaSkillAddSelParam_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillAddSelParam_tag, pSelObj, 8);

struct shdPersonaSkillCardParam_tag
{
    u8 unk0[4];
    s32 unk4;
    s32 paramA;
    s32 unkc;
    s32 paramB;
    s32 unk14;
    s32 paramC;
    s32 unk1c;
};
SIZE_ASSERT(shdPersonaSkillCardParam_tag, 32);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, unk4, 4);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, paramA, 8);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, unkc, 12);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, paramB, 16);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, unk14, 20);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, paramC, 24);
OFFSET_ASSERT(shdPersonaSkillCardParam_tag, unk1c, 28);

struct shdPersonaSkillCostEntry_tag
{
    u8 unk0[72];
    s64 pPersona;
};
SIZE_ASSERT(shdPersonaSkillCostEntry_tag, 80);
OFFSET_ASSERT(shdPersonaSkillCostEntry_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillCostEntry_tag, pPersona, 72);

struct shdPersonaSkillCostPanel_tag
{
    u8 unk0[8];
    shdPersonaSkillCostEntry_tag *pEntry;
    u8 unk10[8];
    s64 pCosts;
    u8 unk20[92];
    s32 unk7c;
    f32 unk80;
    u8 unk84[160];
    s32 unk124;
    s32 unk128;
    f32 unk12c;
    f32 unk130;
    f32 unk134;
    u8 unk138[112];
    s32 unk1a8;
    s32 unk1ac;
    u8 unk1b0[160];
    s32 unk250;
    s32 unk254;
    f32 unk258;
    f32 unk25c;
    f32 unk260;
    u8 unk264[112];
    s32 unk2d4;
    s32 unk2d8;
    u8 unk2dc[160];
    s32 unk37c;
    s32 unk380;
    f32 unk384;
    f32 unk388;
    f32 unk38c;
    u8 unk390[40];
};
SIZE_ASSERT(shdPersonaSkillCostPanel_tag, 952);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, pEntry, 8);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk10, 16);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, pCosts, 24);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk20, 32);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk7c, 124);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk80, 128);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk84, 132);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk124, 292);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk128, 296);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk12c, 300);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk130, 304);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk134, 308);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk138, 312);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk1a8, 424);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk1ac, 428);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk1b0, 432);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk250, 592);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk254, 596);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk258, 600);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk25c, 604);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk260, 608);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk264, 612);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk2d4, 724);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk2d8, 728);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk2dc, 732);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk37c, 892);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk380, 896);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk384, 900);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk388, 904);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk38c, 908);
OFFSET_ASSERT(shdPersonaSkillCostPanel_tag, unk390, 912);

struct shdPersonaSkillEffectType_tag
{
    s64 effectType;
};
SIZE_ASSERT(shdPersonaSkillEffectType_tag, 8);
OFFSET_ASSERT(shdPersonaSkillEffectType_tag, effectType, 0);

struct shdPersonaSkillFlagTask_tag
{
    u8 unk0[72];
    s64 pFlags;
};
SIZE_ASSERT(shdPersonaSkillFlagTask_tag, 80);
OFFSET_ASSERT(shdPersonaSkillFlagTask_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillFlagTask_tag, pFlags, 72);

struct shdPersonaSkillIdSet_tag
{
    u8 skillId0[2];
    s16 skillId1;
    s16 skillId2;
    s16 skillId3;
    s16 skillId4;
    s16 skillId5;
    s16 skillId6;
    s16 skillId7;
};
SIZE_ASSERT(shdPersonaSkillIdSet_tag, 16);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId0, 0);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId1, 2);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId2, 4);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId3, 6);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId4, 8);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId5, 10);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId6, 12);
OFFSET_ASSERT(shdPersonaSkillIdSet_tag, skillId7, 14);

struct shdPersonaSkillList3_tag
{
    s64 selIdx;
    u8 unk8[1348];
    u8 updateFlag;
    u8 unk54d[8871];
    s16 flags;
    u8 unk27f6[422];
    s32 baseVal;
    s32 baseMin;
    s32 baseMax;
    s32 growRate;
    s32 growMin;
    s32 growMax;
    s32 lvBonus;
    s32 lvBonusMax;
    s32 cmdPow;
    s32 cmdRange;
    s32 cmdCost;
    s32 cmdTime;
    s32 hitRate;
    s32 critRate;
    s32 evadeRate;
    s32 guardRate;
    s32 dmgMin;
    s32 dmgMax;
    s32 effectVal;
    s32 effectTime;
    u8 unk29ec[8];
    s32 scaleA;
    s32 lastBaseVal;
    s32 lastBaseMin;
    s64 pSkillNext;
    s64 pSkillPrev;
    s32 scaleB;
    s32 curBaseMax;
    s32 curGrowRate;
    u8 unk2a1c[16];
    s32 scaleC;
    s32 curGrowMin;
    s32 curGrowMax;
    s64 pUnit;
    s64 pTarget;
    s32 scaleD;
    s32 curLvBonus;
    s32 curLvBonusMax;
    u8 unk2a54[16];
    s32 scaleE;
    s32 curCmdPow;
    s32 curCmdRange;
    s64 pItem;
    s64 pIcon;
    s32 scaleF;
    s32 curCmdCost;
    s32 curCmdTime;
    u8 unk2a8c[16];
    s32 scaleG;
    s32 curHitRate;
    s32 curCritRate;
    s64 pPanel;
    s64 pCursor;
    s32 scaleH;
    s32 curEvadeRate;
    s32 curGuardRate;
    u8 unk2ac4[16];
    s32 scaleI;
    s32 curDmgMin;
    s32 curDmgMax;
    s64 pEffectSrc;
    s64 pEffectDst;
    s32 scaleJ;
    s32 curEffectVal;
    s32 curEffectTime;
    u8 unk2afc[74852];
    s64 unk14f60;
    u8 unk14f68[376];
    s64 unk150e0;
    u8 unk150e8[56];
    s64 unk15120;
    u8 unk15128[376];
    s64 unk152a0;
    u8 unk152a8[56];
    s64 unk152e0;
    u8 unk152e8[376];
    s64 unk15460;
    u8 unk15468[56];
    s64 unk154a0;
    u8 unk154a8[376];
    s64 unk15620;
    u8 unk15628[56];
    s64 unk15660;
    u8 unk15668[376];
    s64 unk157e0;
};
SIZE_ASSERT(shdPersonaSkillList3_tag, 88040);
OFFSET_ASSERT(shdPersonaSkillList3_tag, selIdx, 0);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk8, 8);
OFFSET_ASSERT(shdPersonaSkillList3_tag, updateFlag, 1356);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk54d, 1357);
OFFSET_ASSERT(shdPersonaSkillList3_tag, flags, 10228);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk27f6, 10230);
OFFSET_ASSERT(shdPersonaSkillList3_tag, baseVal, 10652);
OFFSET_ASSERT(shdPersonaSkillList3_tag, baseMin, 10656);
OFFSET_ASSERT(shdPersonaSkillList3_tag, baseMax, 10660);
OFFSET_ASSERT(shdPersonaSkillList3_tag, growRate, 10664);
OFFSET_ASSERT(shdPersonaSkillList3_tag, growMin, 10668);
OFFSET_ASSERT(shdPersonaSkillList3_tag, growMax, 10672);
OFFSET_ASSERT(shdPersonaSkillList3_tag, lvBonus, 10676);
OFFSET_ASSERT(shdPersonaSkillList3_tag, lvBonusMax, 10680);
OFFSET_ASSERT(shdPersonaSkillList3_tag, cmdPow, 10684);
OFFSET_ASSERT(shdPersonaSkillList3_tag, cmdRange, 10688);
OFFSET_ASSERT(shdPersonaSkillList3_tag, cmdCost, 10692);
OFFSET_ASSERT(shdPersonaSkillList3_tag, cmdTime, 10696);
OFFSET_ASSERT(shdPersonaSkillList3_tag, hitRate, 10700);
OFFSET_ASSERT(shdPersonaSkillList3_tag, critRate, 10704);
OFFSET_ASSERT(shdPersonaSkillList3_tag, evadeRate, 10708);
OFFSET_ASSERT(shdPersonaSkillList3_tag, guardRate, 10712);
OFFSET_ASSERT(shdPersonaSkillList3_tag, dmgMin, 10716);
OFFSET_ASSERT(shdPersonaSkillList3_tag, dmgMax, 10720);
OFFSET_ASSERT(shdPersonaSkillList3_tag, effectVal, 10724);
OFFSET_ASSERT(shdPersonaSkillList3_tag, effectTime, 10728);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk29ec, 10732);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleA, 10740);
OFFSET_ASSERT(shdPersonaSkillList3_tag, lastBaseVal, 10744);
OFFSET_ASSERT(shdPersonaSkillList3_tag, lastBaseMin, 10748);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pSkillNext, 10752);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pSkillPrev, 10760);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleB, 10768);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curBaseMax, 10772);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curGrowRate, 10776);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk2a1c, 10780);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleC, 10796);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curGrowMin, 10800);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curGrowMax, 10804);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pUnit, 10808);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pTarget, 10816);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleD, 10824);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curLvBonus, 10828);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curLvBonusMax, 10832);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk2a54, 10836);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleE, 10852);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curCmdPow, 10856);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curCmdRange, 10860);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pItem, 10864);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pIcon, 10872);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleF, 10880);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curCmdCost, 10884);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curCmdTime, 10888);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk2a8c, 10892);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleG, 10908);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curHitRate, 10912);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curCritRate, 10916);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pPanel, 10920);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pCursor, 10928);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleH, 10936);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curEvadeRate, 10940);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curGuardRate, 10944);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk2ac4, 10948);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleI, 10964);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curDmgMin, 10968);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curDmgMax, 10972);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pEffectSrc, 10976);
OFFSET_ASSERT(shdPersonaSkillList3_tag, pEffectDst, 10984);
OFFSET_ASSERT(shdPersonaSkillList3_tag, scaleJ, 10992);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curEffectVal, 10996);
OFFSET_ASSERT(shdPersonaSkillList3_tag, curEffectTime, 11000);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk2afc, 11004);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk14f60, 85856);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk14f68, 85864);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk150e0, 86240);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk150e8, 86248);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15120, 86304);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15128, 86312);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk152a0, 86688);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk152a8, 86696);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk152e0, 86752);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk152e8, 86760);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15460, 87136);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15468, 87144);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk154a0, 87200);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk154a8, 87208);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15620, 87584);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15628, 87592);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15660, 87648);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk15668, 87656);
OFFSET_ASSERT(shdPersonaSkillList3_tag, unk157e0, 88032);

struct shdPersonaSkillSlotState_tag
{
    u8 unk0[14664];
    s64 pStatus;
};
SIZE_ASSERT(shdPersonaSkillSlotState_tag, 14672);
OFFSET_ASSERT(shdPersonaSkillSlotState_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillSlotState_tag, pStatus, 14664);

struct shdPersonaSkillSlotTask_tag
{
    u8 unk0[72];
    shdPersonaSkillSlotState_tag *pState;
};
SIZE_ASSERT(shdPersonaSkillSlotTask_tag, 80);
OFFSET_ASSERT(shdPersonaSkillSlotTask_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillSlotTask_tag, pState, 72);

struct shdPersonaSparkleFlagEx_tag
{
    u8 unk0[1];
    u8 flags;
};
SIZE_ASSERT(shdPersonaSparkleFlagEx_tag, 2);
OFFSET_ASSERT(shdPersonaSparkleFlagEx_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSparkleFlagEx_tag, flags, 1);

struct shdPersonaSparkleFlagRight_tag
{
    u8 flags;
};
SIZE_ASSERT(shdPersonaSparkleFlagRight_tag, 1);
OFFSET_ASSERT(shdPersonaSparkleFlagRight_tag, flags, 0);

struct shdPersonaSparkleFlag_tag
{
    u8 flags;
};
SIZE_ASSERT(shdPersonaSparkleFlag_tag, 1);
OFFSET_ASSERT(shdPersonaSparkleFlag_tag, flags, 0);

struct shdPersonaSpiralEffectHandle_tag
{
    u8 unk0[11548];
    s32 spiralRadius;
    s64 spiralAngle;
    s32 spiralHeight;
    u8 unk2d2c[4];
};
SIZE_ASSERT(shdPersonaSpiralEffectHandle_tag, 11568);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle_tag, spiralRadius, 11548);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle_tag, spiralAngle, 11552);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle_tag, spiralHeight, 11560);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle_tag, unk2d2c, 11564);

struct shdPersonaStatusArea_tag
{
    s64 model;
    s64 area;
};
SIZE_ASSERT(shdPersonaStatusArea_tag, 16);
OFFSET_ASSERT(shdPersonaStatusArea_tag, model, 0);
OFFSET_ASSERT(shdPersonaStatusArea_tag, area, 8);

struct shdPersonaStatusDispWork_tag
{
    u8 unk0[1];
    u8 flags;
    u8 unk2[72];
    u8 saveA;
    u8 saveB;
    u8 saveC;
    u8 saveD;
    u8 saveE;
    u8 saveF;
    u8 saveG;
    u8 saveH;
    u8 saveI;
    u8 saveJ;
    u8 unk54[5];
    u8 saveK;
    u8 saveL;
    u8 saveM;
    u8 saveN;
    u8 saveO;
    u8 unk5e[5];
    u8 saveP;
    u8 saveQ;
    u8 saveR;
    u8 saveS;
    u8 saveT;
    u8 unk68[11044];
    s32 scale;
};
SIZE_ASSERT(shdPersonaStatusDispWork_tag, 11152);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, flags, 1);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, unk2, 2);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveA, 74);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveB, 75);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveC, 76);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveD, 77);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveE, 78);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveF, 79);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveG, 80);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveH, 81);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveI, 82);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveJ, 83);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, unk54, 84);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveK, 89);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveL, 90);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveM, 91);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveN, 92);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveO, 93);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, unk5e, 94);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveP, 99);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveQ, 100);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveR, 101);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveS, 102);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, saveT, 103);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, unk68, 104);
OFFSET_ASSERT(shdPersonaStatusDispWork_tag, scale, 11148);

struct shdPersonaStatusDrawParam0_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[3];
    s32 mode;
    u8 unkc[12];
    u8 extFlags;
    u8 unk19[33];
    s16 state;
    u8 slot;
    u8 unk3d[5];
    s16 personaId;
    s16 subId;
    u8 unk46[9062];
    f32 posX;
    f32 posY;
    u8 unk23b4[24];
    f32 offX;
    f32 offY;
    f32 scale;
    u8 unk23d8[80];
    f32 alpha;
    f32 timer;
    u8 unk2430[408];
    f32 cosVal;
    f32 sinVal;
};
SIZE_ASSERT(shdPersonaStatusDrawParam0_tag, 9680);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, flags, 4);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk5, 5);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, mode, 8);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unkc, 12);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, extFlags, 24);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk19, 25);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, state, 58);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, slot, 60);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, personaId, 66);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, subId, 68);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk46, 70);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, posX, 9132);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, posY, 9136);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk23b4, 9140);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, offX, 9164);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, offY, 9168);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, scale, 9172);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk23d8, 9176);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, alpha, 9256);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, timer, 9260);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, unk2430, 9264);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, cosVal, 9672);
OFFSET_ASSERT(shdPersonaStatusDrawParam0_tag, sinVal, 9676);

struct shdPersonaStatusDrawWork_tag
{
    u8 unk0[1];
    u8 stateBits;
    u8 mode;
    u8 unk3[1];
    _B6733AC314D88DA0C444A622E59D68DE flags;
    s32 phase;
    u8 optFlags;
    u8 unkd[7];
    f32 timer;
    _B6733AC314D88DA0C444A622E59D68DE stateFlags;
    u8 unk1c[4];
    s64 pCallback;
    s64 pCallbackArg;
    s64 pPersona;
    u8 unk38[2];
    s16 slotId;
    _B6733AC314D88DA0C444A622E59D68DE equipIconFlags;
    s16 kind;
    s16 equipId;
    s16 enabled;
    u8 itemRow;
    u8 unk47[3];
    u8 barValue;
    u8 barLevel;
    u8 barStep;
    u8 barFrame;
    u8 barPart;
    u8 unk4f[215];
    s16 drawId;
    s16 subMode;
    u8 unk12a[6422];
    s64 pSpriteWork;
    s64 pSpriteIcon;
    s64 pSpriteBg;
    u8 unk1a58[64];
    s64 pPrimFrame;
    s64 pPrimLine;
    s64 pPrimBar;
    s64 pPrimGlow;
    u8 unk1ab8[56];
    s64 pPrimIcon;
    s64 pPrimText;
    s64 pPrimBack;
    s64 pPrimFill;
    s64 pPrimEdge;
    s64 pPrimTail;
    u8 unk1b20[16];
    s64 pTexture;
    _F0855C99630D73C444EE8FFB262EB1AC hideFlags;
    u8 unk1b3c[564];
    u8 dofEnable;
    u8 unk1d71[1551];
    f32 posX;
    f32 posY;
    u8 unk2388[12];
    f32 offX;
    f32 offY;
    u8 unk239c[16];
    f32 initX;
    f32 initY;
    u8 unk23b4[16];
    f32 subPosX;
    f32 subPosY;
    u8 unk23cc[92];
    f32 baseX;
    f32 baseY;
    u8 unk2430[48];
    s32 seq;
    u8 unk2464[904];
    f32 iconOffX;
    f32 iconOffY;
    u8 unk27f4[4];
    f32 fadeRate;
    u8 unk27fc[12];
    f32 tipX;
    f32 tipY;
    f32 tipZ;
    f32 tipW;
    f32 edgeX;
    f32 edgeY;
    f32 edgeZ;
    f32 edgeW;
    f32 cornerX;
    f32 cornerY;
    f32 cornerZ;
    f32 cornerW;
    f32 rimX;
    f32 rimY;
    f32 rimZ;
    f32 rimW;
    f32 capX;
    f32 capY;
    f32 capZ;
    f32 capW;
    u8 unk2858[280];
    f32 rateCur;
    f32 rateMax;
    f32 rateEnd;
    f32 rateCap;
    f32 rateLimit;
    f32 rateSpan;
    f32 rateTop;
    f32 rateBase;
    f32 rateStop;
    f32 rateHold;
    f32 rateFinal;
    f32 addX;
    f32 addY;
    f32 addZ;
    f32 addW;
    f32 shiftX;
    f32 shiftY;
    f32 shiftZ;
    f32 shiftW;
    f32 tiltX;
    f32 tiltY;
    f32 tiltZ;
    f32 tiltW;
    f32 skewX;
    f32 skewY;
    f32 skewZ;
    f32 skewW;
    f32 warpX;
    f32 warpY;
    f32 warpZ;
    f32 warpW;
    u8 unk29ec[396];
    f32 fillScale;
    u8 unk2b7c[60];
    u8 isShown;
    u8 unk2bb9[335];
    u8 isSelected;
    u8 unk2d09[15];
    f32 scrollX;
    f32 scrollY;
    u8 unk2d20[28];
    f32 colorR;
    f32 colorG;
    u8 unk2d44[16];
    f32 colorB;
    u8 unk2d58[24];
    f32 slotX;
    f32 slotY;
    u8 unk2d78[16];
    f32 snapX;
    f32 snapY;
    u8 unk2d90[16];
    _C3AD596546F8B2B617B3DDAC6587CCD2 slotValue;
    f32 slotAlpha;
    u8 unk2da8[212];
    f32 labelX;
    f32 labelY;
    u8 unk2e84[24];
    f32 labelW;
    u8 unk2ea0[20];
    f32 slotOffX;
    f32 slotOffY;
    u8 unk2ebc[8];
    f32 ringX;
    f32 ringY;
    u8 unk2ecc[8];
    f32 ringOffX;
    f32 ringOffY;
    u8 unk2edc[24];
    f32 prevX;
    f32 prevY;
    u8 unk2efc[916];
    f32 gaugeX;
    f32 gaugeY;
    u8 unk3298[4];
    s32 particleFlags;
    u8 unk32a0[360];
    s32 barVisible;
    u8 unk340c[8];
    f32 barX;
    f32 barY;
    f32 barTextY;
    s32 barShown;
    u8 unk3424[8];
    f32 altBarX;
    f32 altBarY;
    f32 altTextY;
    s32 barActive;
    u8 unk343c[8];
    f32 dockBarX;
    f32 dockBarY;
    f32 dockTextY;
    s32 barOn;
    u8 unk3454[8];
    f32 sideBarX;
    f32 sideBarY;
    f32 sideTextY;
    s32 barEnabled;
    u8 unk346c[8];
    f32 footBarX;
    f32 footBarY;
    f32 footBarOff;
    u8 unk3480[228];
    s32 barFlags;
    u8 unk3568[728];
    f32 tgtX;
    f32 tgtY;
    f32 rot;
    f32 ofsY;
    f32 dstX;
    f32 dstY;
};
SIZE_ASSERT(shdPersonaStatusDrawWork_tag, 14424);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, stateBits, 1);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, mode, 2);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk3, 3);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, flags, 4);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, phase, 8);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, optFlags, 12);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unkd, 13);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, timer, 20);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, stateFlags, 24);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk1c, 28);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pCallback, 32);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pCallbackArg, 40);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPersona, 48);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk38, 56);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, slotId, 58);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, equipIconFlags, 60);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, kind, 64);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, equipId, 66);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, enabled, 68);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, itemRow, 70);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk47, 71);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barValue, 74);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barLevel, 75);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barStep, 76);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barFrame, 77);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barPart, 78);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk4f, 79);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, drawId, 294);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, subMode, 296);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk12a, 298);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pSpriteWork, 6720);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pSpriteIcon, 6728);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pSpriteBg, 6736);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk1a58, 6744);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimFrame, 6808);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimLine, 6816);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimBar, 6824);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimGlow, 6832);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk1ab8, 6840);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimIcon, 6896);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimText, 6904);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimBack, 6912);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimFill, 6920);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimEdge, 6928);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pPrimTail, 6936);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk1b20, 6944);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, pTexture, 6960);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, hideFlags, 6968);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk1b3c, 6972);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, dofEnable, 7536);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk1d71, 7537);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, posX, 9088);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, posY, 9092);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2388, 9096);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, offX, 9108);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, offY, 9112);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk239c, 9116);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, initX, 9132);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, initY, 9136);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk23b4, 9140);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, subPosX, 9156);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, subPosY, 9160);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk23cc, 9164);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, baseX, 9256);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, baseY, 9260);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2430, 9264);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, seq, 9312);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2464, 9316);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, iconOffX, 10220);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, iconOffY, 10224);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk27f4, 10228);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, fadeRate, 10232);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk27fc, 10236);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tipX, 10248);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tipY, 10252);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tipZ, 10256);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tipW, 10260);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, edgeX, 10264);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, edgeY, 10268);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, edgeZ, 10272);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, edgeW, 10276);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, cornerX, 10280);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, cornerY, 10284);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, cornerZ, 10288);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, cornerW, 10292);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rimX, 10296);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rimY, 10300);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rimZ, 10304);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rimW, 10308);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, capX, 10312);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, capY, 10316);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, capZ, 10320);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, capW, 10324);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2858, 10328);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateCur, 10608);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateMax, 10612);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateEnd, 10616);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateCap, 10620);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateLimit, 10624);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateSpan, 10628);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateTop, 10632);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateBase, 10636);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateStop, 10640);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateHold, 10644);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rateFinal, 10648);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, addX, 10652);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, addY, 10656);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, addZ, 10660);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, addW, 10664);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, shiftX, 10668);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, shiftY, 10672);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, shiftZ, 10676);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, shiftW, 10680);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tiltX, 10684);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tiltY, 10688);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tiltZ, 10692);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tiltW, 10696);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, skewX, 10700);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, skewY, 10704);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, skewZ, 10708);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, skewW, 10712);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, warpX, 10716);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, warpY, 10720);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, warpZ, 10724);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, warpW, 10728);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk29ec, 10732);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, fillScale, 11128);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2b7c, 11132);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, isShown, 11192);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2bb9, 11193);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, isSelected, 11528);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2d09, 11529);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, scrollX, 11544);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, scrollY, 11548);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2d20, 11552);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, colorR, 11580);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, colorG, 11584);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2d44, 11588);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, colorB, 11604);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2d58, 11608);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, slotX, 11632);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, slotY, 11636);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2d78, 11640);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, snapX, 11656);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, snapY, 11660);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2d90, 11664);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, slotValue, 11680);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, slotAlpha, 11684);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2da8, 11688);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, labelX, 11900);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, labelY, 11904);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2e84, 11908);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, labelW, 11932);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2ea0, 11936);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, slotOffX, 11956);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, slotOffY, 11960);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2ebc, 11964);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, ringX, 11972);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, ringY, 11976);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2ecc, 11980);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, ringOffX, 11988);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, ringOffY, 11992);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2edc, 11996);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, prevX, 12020);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, prevY, 12024);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk2efc, 12028);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, gaugeX, 12944);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, gaugeY, 12948);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk3298, 12952);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, particleFlags, 12956);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk32a0, 12960);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barVisible, 13320);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk340c, 13324);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barX, 13332);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barY, 13336);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barTextY, 13340);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barShown, 13344);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk3424, 13348);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, altBarX, 13356);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, altBarY, 13360);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, altTextY, 13364);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barActive, 13368);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk343c, 13372);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, dockBarX, 13380);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, dockBarY, 13384);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, dockTextY, 13388);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barOn, 13392);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk3454, 13396);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, sideBarX, 13404);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, sideBarY, 13408);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, sideTextY, 13412);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barEnabled, 13416);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk346c, 13420);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, footBarX, 13428);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, footBarY, 13432);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, footBarOff, 13436);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk3480, 13440);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, barFlags, 13668);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, unk3568, 13672);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tgtX, 14400);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, tgtY, 14404);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, rot, 14408);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, ofsY, 14412);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, dstX, 14416);
OFFSET_ASSERT(shdPersonaStatusDrawWork_tag, dstY, 14420);

struct shdPersonaStatusEffectWork_tag
{
    u8 unk0[9648];
    s64 scale;
};
SIZE_ASSERT(shdPersonaStatusEffectWork_tag, 9656);
OFFSET_ASSERT(shdPersonaStatusEffectWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusEffectWork_tag, scale, 9648);

struct shdPersonaStatusEquipWorkRight_tag
{
    u8 flags;
    u8 unk1[59];
    u8 dispMode;
    u8 unk3d[3];
    s16 stateFlag;
    s16 equipId;
    u8 unk44[7612];
    s16 statusFlags;
    u8 unk1e02[474];
    s32 dirtyFlag;
    s32 anchorX;
    s32 anchorY;
    s32 anchorW;
    s32 anchorH;
    s32 orgX;
    s32 orgY;
    u8 unk1ff8[4];
    s32 animTimer;
    s64 animFrame;
    s32 animSpd;
    u8 unk200c[8];
    s32 hideFlag;
    u8 unk2018[4];
    s32 slotAIdx;
    s32 slotAVal;
    s32 slotAPosX;
    s32 slotAW;
    s32 slotAH;
    s32 slotBIdx;
    s32 slotBPosX;
    u8 unk2038[4];
    s32 slotBFlag;
    s64 slotBExt;
    s32 slotBW;
    u8 unk204c[8];
    s32 slotCFlag;
    u8 unk2058[4];
    s32 slotCHide;
    s32 slotCVal;
    s32 slotCPosX;
    s32 slotCW;
    s32 slotCH;
    s32 slotDIdx;
    s32 slotDPosX;
    u8 unk2078[4];
    s32 slotDFlag;
    s64 slotDExt;
    s32 slotDW;
    u8 unk208c[8];
    s32 slotEFlag;
    u8 unk2098[4];
    s32 slotEHide;
    s32 slotEVal;
    s32 slotEPosX;
    s32 slotEW;
    s32 slotEH;
    s32 slotFVal;
    s32 slotFPosX;
    u8 unk20b8[4];
    s32 slotFFlag;
    s64 slotFExt;
    s32 slotFW;
    u8 unk20cc[8];
    s32 slotFHide;
    u8 unk20d8[388];
    s32 sideAFlag;
    s32 sideAX;
    s32 sideAY;
    s32 sideAW;
    s32 sideAH;
    s64 sideAScale;
    u8 unk2278[4];
    s32 sideAHide;
    s32 sideAOrgX;
    s32 sideAOrgY;
    s32 sideAAlpha;
    u8 unk228c[8];
    s32 sideAMode;
    u8 unk2298[4];
    s32 sideAReset;
    s32 sideAPosA;
    s32 sideAPosB;
    s32 sideAPosC;
    s32 sideAPosD;
    s64 sideAScale2;
    u8 unk22b8[4];
    s32 sideAHideB;
    s32 sideAVal;
    s32 sideAEquip;
    s32 sideAAlphaB;
    u8 unk22cc[8];
    s32 sideAFlagB;
    u8 unk22d8[4];
    s32 sideBFlag;
    s32 sideBX;
    s32 sideBY;
    s32 sideBW;
    s32 sideBH;
    s64 sideBScale;
    u8 unk22f8[4];
    s32 sideBHide;
    s32 sideBVal;
    s32 sideBPosX;
    s32 sideBAlpha;
    u8 unk230c[8];
    s32 sideBMode;
    u8 unk2318[4];
    s32 sideBReset;
    s32 sideBPosA;
    s32 sideBPosB;
    s32 sideBPosC;
    s32 sideBPosD;
    s64 sideBScale2;
    u8 unk2338[4];
    s32 sideBHideB;
    s32 sideBPosX2;
    s32 sideBVal2;
    s32 sideBAlphaB;
    u8 unk234c[8];
    s32 sideBFlagB;
};
SIZE_ASSERT(shdPersonaStatusEquipWorkRight_tag, 9048);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, flags, 0);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk1, 1);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, dispMode, 60);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, stateFlag, 64);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, equipId, 66);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk44, 68);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, statusFlags, 7680);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk1e02, 7682);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, dirtyFlag, 8156);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, anchorX, 8160);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, anchorY, 8164);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, anchorW, 8168);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, anchorH, 8172);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, orgX, 8176);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, orgY, 8180);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk1ff8, 8184);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, animTimer, 8188);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, animFrame, 8192);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, animSpd, 8200);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk200c, 8204);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, hideFlag, 8212);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2018, 8216);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotAIdx, 8220);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotAVal, 8224);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotAPosX, 8228);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotAW, 8232);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotAH, 8236);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotBIdx, 8240);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotBPosX, 8244);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2038, 8248);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotBFlag, 8252);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotBExt, 8256);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotBW, 8264);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk204c, 8268);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotCFlag, 8276);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2058, 8280);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotCHide, 8284);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotCVal, 8288);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotCPosX, 8292);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotCW, 8296);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotCH, 8300);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotDIdx, 8304);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotDPosX, 8308);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2078, 8312);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotDFlag, 8316);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotDExt, 8320);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotDW, 8328);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk208c, 8332);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotEFlag, 8340);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2098, 8344);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotEHide, 8348);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotEVal, 8352);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotEPosX, 8356);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotEW, 8360);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotEH, 8364);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotFVal, 8368);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotFPosX, 8372);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk20b8, 8376);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotFFlag, 8380);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotFExt, 8384);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotFW, 8392);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk20cc, 8396);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, slotFHide, 8404);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk20d8, 8408);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAFlag, 8796);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAX, 8800);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAY, 8804);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAW, 8808);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAH, 8812);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAScale, 8816);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2278, 8824);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAHide, 8828);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAOrgX, 8832);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAOrgY, 8836);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAAlpha, 8840);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk228c, 8844);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAMode, 8852);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2298, 8856);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAReset, 8860);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAPosA, 8864);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAPosB, 8868);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAPosC, 8872);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAPosD, 8876);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAScale2, 8880);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk22b8, 8888);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAHideB, 8892);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAVal, 8896);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAEquip, 8900);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAAlphaB, 8904);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk22cc, 8908);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideAFlagB, 8916);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk22d8, 8920);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBFlag, 8924);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBX, 8928);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBY, 8932);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBW, 8936);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBH, 8940);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBScale, 8944);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk22f8, 8952);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBHide, 8956);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBVal, 8960);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBPosX, 8964);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBAlpha, 8968);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk230c, 8972);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBMode, 8980);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2318, 8984);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBReset, 8988);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBPosA, 8992);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBPosB, 8996);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBPosC, 9000);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBPosD, 9004);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBScale2, 9008);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk2338, 9016);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBHideB, 9020);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBPosX2, 9024);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBVal2, 9028);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBAlphaB, 9032);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, unk234c, 9036);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight_tag, sideBFlagB, 9044);

struct shdPersonaStatusEquipWork_tag
{
    u8 flags;
    u8 unk1[59];
    u8 equipState;
    u8 unk3d[3];
    s16 equipMode;
    s16 equipId;
    u8 unk44[7612];
    s16 equipFlags;
    u8 unk1e02[474];
    s32 cursorPos;
    s32 barValue;
    s32 barStart;
    s32 barScale;
    s32 barMax;
    s32 barEnd;
    s32 barTimer;
    u8 unk1ff8[4];
    s32 alphaTimer;
    s32 alphaStart;
    s32 alphaSpd;
    s32 alphaMax;
    u8 unk200c[8];
    s32 slotId;
    u8 unk2018[4];
    s32 iconAlpha;
    s32 iconPosX;
    s32 iconPosY;
    s32 iconScaleX;
    s32 iconScaleY;
    s32 iconColor;
    s32 unk2034;
    u8 unk2038[4];
    s32 stripPosX;
    s32 stripPosY;
    s32 stripPosZ;
    s32 stripScale;
    u8 unk204c[8];
    s32 stripAlpha;
    u8 unk2058[4];
    s32 labelTimer;
    s32 labelPosX;
    s32 labelPosY;
    s32 labelScale;
    s32 labelMax;
    s32 labelOffset;
    s32 labelFlags;
    u8 unk2078[4];
    s32 textTimer;
    s32 textPosX;
    s32 textScale;
    s32 textMax;
    u8 unk208c[8];
    s32 textSlot;
    u8 unk2098[4];
    s32 frameTimer;
    s32 frameStart;
    s32 frameEnd;
    s32 frameScale;
    s32 frameMax;
    s32 frameColor;
    s32 unk20b4;
    u8 unk20b8[4];
    s32 frameIndex;
    s32 frameStep;
    s32 frameStepY;
    s32 frameMaxScale;
    u8 unk20cc[8];
    s32 frameAlpha;
    u8 unk20d8[388];
    s32 hideTimer;
    s32 hidePosX;
    s32 hidePosY;
    s32 hideWidth;
    s32 hideHeight;
    s64 hideLimitX;
    u8 unk2278[4];
    s32 hideFlags;
    s64 hideSeq;
    s32 hideLimitY;
    u8 unk228c[8];
    s32 hideAlpha;
    u8 unk2298[4];
    s32 hideIndex;
    s32 hideStartX;
    s32 hideStartY;
    s32 hideEndX;
    s32 hideEndY;
    s64 hideRangeX;
    u8 unk22b8[4];
    s32 hideCount;
    s64 hideSeqEnd;
    s32 hideRangeY;
    u8 unk22cc[8];
    s32 hideDelay;
    u8 unk22d8[4];
    s32 fadeTimer;
    s32 fadeStart;
    s32 fadeEnd;
    s32 fadeLeft;
    s32 fadeRight;
    s64 fadeRangeX;
    u8 unk22f8[4];
    s32 fadeIndex;
    s64 fadeSeq;
    s32 fadeRangeY;
    u8 unk230c[8];
    s32 fadeMode;
    u8 unk2318[4];
    s32 beamTimer;
    s32 beamStart;
    s32 beamPos;
    s32 beamLeft;
    s32 beamRight;
    s64 beamRangeX;
    u8 unk2338[4];
    s32 beamIndex;
    s64 beamSeq;
    s32 beamRangeY;
    u8 unk234c[8];
    s32 beamMode;
};
SIZE_ASSERT(shdPersonaStatusEquipWork_tag, 9048);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, flags, 0);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk1, 1);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, equipState, 60);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, equipMode, 64);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, equipId, 66);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk44, 68);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, equipFlags, 7680);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk1e02, 7682);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, cursorPos, 8156);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, barValue, 8160);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, barStart, 8164);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, barScale, 8168);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, barMax, 8172);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, barEnd, 8176);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, barTimer, 8180);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk1ff8, 8184);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, alphaTimer, 8188);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, alphaStart, 8192);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, alphaSpd, 8196);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, alphaMax, 8200);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk200c, 8204);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, slotId, 8212);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2018, 8216);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, iconAlpha, 8220);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, iconPosX, 8224);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, iconPosY, 8228);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, iconScaleX, 8232);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, iconScaleY, 8236);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, iconColor, 8240);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2034, 8244);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2038, 8248);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, stripPosX, 8252);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, stripPosY, 8256);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, stripPosZ, 8260);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, stripScale, 8264);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk204c, 8268);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, stripAlpha, 8276);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2058, 8280);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, labelTimer, 8284);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, labelPosX, 8288);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, labelPosY, 8292);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, labelScale, 8296);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, labelMax, 8300);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, labelOffset, 8304);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, labelFlags, 8308);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2078, 8312);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, textTimer, 8316);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, textPosX, 8320);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, textScale, 8324);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, textMax, 8328);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk208c, 8332);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, textSlot, 8340);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2098, 8344);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameTimer, 8348);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameStart, 8352);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameEnd, 8356);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameScale, 8360);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameMax, 8364);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameColor, 8368);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk20b4, 8372);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk20b8, 8376);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameIndex, 8380);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameStep, 8384);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameStepY, 8388);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameMaxScale, 8392);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk20cc, 8396);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, frameAlpha, 8404);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk20d8, 8408);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideTimer, 8796);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hidePosX, 8800);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hidePosY, 8804);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideWidth, 8808);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideHeight, 8812);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideLimitX, 8816);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2278, 8824);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideFlags, 8828);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideSeq, 8832);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideLimitY, 8840);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk228c, 8844);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideAlpha, 8852);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2298, 8856);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideIndex, 8860);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideStartX, 8864);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideStartY, 8868);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideEndX, 8872);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideEndY, 8876);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideRangeX, 8880);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk22b8, 8888);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideCount, 8892);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideSeqEnd, 8896);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideRangeY, 8904);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk22cc, 8908);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, hideDelay, 8916);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk22d8, 8920);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeTimer, 8924);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeStart, 8928);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeEnd, 8932);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeLeft, 8936);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeRight, 8940);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeRangeX, 8944);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk22f8, 8952);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeIndex, 8956);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeSeq, 8960);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeRangeY, 8968);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk230c, 8972);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, fadeMode, 8980);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2318, 8984);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamTimer, 8988);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamStart, 8992);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamPos, 8996);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamLeft, 9000);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamRight, 9004);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamRangeX, 9008);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk2338, 9016);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamIndex, 9020);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamSeq, 9024);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamRangeY, 9032);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, unk234c, 9036);
OFFSET_ASSERT(shdPersonaStatusEquipWork_tag, beamMode, 9044);

struct shdPersonaStatusFlashData_tag
{
    u8 unk0[192];
    s32 flashState;
};
SIZE_ASSERT(shdPersonaStatusFlashData_tag, 196);
OFFSET_ASSERT(shdPersonaStatusFlashData_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusFlashData_tag, flashState, 192);

struct shdPersonaStatusFlashState_tag
{
    u8 unk0[16];
    u8 flags;
    u8 unk11[7];
    shdPersonaStatusFlashData_tag *pData;
    u8 unk20[136];
    s64 pInput;
    s64 unkb0;
    s64 unkb8;
    s64 unkc0;
    s64 unkc8;
    s64 unkd0;
    s64 unkd8;
    s64 unke0;
    s64 unke8;
    s64 unkf0;
    s64 unkf8;
    u8 unk100[32];
    s32 flashIndex;
    u8 flashMode;
    u8 pad_125[3];
};
SIZE_ASSERT(shdPersonaStatusFlashState_tag, 296);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, flags, 16);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unk11, 17);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, pData, 24);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unk20, 32);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, pInput, 168);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkb0, 176);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkb8, 184);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkc0, 192);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkc8, 200);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkd0, 208);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkd8, 216);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unke0, 224);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unke8, 232);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkf0, 240);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unkf8, 248);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, unk100, 256);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, flashIndex, 288);
OFFSET_ASSERT(shdPersonaStatusFlashState_tag, flashMode, 292);

struct shdPersonaStatusHandle_tag
{
    u8 unk0[72];
    s64 pOwner;
};
SIZE_ASSERT(shdPersonaStatusHandle_tag, 80);
OFFSET_ASSERT(shdPersonaStatusHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusHandle_tag, pOwner, 72);

struct shdPersonaStatusInitWork_tag
{
    u8 unk0[8];
    s32 mode;
    u8 unkc[52];
    s16 stockId;
    s16 stockSlot;
    s16 skillId;
    u8 unk46[7498];
    s16 flags;
    s16 kind;
    u8 unk1d94[8];
    s32 speed;
    s32 srcAttr;
    s32 srcTimer;
    s64 srcHandle;
    s32 srcBaseX;
    s32 srcBaseY;
    s32 srcBaseZ;
    s32 srcBaseW;
    s32 dstAttr;
    s32 dstTimer;
    s64 dstHandle;
    s32 dstBaseX;
    s32 dstBaseY;
    s32 dstBaseZ;
    s32 dstBaseW;
    s64 rangeLimit;
    s32 gainA;
    s32 gainB;
    s32 gainC;
    s32 gainD;
    s32 gainE;
    s32 gainF;
    u8 unk1e00[2972];
    s32 cfgBase;
    s32 cfgSpeed;
    s32 cfgDelay;
    s32 cfgRange;
    s32 cfgOffX;
    s32 cfgOffY;
    s32 cfgTimeA;
    s32 cfgTimeB;
    s32 cfgAccA;
    s32 cfgAccB;
    s32 cfgAlphaA;
    s32 cfgAlphaB;
    s32 cfgRadA;
    s32 cfgRadB;
    s32 cfgRadC;
    s32 cfgRadD;
    s32 cfgLimA;
    s32 cfgLimB;
    s32 cfgWeight;
    s32 cfgMix;
    u8 unk29ec[8];
    s32 cfgScale;
    s32 curBase;
    s32 curSpeed;
    s64 limitA;
    s64 limitB;
    s32 curPower;
    s32 curDelay;
    s32 curRange;
    u8 unk2a1c[16];
    s32 curFactor;
    s32 curOffX;
    s32 curOffY;
    s64 limitC;
    s64 limitD;
    s32 curScale;
    s32 curTimeA;
    s32 curTimeB;
    u8 unk2a54[16];
    s32 curStretch;
    s32 curAccA;
    s32 curAccB;
    s64 limitE;
    s64 limitF;
    s32 curGlow;
    s32 curAlphaA;
    s32 curAlphaB;
    u8 unk2a8c[16];
    s32 curHue;
    s32 curRadA;
    s32 curRadB;
    s64 limitG;
    s64 limitH;
    s32 curLevel;
    s32 curRadC;
    s32 curRadD;
    u8 unk2ac4[16];
    s32 curSize;
    s32 curLimA;
    s32 curLimB;
    s64 limitI;
    s64 limitJ;
    s32 curGain;
    s32 curWeight;
    s32 curMix;
    u8 unk2afc[564];
    s64 curHandle;
    s32 curRatio;
    u8 unk2d3c[32];
    s32 curSpeedMul;
};
SIZE_ASSERT(shdPersonaStatusInitWork_tag, 11616);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, mode, 8);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unkc, 12);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, stockId, 64);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, stockSlot, 66);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, skillId, 68);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk46, 70);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, flags, 7568);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, kind, 7570);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk1d94, 7572);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, speed, 7580);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, srcAttr, 7584);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, srcTimer, 7588);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, srcHandle, 7592);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, srcBaseX, 7600);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, srcBaseY, 7604);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, srcBaseZ, 7608);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, srcBaseW, 7612);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, dstAttr, 7616);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, dstTimer, 7620);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, dstHandle, 7624);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, dstBaseX, 7632);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, dstBaseY, 7636);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, dstBaseZ, 7640);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, dstBaseW, 7644);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, rangeLimit, 7648);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, gainA, 7656);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, gainB, 7660);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, gainC, 7664);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, gainD, 7668);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, gainE, 7672);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, gainF, 7676);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk1e00, 7680);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgBase, 10652);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgSpeed, 10656);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgDelay, 10660);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgRange, 10664);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgOffX, 10668);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgOffY, 10672);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgTimeA, 10676);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgTimeB, 10680);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgAccA, 10684);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgAccB, 10688);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgAlphaA, 10692);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgAlphaB, 10696);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgRadA, 10700);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgRadB, 10704);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgRadC, 10708);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgRadD, 10712);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgLimA, 10716);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgLimB, 10720);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgWeight, 10724);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgMix, 10728);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk29ec, 10732);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, cfgScale, 10740);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curBase, 10744);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curSpeed, 10748);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitA, 10752);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitB, 10760);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curPower, 10768);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curDelay, 10772);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curRange, 10776);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk2a1c, 10780);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curFactor, 10796);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curOffX, 10800);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curOffY, 10804);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitC, 10808);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitD, 10816);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curScale, 10824);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curTimeA, 10828);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curTimeB, 10832);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk2a54, 10836);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curStretch, 10852);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curAccA, 10856);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curAccB, 10860);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitE, 10864);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitF, 10872);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curGlow, 10880);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curAlphaA, 10884);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curAlphaB, 10888);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk2a8c, 10892);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curHue, 10908);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curRadA, 10912);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curRadB, 10916);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitG, 10920);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitH, 10928);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curLevel, 10936);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curRadC, 10940);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curRadD, 10944);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk2ac4, 10948);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curSize, 10964);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curLimA, 10968);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curLimB, 10972);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitI, 10976);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, limitJ, 10984);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curGain, 10992);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curWeight, 10996);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curMix, 11000);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk2afc, 11004);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curHandle, 11568);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curRatio, 11576);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, unk2d3c, 11580);
OFFSET_ASSERT(shdPersonaStatusInitWork_tag, curSpeedMul, 11612);

struct shdPersonaStatusMainWork2_tag
{
    u8 unk0[3];
    u8 flags;
    u8 unk4[13664];
    s32 statusFlags;
    s32 subState;
    u8 unk356c[4];
    s32 subTimer;
    u8 unk3574[140];
    s32 anmState;
    u8 unk3604[8];
    s32 anmTimer;
    s64 anmPos;
    s32 anmMode;
    u8 unk361c[4];
    s32 dispState;
    u8 unk3624[8];
    s32 dispTimer;
    s64 dispPos;
    s32 dispMode;
    u8 unk363c[4];
    s32 sprState;
    u8 unk3644[8];
    s32 sprTimer;
    s64 sprPos;
    s32 sprMode;
    u8 unk365c[4];
    s32 cmdState;
    u8 unk3664[8];
    s32 cmdTimer;
    s64 cmdPos;
    s32 cmdMode;
    u8 unk367c[4];
    s32 faceState;
    u8 unk3684[8];
    s32 faceTimer;
    s64 facePos;
    s32 faceMode;
    u8 unk369c[4];
    s32 iconState;
    u8 unk36a4[8];
    s32 iconTimer;
    s64 iconPos;
    s32 iconMode;
    u8 unk36bc[4];
    s32 hudState;
    u8 unk36c4[8];
    s32 hudTimer;
    s64 hudPos;
    s32 hudMode;
    u8 unk36dc[4];
    s32 barState;
    u8 unk36e4[8];
    s32 barTimer;
    s64 barPos;
    s32 barMode;
    u8 unk36fc[4];
    s32 listState;
    u8 unk3704[8];
    s32 listTimer;
    s64 listPos;
    s32 listMode;
    u8 unk371c[4];
    s32 pageState;
    u8 unk3724[8];
    s32 pageTimer;
    s64 pagePos;
    s32 pageMode;
    u8 pad_373c[4];
};
SIZE_ASSERT(shdPersonaStatusMainWork2_tag, 14144);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, flags, 3);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk4, 4);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, statusFlags, 13668);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, subState, 13672);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk356c, 13676);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, subTimer, 13680);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3574, 13684);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, anmState, 13824);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3604, 13828);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, anmTimer, 13836);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, anmPos, 13840);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, anmMode, 13848);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk361c, 13852);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, dispState, 13856);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3624, 13860);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, dispTimer, 13868);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, dispPos, 13872);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, dispMode, 13880);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk363c, 13884);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, sprState, 13888);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3644, 13892);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, sprTimer, 13900);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, sprPos, 13904);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, sprMode, 13912);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk365c, 13916);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, cmdState, 13920);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3664, 13924);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, cmdTimer, 13932);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, cmdPos, 13936);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, cmdMode, 13944);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk367c, 13948);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, faceState, 13952);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3684, 13956);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, faceTimer, 13964);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, facePos, 13968);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, faceMode, 13976);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk369c, 13980);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, iconState, 13984);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk36a4, 13988);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, iconTimer, 13996);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, iconPos, 14000);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, iconMode, 14008);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk36bc, 14012);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, hudState, 14016);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk36c4, 14020);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, hudTimer, 14028);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, hudPos, 14032);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, hudMode, 14040);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk36dc, 14044);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, barState, 14048);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk36e4, 14052);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, barTimer, 14060);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, barPos, 14064);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, barMode, 14072);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk36fc, 14076);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, listState, 14080);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3704, 14084);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, listTimer, 14092);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, listPos, 14096);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, listMode, 14104);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk371c, 14108);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, pageState, 14112);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, unk3724, 14116);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, pageTimer, 14124);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, pagePos, 14128);
OFFSET_ASSERT(shdPersonaStatusMainWork2_tag, pageMode, 14136);

struct shdPersonaStatusRect_tag
{
    s64 animHandle;
    s64 sprite;
    s64 rect;
    s64 spriteSub;
};
SIZE_ASSERT(shdPersonaStatusRect_tag, 32);
OFFSET_ASSERT(shdPersonaStatusRect_tag, animHandle, 0);
OFFSET_ASSERT(shdPersonaStatusRect_tag, sprite, 8);
OFFSET_ASSERT(shdPersonaStatusRect_tag, rect, 16);
OFFSET_ASSERT(shdPersonaStatusRect_tag, spriteSub, 24);

struct shdPersonaStatusSubState_tag
{
    u8 unk0[16];
    s32 unk10;
};
SIZE_ASSERT(shdPersonaStatusSubState_tag, 20);
OFFSET_ASSERT(shdPersonaStatusSubState_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusSubState_tag, unk10, 16);

struct shdPersonaStatusTaskExtBody_tag
{
    u8 unk0[24];
    s64 fnCall;
};
SIZE_ASSERT(shdPersonaStatusTaskExtBody_tag, 32);
OFFSET_ASSERT(shdPersonaStatusTaskExtBody_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusTaskExtBody_tag, fnCall, 24);

struct shdPersonaStatusTaskExtOwner_tag
{
    shdPersonaStatusTaskExtBody_tag *pBody;
};
SIZE_ASSERT(shdPersonaStatusTaskExtOwner_tag, 8);
OFFSET_ASSERT(shdPersonaStatusTaskExtOwner_tag, pBody, 0);

struct shdPersonaStatusTaskExt_tag
{
    s64 pVtbl;
    shdPersonaStatusTaskExtOwner_tag *pOwner;
    s32 state;
    u8 unk14[4];
    s64 refBuf;
    u8 unk20[232];
    s64 pRef;
    u8 unk110[16];
    s32 index;
    u8 isReady;
    u8 pad_125[3];
};
SIZE_ASSERT(shdPersonaStatusTaskExt_tag, 296);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, pVtbl, 0);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, pOwner, 8);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, state, 16);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, unk14, 20);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, refBuf, 24);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, unk20, 32);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, pRef, 264);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, unk110, 272);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, index, 288);
OFFSET_ASSERT(shdPersonaStatusTaskExt_tag, isReady, 292);

struct shdPersonaStatusTaskWork_tag
{
    u8 flags;
    u8 subFlags;
    u8 stateFlags;
    u8 miscFlags;
    _B6733AC314D88DA0C444A622E59D68DE blendOut;
    s32 state;
    s32 animFlags;
    u8 unk10[4];
    s32 timer;
    u8 dispFlags;
    u8 unk19[35];
    u8 visFlags;
    u8 unk3d[13];
    u8 slotKind;
    u8 slotIndex;
    u8 slotMode;
    u8 slotState;
    u8 slotLevel;
    u8 slotCount;
    u8 slotType;
    u8 slotRank;
    u8 slotGroup;
    u8 slotTier;
    u8 unk54[5];
    u8 slotLayer;
    u8 slotStyle;
    u8 slotFlag;
    u8 slotMark;
    u8 slotSort;
    u8 unk5e[5];
    u8 slotPrio;
    u8 slotSelect;
    u8 slotSpan;
    u8 slotHint;
    u8 slotLink;
    u8 unk68[6864];
    s16 ctrlFlags;
    u8 unk1b3a[2];
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenValue;
    f32 tweenTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenTarget;
    _7A729F41986D5A20E2F0944D97588777 panelPos;
    _4E71D63C2E7C212AB9418F9925A6CB5A panelSize;
    _7A729F41986D5A20E2F0944D97588777 panelOffset;
    _C3AD596546F8B2B617B3DDAC6587CCD2 panelScale;
    u8 unk1b64[368];
    f32 prevTween;
    u8 unk1cd8[116];
    s32 animTime;
    f32 animLen;
    s32 holdTime;
    f32 holdLen;
    u8 unk1d5c[4];
    s64 pTexture;
    u8 unk1d68[40];
    s16 viewFlags;
    u8 unk1d92[2];
    _C3AD596546F8B2B617B3DDAC6587CCD2 altTweenValue;
    f32 altTweenTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altTweenTarget;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altY;
    _7A729F41986D5A20E2F0944D97588777 altPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altDepth;
    f32 altHeight;
    f32 altSpan;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altAngle;
    f32 altXFrom;
    f32 altYFrom;
    f32 altPosFromX;
    f32 altPosFromY;
    f32 altDepthFrom;
    f32 altHeightFrom;
    f32 altSpanFrom;
    f32 altAngleFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altXTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altYTo;
    _7A729F41986D5A20E2F0944D97588777 altPosTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altDepthTo;
    f32 altHeightTo;
    f32 altSpanTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 altAngleTo;
    _F0855C99630D73C444EE8FFB262EB1AC pageFlags;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeValue;
    f32 fadeTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTarget;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeOut;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeIn;
    f32 fadeOutFrom;
    f32 fadeInFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeOutTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeInTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeMid;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeEnd;
    f32 fadeMidFrom;
    f32 fadeEndFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeMidTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeEndTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTint;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlpha;
    f32 fadeTintFrom;
    f32 fadeAlphaFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTintTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlphaTo;
    u8 unk1e58[1284];
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideValue;
    f32 slideTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideTarget;
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideY;
    f32 slideXFrom;
    f32 slideYFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideXTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideYTo;
    s32 slideXPrev;
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideYPrev;
    u8 unk2388[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeValue;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeTarget;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLow;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeHigh;
    u8 unk239c[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollValue;
    f32 scrollTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollTarget;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollSpan;
    f32 scrollPosFrom;
    f32 scrollSpanFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollPosTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollSpanTo;
    s32 scrollPosPrev;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollSpanPrev;
    u8 unk23cc[16];
    _C3AD596546F8B2B617B3DDAC6587CCD2 sinePhase;
    f32 sineLoX;
    f32 sineHiX;
    u8 unk23e8[4];
    f32 sineLoY;
    f32 sineHiY;
    u8 unk23f4[4];
    f32 sineLoZ;
    f32 sineHiZ;
    u8 unk2400[4];
    f32 sineLoW;
    f32 sineHiW;
    u8 unk240c[4];
    _7A729F41986D5A20E2F0944D97588777 pulseTime;
    u8 pulseOn;
    u8 unk2419[3];
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseValue;
    _7A729F41986D5A20E2F0944D97588777 pulseRange;
    _4E71D63C2E7C212AB9418F9925A6CB5A pulseOffset;
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseOffsetPrevX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseOffsetPrevY;
    _4E71D63C2E7C212AB9418F9925A6CB5A pulseVel;
    _C3AD596546F8B2B617B3DDAC6587CCD2 settleTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 settleLen;
    _055B979D277805594691668546E814ED colorPair;
    s32 colorAccent;
    u8 unk2454[4];
    _4E71D63C2E7C212AB9418F9925A6CB5A blinkTime;
    s32 blinkColor;
    u8 unk2464[332];
    _C3AD596546F8B2B617B3DDAC6587CCD2 dimAlpha;
    _C3AD596546F8B2B617B3DDAC6587CCD2 glowScale;
    _4E71D63C2E7C212AB9418F9925A6CB5A shakeX;
    _4E71D63C2E7C212AB9418F9925A6CB5A shakeY;
    _4E71D63C2E7C212AB9418F9925A6CB5A shakeAmp;
    u8 unk25d0[4];
    f32 waitTime;
    f32 waitLen;
    f32 doneTime;
    f32 doneLen;
    u8 unk25e4[480];
    f32 loopRate;
    f32 loopBase;
    f32 slideVal;
    f32 slideGoal;
    f32 fadeVal;
    f32 fadeBase;
    _C3AD596546F8B2B617B3DDAC6587CCD2 sinPhase;
    u8 unk27e0[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendVal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendGoal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetLeft;
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetRight;
    u8 unk27f4[4];
    s32 holdTimer;
    u8 unk27fc[372];
    s32 blinkTimer;
    u8 unk2974[404];
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenVal;
    f32 tweenFrom;
    f32 tweenTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenGoal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 warpVal;
    f32 warpFrom;
    f32 warpTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 warpGoal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleVal;
    f32 scaleFrom;
    f32 scaleTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleGoal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaVal;
    f32 alphaFrom;
    f32 alphaTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaGoal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 posVal;
    f32 posFrom;
    f32 posTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 posGoal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenOut;
    _C3AD596546F8B2B617B3DDAC6587CCD2 warpOut;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleOut;
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaOut;
    _C3AD596546F8B2B617B3DDAC6587CCD2 posOut;
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotVal;
    f32 pivotFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotOut;
    f32 pivotOutFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotOutTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 glowVal;
    f32 glowFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 glowTo;
    u8 unk2b90[380];
    f32 trailVal;
    f32 trailLast;
    f32 trailGoal;
    f32 popupPosX;
    f32 popupPosY;
    f32 popupRotZ;
    f32 popupRotY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 popupAlpha;
    u8 unk2d2c[4];
    f32 cardVal;
    f32 cardFrom;
    f32 cardTo;
    f32 cardX;
    f32 cardY;
    f32 cardXFrom;
    f32 cardYFrom;
    f32 cardXTo;
    f32 cardYTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 cardScale;
    f32 cardScaleFrom;
    f32 cardScaleTo;
    u8 unk2d60[4];
    f32 wipeVal;
    f32 wipeFrom;
    f32 wipeTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLeft;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeRight;
    f32 wipeLeftFrom;
    f32 wipeRightFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLeftTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeRightTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeTop;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeBottom;
    f32 wipeTopFrom;
    f32 wipeBottomFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeTopTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeBottomTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideA;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideB;
    f32 wipeSideAFrom;
    f32 wipeSideBFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideATo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideBTo;
    u8 unk2db8[188];
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollVal;
    f32 rollGoal;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollOutX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollOutY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollFromX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollFromY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollToX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollToY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tiltVal;
    f32 tiltGoal;
    f32 tiltOut;
    f32 tiltFrom;
    f32 tiltTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 dropVal;
    f32 dropFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 dropGoal;
    f32 dropOutX;
    f32 dropOutY;
    f32 dropFromX;
    f32 dropFromY;
    f32 dropOutZ;
    f32 dropOutW;
    f32 dropFromZ;
    f32 dropFromW;
    _C3AD596546F8B2B617B3DDAC6587CCD2 dropOutU;
    f32 dropOutV;
    f32 dropFromU;
    f32 dropFromV;
    u8 unk2ee4[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftVal;
    f32 shiftFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftOutX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftOutY;
    f32 shiftFromX;
    f32 shiftFromY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftToX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftToY;
    u8 unk2f0c[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveVal;
    f32 moveFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveTo;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveOutX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveOutY;
    f32 moveFromX;
    f32 moveFromY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveToX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveToY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveOutZ;
    u8 unk2f38[472];
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitVal;
    f32 orbitFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitGoal;
    f32 orbitOutX;
    f32 orbitOutY;
    f32 orbitFromX;
    f32 orbitFromY;
    f32 orbitToX;
    f32 orbitToY;
    f32 orbitZoom;
    f32 orbitTilt;
    u8 unk313c[328];
    _C3AD596546F8B2B617B3DDAC6587CCD2 dimVal;
    f32 dimLimit;
    _C3AD596546F8B2B617B3DDAC6587CCD2 dimGoal;
    _4E71D63C2E7C212AB9418F9925A6CB5A dimPos;
    s32 advTimer;
    _B6733AC314D88DA0C444A622E59D68DE panelFlags;
    u8 unk32a0[8];
    f32 targetVal;
    u8 unk32ac[332];
    f32 curPos;
    f32 basePos;
    u8 unk3400[136];
    f32 fadeT;
    f32 offX;
    f32 offY;
    u8 unk3494[208];
    s32 ctrlBits;
    u8 unk3568[8];
    f32 advLen;
    u8 unk3574[460];
    f32 slidePos;
    f32 slideBase;
    u8 alpha;
    u8 unk3749[7];
    f32 delayTime;
    u8 unk3754[4];
    f32 pauseTime;
    s16 modeFlags;
    u8 unk375e[2];
    f32 lerpVal;
    f32 lerpTarget;
    _7A729F41986D5A20E2F0944D97588777 anchorPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 anchorH;
    s32 resetVal;
    s64 posA;
    s64 posB;
    s64 posC;
    s64 posD;
    s64 posE;
    s64 posF;
    s64 posG;
    s64 posH;
    s64 posI;
    s64 posJ;
    s32 initScale;
    u8 unk37cc[80];
    s32 initFade;
    s32 initDelay;
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideLen;
    f32 slideOff;
    f32 blendA;
    f32 blendB;
    f32 scaleX;
    f32 scaleY;
    f32 scaleAmt;
    _7A729F41986D5A20E2F0944D97588777 offPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 startFade;
    f32 endFade;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rotAmt;
    _C3AD596546F8B2B617B3DDAC6587CCD2 rotStep;
    u8 unk3858[196];
    f32 phase;
    f32 phaseLen;
    f32 easeVal;
    f32 easeAlt;
    f32 easeFrom;
    f32 easeAltFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAltOut;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAlt;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAltBase;
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAltFrom;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleMul;
    s64 pModelRef;
    u8 unk3950[536];
    s64 unk3b68;
    u8 unk3b70[120];
    s64 unk3be8;
    u8 unk3bf0[2872];
    s64 unk4728;
    u8 unk4730[264];
    s64 unk4838;
    u8 unk4840[8];
    s64 unk4848;
    u8 unk4850[8];
    s64 unk4858;
    u8 unk4860[8];
    s64 unk4868;
    u8 unk4870[8];
    s64 unk4878;
    u8 unk4880[808];
    s64 unk4ba8;
    u8 unk4bb0[984];
    s64 unk4f88;
    u8 unk4f90[72];
    s64 unk4fd8;
    u8 unk4fe0[2712];
    s64 unk5a78;
    u8 unk5a80[744];
    s64 unk5d68;
    u8 unk5d70[24];
    s64 unk5d88;
    u8 unk5d90[1240];
    s64 unk6268;
    u8 unk6270[1704];
    s64 unk6918;
    u8 unk6920[1656];
    s64 unk6f98;
    u8 unk6fa0[8];
    s64 unk6fa8;
    u8 unk6fb0[8];
    s64 unk6fb8;
    u8 unk6fc0[8];
    s64 unk6fc8;
    u8 unk6fd0[8];
    s64 unk6fd8;
    u8 unk6fe0[8];
    s64 unk6fe8;
    u8 unk6ff0[8];
    s64 unk6ff8;
    u8 unk7000[8];
    s64 unk7008;
    u8 unk7010[8];
    s64 unk7018;
    u8 unk7020[8];
    s64 unk7028;
    u8 unk7030[40];
    s64 unk7058;
    u8 unk7060[8];
    s64 unk7068;
    u8 unk7070[8];
    s64 unk7078;
    u8 unk7080[8];
    s64 unk7088;
    u8 unk7090[8];
    s64 unk7098;
    u8 unk70a0[424];
    s64 unk7248;
};
SIZE_ASSERT(shdPersonaStatusTaskWork_tag, 29264);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, flags, 0);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, subFlags, 1);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, stateFlags, 2);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, miscFlags, 3);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blendOut, 4);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, state, 8);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, animFlags, 12);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk10, 16);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, timer, 20);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dispFlags, 24);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk19, 25);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, visFlags, 60);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotKind, 74);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotIndex, 75);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotMode, 76);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotState, 77);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotLevel, 78);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotCount, 79);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotType, 80);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotRank, 81);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotGroup, 82);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotTier, 83);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk54, 84);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotLayer, 89);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotStyle, 90);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotFlag, 91);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotMark, 92);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotSort, 93);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk5e, 94);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotPrio, 99);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotSelect, 100);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotSpan, 101);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotHint, 102);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slotLink, 103);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk68, 104);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, ctrlFlags, 6968);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk1b3a, 6970);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenValue, 6972);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenTime, 6976);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenTarget, 6980);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, panelPos, 6984);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, panelSize, 6992);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, panelOffset, 7000);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, panelScale, 7008);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk1b64, 7012);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, prevTween, 7380);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk1cd8, 7384);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, animTime, 7500);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, animLen, 7504);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, holdTime, 7508);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, holdLen, 7512);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk1d5c, 7516);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pTexture, 7520);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk1d68, 7528);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, viewFlags, 7568);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk1d92, 7570);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altTweenValue, 7572);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altTweenTime, 7576);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altTweenTarget, 7580);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altX, 7584);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altY, 7588);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altPos, 7592);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altDepth, 7600);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altHeight, 7604);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altSpan, 7608);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altAngle, 7612);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altXFrom, 7616);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altYFrom, 7620);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altPosFromX, 7624);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altPosFromY, 7628);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altDepthFrom, 7632);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altHeightFrom, 7636);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altSpanFrom, 7640);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altAngleFrom, 7644);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altXTo, 7648);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altYTo, 7652);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altPosTo, 7656);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altDepthTo, 7664);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altHeightTo, 7668);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altSpanTo, 7672);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, altAngleTo, 7676);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pageFlags, 7680);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeValue, 7684);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeTime, 7688);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeTarget, 7692);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeOut, 7696);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeIn, 7700);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeOutFrom, 7704);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeInFrom, 7708);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeOutTo, 7712);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeInTo, 7716);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeMid, 7720);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeEnd, 7724);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeMidFrom, 7728);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeEndFrom, 7732);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeMidTo, 7736);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeEndTo, 7740);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeTint, 7744);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeAlpha, 7748);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeTintFrom, 7752);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeAlphaFrom, 7756);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeTintTo, 7760);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeAlphaTo, 7764);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk1e58, 7768);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideValue, 9052);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideTime, 9056);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideTarget, 9060);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideX, 9064);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideY, 9068);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideXFrom, 9072);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideYFrom, 9076);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideXTo, 9080);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideYTo, 9084);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideXPrev, 9088);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideYPrev, 9092);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2388, 9096);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeValue, 9100);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeTarget, 9104);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeLow, 9108);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeHigh, 9112);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk239c, 9116);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollValue, 9120);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollTime, 9124);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollTarget, 9128);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollPos, 9132);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollSpan, 9136);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollPosFrom, 9140);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollSpanFrom, 9144);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollPosTo, 9148);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollSpanTo, 9152);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollPosPrev, 9156);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scrollSpanPrev, 9160);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk23cc, 9164);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sinePhase, 9180);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineLoX, 9184);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineHiX, 9188);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk23e8, 9192);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineLoY, 9196);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineHiY, 9200);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk23f4, 9204);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineLoZ, 9208);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineHiZ, 9212);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2400, 9216);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineLoW, 9220);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sineHiW, 9224);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk240c, 9228);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseTime, 9232);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseOn, 9240);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2419, 9241);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseValue, 9244);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseRange, 9248);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseOffset, 9256);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseOffsetPrevX, 9264);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseOffsetPrevY, 9268);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pulseVel, 9272);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, settleTime, 9280);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, settleLen, 9284);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, colorPair, 9288);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, colorAccent, 9296);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2454, 9300);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blinkTime, 9304);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blinkColor, 9312);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2464, 9316);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dimAlpha, 9648);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, glowScale, 9652);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shakeX, 9656);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shakeY, 9664);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shakeAmp, 9672);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk25d0, 9680);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, waitTime, 9684);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, waitLen, 9688);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, doneTime, 9692);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, doneLen, 9696);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk25e4, 9700);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, loopRate, 10180);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, loopBase, 10184);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideVal, 10188);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideGoal, 10192);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeVal, 10196);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeBase, 10200);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, sinPhase, 10204);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk27e0, 10208);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blendVal, 10212);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blendGoal, 10216);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, offsetLeft, 10220);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, offsetRight, 10224);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk27f4, 10228);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, holdTimer, 10232);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk27fc, 10236);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blinkTimer, 10608);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2974, 10612);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenVal, 11016);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenFrom, 11020);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenTo, 11024);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenGoal, 11028);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, warpVal, 11032);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, warpFrom, 11036);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, warpTo, 11040);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, warpGoal, 11044);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleVal, 11048);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleFrom, 11052);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleTo, 11056);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleGoal, 11060);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, alphaVal, 11064);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, alphaFrom, 11068);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, alphaTo, 11072);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, alphaGoal, 11076);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posVal, 11080);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posFrom, 11084);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posTo, 11088);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posGoal, 11092);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenOut, 11096);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, warpOut, 11100);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleOut, 11104);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, alphaOut, 11108);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posOut, 11112);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pivotVal, 11116);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pivotFrom, 11120);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pivotTo, 11124);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pivotOut, 11128);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pivotOutFrom, 11132);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pivotOutTo, 11136);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, glowVal, 11140);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, glowFrom, 11144);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, glowTo, 11148);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2b90, 11152);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, trailVal, 11532);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, trailLast, 11536);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, trailGoal, 11540);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, popupPosX, 11544);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, popupPosY, 11548);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, popupRotZ, 11552);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, popupRotY, 11556);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, popupAlpha, 11560);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2d2c, 11564);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardVal, 11568);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardFrom, 11572);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardTo, 11576);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardX, 11580);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardY, 11584);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardXFrom, 11588);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardYFrom, 11592);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardXTo, 11596);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardYTo, 11600);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardScale, 11604);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardScaleFrom, 11608);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, cardScaleTo, 11612);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2d60, 11616);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeVal, 11620);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeFrom, 11624);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeTo, 11628);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeLeft, 11632);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeRight, 11636);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeLeftFrom, 11640);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeRightFrom, 11644);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeLeftTo, 11648);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeRightTo, 11652);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeTop, 11656);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeBottom, 11660);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeTopFrom, 11664);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeBottomFrom, 11668);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeTopTo, 11672);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeBottomTo, 11676);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeSideA, 11680);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeSideB, 11684);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeSideAFrom, 11688);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeSideBFrom, 11692);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeSideATo, 11696);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, wipeSideBTo, 11700);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2db8, 11704);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollVal, 11892);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollGoal, 11896);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollOutX, 11900);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollOutY, 11904);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollFromX, 11908);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollFromY, 11912);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollToX, 11916);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rollToY, 11920);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tiltVal, 11924);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tiltGoal, 11928);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tiltOut, 11932);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tiltFrom, 11936);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tiltTo, 11940);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropVal, 11944);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropFrom, 11948);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropGoal, 11952);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropOutX, 11956);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropOutY, 11960);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropFromX, 11964);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropFromY, 11968);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropOutZ, 11972);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropOutW, 11976);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropFromZ, 11980);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropFromW, 11984);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropOutU, 11988);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropOutV, 11992);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropFromU, 11996);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dropFromV, 12000);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2ee4, 12004);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftVal, 12008);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftFrom, 12012);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftTo, 12016);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftOutX, 12020);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftOutY, 12024);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftFromX, 12028);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftFromY, 12032);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftToX, 12036);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, shiftToY, 12040);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2f0c, 12044);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveVal, 12048);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveFrom, 12052);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveTo, 12056);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveOutX, 12060);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveOutY, 12064);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveFromX, 12068);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveFromY, 12072);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveToX, 12076);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveToY, 12080);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, moveOutZ, 12084);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk2f38, 12088);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitVal, 12560);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitFrom, 12564);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitGoal, 12568);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitOutX, 12572);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitOutY, 12576);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitFromX, 12580);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitFromY, 12584);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitToX, 12588);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitToY, 12592);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitZoom, 12596);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, orbitTilt, 12600);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk313c, 12604);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dimVal, 12932);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dimLimit, 12936);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dimGoal, 12940);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, dimPos, 12944);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, advTimer, 12952);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, panelFlags, 12956);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk32a0, 12960);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, targetVal, 12968);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk32ac, 12972);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, curPos, 13304);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, basePos, 13308);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3400, 13312);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, fadeT, 13448);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, offX, 13452);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, offY, 13456);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3494, 13460);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, ctrlBits, 13668);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3568, 13672);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, advLen, 13680);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3574, 13684);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slidePos, 14144);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideBase, 14148);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, alpha, 14152);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3749, 14153);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, delayTime, 14160);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3754, 14164);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pauseTime, 14168);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, modeFlags, 14172);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk375e, 14174);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, lerpVal, 14176);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, lerpTarget, 14180);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, anchorPos, 14184);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, anchorH, 14192);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, resetVal, 14196);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posA, 14200);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posB, 14208);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posC, 14216);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posD, 14224);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posE, 14232);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posF, 14240);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posG, 14248);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posH, 14256);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posI, 14264);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, posJ, 14272);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, initScale, 14280);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk37cc, 14284);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, initFade, 14364);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, initDelay, 14368);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideLen, 14372);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, slideOff, 14376);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blendA, 14380);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, blendB, 14384);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleX, 14388);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleY, 14392);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleAmt, 14396);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, offPos, 14400);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, startFade, 14408);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, endFade, 14412);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rotAmt, 14416);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, rotStep, 14420);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3858, 14424);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, phase, 14620);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, phaseLen, 14624);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, easeVal, 14628);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, easeAlt, 14632);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, easeFrom, 14636);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, easeAltFrom, 14640);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenAltOut, 14644);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenAlt, 14648);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenAltBase, 14652);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, tweenAltFrom, 14656);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, scaleMul, 14660);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, pModelRef, 14664);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3950, 14672);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3b68, 15208);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3b70, 15216);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3be8, 15336);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk3bf0, 15344);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4728, 18216);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4730, 18224);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4838, 18488);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4840, 18496);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4848, 18504);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4850, 18512);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4858, 18520);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4860, 18528);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4868, 18536);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4870, 18544);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4878, 18552);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4880, 18560);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4ba8, 19368);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4bb0, 19376);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4f88, 20360);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4f90, 20368);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4fd8, 20440);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk4fe0, 20448);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk5a78, 23160);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk5a80, 23168);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk5d68, 23912);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk5d70, 23920);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk5d88, 23944);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk5d90, 23952);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6268, 25192);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6270, 25200);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6918, 26904);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6920, 26912);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6f98, 28568);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fa0, 28576);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fa8, 28584);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fb0, 28592);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fb8, 28600);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fc0, 28608);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fc8, 28616);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fd0, 28624);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fd8, 28632);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fe0, 28640);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6fe8, 28648);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6ff0, 28656);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk6ff8, 28664);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7000, 28672);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7008, 28680);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7010, 28688);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7018, 28696);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7020, 28704);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7028, 28712);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7030, 28720);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7058, 28760);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7060, 28768);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7068, 28776);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7070, 28784);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7078, 28792);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7080, 28800);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7088, 28808);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7090, 28816);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7098, 28824);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk70a0, 28832);
OFFSET_ASSERT(shdPersonaStatusTaskWork_tag, unk7248, 29256);

struct shdPersonaTaskArgEx_tag
{
    u8 unk0[4];
    s32 posX;
    s32 sizeX;
    s32 sizeY;
    s32 paramA;
    s32 paramB;
    s32 paramC;
    s32 paramD;
    s32 paramE;
    s32 paramF;
    s32 paramG;
    s32 paramH;
    s32 paramI;
    s32 paramJ;
    s32 paramK;
    s32 paramL;
    s32 paramM;
    s32 paramN;
    s32 paramO;
    s32 paramP;
};
SIZE_ASSERT(shdPersonaTaskArgEx_tag, 80);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, posX, 4);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, sizeX, 8);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, sizeY, 12);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramA, 16);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramB, 20);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramC, 24);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramD, 28);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramE, 32);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramF, 36);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramG, 40);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramH, 44);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramI, 48);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramJ, 52);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramK, 56);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramL, 60);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramM, 64);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramN, 68);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramO, 72);
OFFSET_ASSERT(shdPersonaTaskArgEx_tag, paramP, 76);

struct shdPersonaTaskData_tag
{
};

struct shdPersonaTaskHandle_tag
{
    u8 unk0[72];
    s64 pCursor;
};
SIZE_ASSERT(shdPersonaTaskHandle_tag, 80);
OFFSET_ASSERT(shdPersonaTaskHandle_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskHandle_tag, pCursor, 72);

struct shdPersonaTaskSub_tag
{
    u8 header[72];
    shdPersonaTaskData_tag *pPersonaWork;
};
SIZE_ASSERT(shdPersonaTaskSub_tag, 80);
OFFSET_ASSERT(shdPersonaTaskSub_tag, header, 0);
OFFSET_ASSERT(shdPersonaTaskSub_tag, pPersonaWork, 72);

struct shdPrimBuffer_tag
{
    u8 unk0[6760];
    s64 pPrimFirst;
    s64 pPrimSecond;
    s64 pPrimThird;
    s64 pPrimFourth;
    s64 pPrimFifth;
    u8 unk1a90[896];
    f32 posX;
    f32 posY;
    u8 unk1e18[16];
    f32 scaleX;
    f32 scaleY;
    u8 unk1e30[16];
    f32 unk1e40;
    f32 unk1e44;
};
SIZE_ASSERT(shdPrimBuffer_tag, 7752);
OFFSET_ASSERT(shdPrimBuffer_tag, unk0, 0);
OFFSET_ASSERT(shdPrimBuffer_tag, pPrimFirst, 6760);
OFFSET_ASSERT(shdPrimBuffer_tag, pPrimSecond, 6768);
OFFSET_ASSERT(shdPrimBuffer_tag, pPrimThird, 6776);
OFFSET_ASSERT(shdPrimBuffer_tag, pPrimFourth, 6784);
OFFSET_ASSERT(shdPrimBuffer_tag, pPrimFifth, 6792);
OFFSET_ASSERT(shdPrimBuffer_tag, unk1a90, 6800);
OFFSET_ASSERT(shdPrimBuffer_tag, posX, 7696);
OFFSET_ASSERT(shdPrimBuffer_tag, posY, 7700);
OFFSET_ASSERT(shdPrimBuffer_tag, unk1e18, 7704);
OFFSET_ASSERT(shdPrimBuffer_tag, scaleX, 7720);
OFFSET_ASSERT(shdPrimBuffer_tag, scaleY, 7724);
OFFSET_ASSERT(shdPrimBuffer_tag, unk1e30, 7728);
OFFSET_ASSERT(shdPrimBuffer_tag, unk1e40, 7744);
OFFSET_ASSERT(shdPrimBuffer_tag, unk1e44, 7748);

struct shdSkillDetailDrawParam1_tag
{
    u8 flags;
    u8 unk1[2];
    u8 mode;
    u8 unk4[4];
    s64 pPrimList;
    u8 unk10[8];
    s64 pEntries;
    s64 pVisibleFlags;
    s64 ownerId;
    s32 entryCount;
    u8 unk34[4];
    s64 pIndexTable;
    s32 lineCount;
    u8 unk44[36];
    u8 particleMode;
    u8 unk69[1];
    s16 barIndex;
    s16 cursorIndex;
    s16 itemIndex;
    s16 cursor;
    s16 iconIndex;
    u8 unk74[2];
    s16 textIndex;
    u8 unk78[200];
    f32 circleX;
    f32 circleY;
    f32 circleRadius;
    f32 circleInner;
    f32 circleStart;
    f32 circleEnd;
    u8 isActive;
    u8 unk159[15];
    f32 posX;
    f32 posY;
    s16 slot;
    u8 unk172[2];
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeValue;
    f32 fadeRate;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTarget;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlpha;
    f32 fadeOffset;
    u8 isHidden;
    u8 unk189[15];
    f32 baseX;
    f32 baseY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetY;
    u8 unk1a8[188];
    _C3AD596546F8B2B617B3DDAC6587CCD2 blinkValue;
    _C3AD596546F8B2B617B3DDAC6587CCD2 blinkTarget;
    f32 drawX;
    f32 drawY;
    f32 startX;
    f32 startY;
    u8 unk27c[8];
    f32 ringX;
    f32 ringY;
    f32 ringRadius;
    f32 ringInner;
    f32 ringStart;
    f32 ringEnd;
    u8 isFilled;
    u8 unk29d[15];
    f32 bodyX;
    f32 bodyY;
    u8 isSelected;
    u8 unk2b5[15];
    f32 labelX;
    f32 labelY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 bodyOffsetX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 bodyOffsetY;
    u8 unk2d4[188];
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleValue;
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleTarget;
    _7A729F41986D5A20E2F0944D97588777 scaleOut;
    f32 scaleStartX;
    f32 scaleStartY;
    s16 tableIndex;
    u8 unk3aa[2];
    _C3AD596546F8B2B617B3DDAC6587CCD2 rateValue;
    f32 rateTarget;
    s32 color;
    u8 unk3b8[4008];
    s64 unk1360;
};
SIZE_ASSERT(shdSkillDetailDrawParam1_tag, 4968);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, flags, 0);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk1, 1);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, mode, 3);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk4, 4);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, pPrimList, 8);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk10, 16);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, pEntries, 24);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, pVisibleFlags, 32);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, ownerId, 40);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, entryCount, 48);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk34, 52);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, pIndexTable, 56);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, lineCount, 64);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk44, 68);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, particleMode, 104);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk69, 105);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, barIndex, 106);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, cursorIndex, 108);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, itemIndex, 110);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, cursor, 112);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, iconIndex, 114);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk74, 116);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, textIndex, 118);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk78, 120);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, circleX, 320);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, circleY, 324);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, circleRadius, 328);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, circleInner, 332);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, circleStart, 336);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, circleEnd, 340);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, isActive, 344);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk159, 345);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, posX, 360);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, posY, 364);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, slot, 368);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk172, 370);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, fadeValue, 372);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, fadeRate, 376);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, fadeTarget, 380);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, fadeAlpha, 384);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, fadeOffset, 388);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, isHidden, 392);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk189, 393);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, baseX, 408);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, baseY, 412);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, offsetX, 416);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, offsetY, 420);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk1a8, 424);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, blinkValue, 612);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, blinkTarget, 616);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, drawX, 620);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, drawY, 624);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, startX, 628);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, startY, 632);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk27c, 636);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, ringX, 644);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, ringY, 648);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, ringRadius, 652);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, ringInner, 656);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, ringStart, 660);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, ringEnd, 664);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, isFilled, 668);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk29d, 669);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, bodyX, 684);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, bodyY, 688);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, isSelected, 692);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk2b5, 693);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, labelX, 708);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, labelY, 712);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, bodyOffsetX, 716);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, bodyOffsetY, 720);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk2d4, 724);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, scaleValue, 912);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, scaleTarget, 916);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, scaleOut, 920);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, scaleStartX, 928);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, scaleStartY, 932);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, tableIndex, 936);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk3aa, 938);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, rateValue, 940);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, rateTarget, 944);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, color, 948);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk3b8, 952);
OFFSET_ASSERT(shdSkillDetailDrawParam1_tag, unk1360, 4960);

struct shdSkillMenuDrawParam1_tag
{
    _B6733AC314D88DA0C444A622E59D68DE flags;
    _B6733AC314D88DA0C444A622E59D68DE flagsEx;
    s32 mode;
    s32 bits;
    u8 unk10[6704];
    s64 pSprWork;
    u8 unk1a48[240];
    u8 enabled;
    u8 unk1b39[539];
    f32 sinTime;
    f32 sinRange;
    u8 unk1d5c[4900];
    f32 posX;
    f32 posY;
    u8 unk3088[44];
    f32 subPosX;
    f32 subPosY;
    u8 unk30bc[2152];
    f32 rowPosX;
    f32 rowPosY;
    u8 unk392c[8];
    f32 colPosX;
    f32 colPosY;
    u8 unk393c[8];
    f32 spacing;
};
SIZE_ASSERT(shdSkillMenuDrawParam1_tag, 14664);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, flags, 0);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, flagsEx, 4);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, mode, 8);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, bits, 12);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk10, 16);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, pSprWork, 6720);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk1a48, 6728);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, enabled, 6968);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk1b39, 6969);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, sinTime, 7508);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, sinRange, 7512);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk1d5c, 7516);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, posX, 12416);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, posY, 12420);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk3088, 12424);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, subPosX, 12468);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, subPosY, 12472);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk30bc, 12476);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, rowPosX, 14628);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, rowPosY, 14632);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk392c, 14636);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, colPosX, 14644);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, colPosY, 14648);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, unk393c, 14652);
OFFSET_ASSERT(shdSkillMenuDrawParam1_tag, spacing, 14660);

struct shdSlideOffset_tag
{
    s32 flags;
    f32 offset;
    f32 range;
    u8 unkc[8];
};
SIZE_ASSERT(shdSlideOffset_tag, 20);
OFFSET_ASSERT(shdSlideOffset_tag, flags, 0);
OFFSET_ASSERT(shdSlideOffset_tag, offset, 4);
OFFSET_ASSERT(shdSlideOffset_tag, range, 8);
OFFSET_ASSERT(shdSlideOffset_tag, unkc, 12);

struct shdSlotDrawParam2_tag
{
    u8 unk0[8];
    s16 mode;
};
SIZE_ASSERT(shdSlotDrawParam2_tag, 10);
OFFSET_ASSERT(shdSlotDrawParam2_tag, unk0, 0);
OFFSET_ASSERT(shdSlotDrawParam2_tag, mode, 8);

struct shdSlotDrawParam5_tag
{
    u8 flags;
    u8 unk1[1];
    s16 index;
    u8 unk4[332];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(shdSlotDrawParam5_tag, 344);
OFFSET_ASSERT(shdSlotDrawParam5_tag, flags, 0);
OFFSET_ASSERT(shdSlotDrawParam5_tag, unk1, 1);
OFFSET_ASSERT(shdSlotDrawParam5_tag, index, 2);
OFFSET_ASSERT(shdSlotDrawParam5_tag, unk4, 4);
OFFSET_ASSERT(shdSlotDrawParam5_tag, posX, 336);
OFFSET_ASSERT(shdSlotDrawParam5_tag, posY, 340);

struct shdTexturePulse_tag
{
    u8 unk0[176];
    s64 pTexture;
    u8 enabled;
    u8 unkb9[7];
    f32 posX;
    f32 posY;
    u8 alpha;
    u8 unkc9[3];
    f32 timer;
};
SIZE_ASSERT(shdTexturePulse_tag, 208);
OFFSET_ASSERT(shdTexturePulse_tag, unk0, 0);
OFFSET_ASSERT(shdTexturePulse_tag, pTexture, 176);
OFFSET_ASSERT(shdTexturePulse_tag, enabled, 184);
OFFSET_ASSERT(shdTexturePulse_tag, unkb9, 185);
OFFSET_ASSERT(shdTexturePulse_tag, posX, 192);
OFFSET_ASSERT(shdTexturePulse_tag, posY, 196);
OFFSET_ASSERT(shdTexturePulse_tag, alpha, 200);
OFFSET_ASSERT(shdTexturePulse_tag, unkc9, 201);
OFFSET_ASSERT(shdTexturePulse_tag, timer, 204);

struct shdTweenPair_tag
{
    u8 isActive;
    u8 unk1[3];
    f32 curValue;
    f32 minValue;
    f32 maxValue;
    f32 outValue;
    f32 blendFrom;
    f32 blendTo;
    f32 offset;
    u8 isLoop;
    u8 unk21[3];
    f32 curValue2;
    f32 minValue2;
    f32 maxValue2;
    f32 outValue2;
    f32 blendFrom2;
    f32 blendTo2;
    f32 offset2;
};
SIZE_ASSERT(shdTweenPair_tag, 64);
OFFSET_ASSERT(shdTweenPair_tag, isActive, 0);
OFFSET_ASSERT(shdTweenPair_tag, unk1, 1);
OFFSET_ASSERT(shdTweenPair_tag, curValue, 4);
OFFSET_ASSERT(shdTweenPair_tag, minValue, 8);
OFFSET_ASSERT(shdTweenPair_tag, maxValue, 12);
OFFSET_ASSERT(shdTweenPair_tag, outValue, 16);
OFFSET_ASSERT(shdTweenPair_tag, blendFrom, 20);
OFFSET_ASSERT(shdTweenPair_tag, blendTo, 24);
OFFSET_ASSERT(shdTweenPair_tag, offset, 28);
OFFSET_ASSERT(shdTweenPair_tag, isLoop, 32);
OFFSET_ASSERT(shdTweenPair_tag, unk21, 33);
OFFSET_ASSERT(shdTweenPair_tag, curValue2, 36);
OFFSET_ASSERT(shdTweenPair_tag, minValue2, 40);
OFFSET_ASSERT(shdTweenPair_tag, maxValue2, 44);
OFFSET_ASSERT(shdTweenPair_tag, outValue2, 48);
OFFSET_ASSERT(shdTweenPair_tag, blendFrom2, 52);
OFFSET_ASSERT(shdTweenPair_tag, blendTo2, 56);
OFFSET_ASSERT(shdTweenPair_tag, offset2, 60);

#ifdef __cplusplus
extern "C" {
#endif
void shdPersonaStatusNoop(void);
s64 shdResultChkReady(void);
gfdTask_tag *shdPersonaStatusTaskStart(gfdTask_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4);
s64 shdPersonaStatusTaskUpdate(gfdTask_tag *a0);
s64 shdPersonaStatusTaskDestroy(gfdTask_tag *a0);
s64 shdPersonaStatusEnd(gfdTask_tag *result);
s64 shdPersonaStatusUpdate(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusChkEnd(gfdTask_tag *a0);
s64 shdPersonaStatusSetOtPriority(gfdTask_tag *a0, u64 a1, datPersonaWork_tag *a2, u64 a3);
s64 shdPersonaStatusSetPersonaWork(gfdTask_tag *a0, u32 a1, datPersonaWork_tag *a2, char a3, u32 a4);
s64 shdPersonaStatusSetParam(gfdTask_tag *result, u32 *a1);
s64 shdPersonaWorkCopyDefault(gfdTask_tag *a1, s64 a1_, s64 a3);
s64 shdPersonaWorkCopy(gfdTask_tag *a0, shdPersonaCopyTarget_tag *a1, u64 a2, u64 a3);
s64 shdPersonaStatusGetWorkData(gfdTask_tag *a0);
s64 shdPersonaStatusInitDispRight(gfdTask_tag *a0, u64 a1, datPersonaWork_tag *a2, u64 a3);
s64 shdPersonaStatusSetDispData(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusCalcParamDiff(gfdTask_tag *a0);
s64 shdPersonaStatusSetDispFlag(gfdTask_tag *result, char a1);
s64 shdPersonaStatusSetRect(gfdTask_tag *result, shdPersonaStatusRect_tag *a1);
s64 shdPersonaStatusSetArea(gfdTask_tag *result, shdPersonaStatusArea_tag *a1);
s64 shdPersonaStatusSetUserData(gfdTask_tag *result, s64 a1);
s64 shdPersonaStatusChgType(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusSetCursor(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusMoveCursor(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusGetCursor(gfdTask_tag *a0);
void shdPersonaStatusSetAddParams(gfdTask_tag *id, u8 *paramsUp);
void shdPersonaStatusNop(void);
void shdPersonaStatusStartEffect(shdPersonaStatusHandle_tag *a0, s32 a1);
s64 shdPersonaStatusChkEnabled(gfdTask_tag *a0);
void shdPersonaStatusClearParamDiff(shdPersonaStatusMainWork2_tag *a0);
s64 shdPersonaStatusClearBonusWork(gfdTask_tag *a1);
s64 shdPersonaSkillShuffleSelectTask(gfdTask_tag *a1, void *a1_, void *a2);
u32 *shdPersonaStatusClearSkillSlotFlags(gfdTask_tag *a1);
s64 shdPersonaStatusSetSkillSlotIds(gfdTask_tag *result, u8 *a1);
s64 shdPersonaStatusChkFade(gfdTask_tag *a0);
s64 shdPersonaStatusOpen(gfdTask_tag *a0, u64 a1, u64 a2);
s64 shdPersonaStatusResetCursor(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusCommonFadeIn(shdPersonaFadeHandle_tag *a0, int16x4_t a1);
void shdPersonaEffectInitRing(shdPersonaRingEffectHandle_tag *a0);
void shdPersonaStatusSetShadowFlag(shdPersonaShadowHandle_tag *a0, char a1);
void shdPersonaStatusEndBackground(shdPersonaStatusHandle_tag *a0);
s64 shdPersonaStatusUpdateEffects(gfdTask_tag *a0);
void shdPersonaEffectInitBurst(shdPersonaBurstEffectHandle_tag *a0);
void shdPersonaEffectInitScatter(s64 a0);
void shdPersonaEffectInitSpiral(shdPersonaSpiralEffectHandle_tag *a0);
void shdPersonaEffectInitFan(shdPersonaFanEffectHandle_tag *a0);
s64 shdPersonaStatusUpdate_0(gfdTask_tag *a0, long double a1);
s64 shdPersonaTaskSetScreenTexture(gfdTask_tag *a0);
bool shdPersonaChkSkillSlotValid(shdPersonaSkillSlotTask_tag *a0);
s64 shdPersonaGetSkillSlotFlag(shdPersonaSkillFlagTask_tag *a0, s16 a1);
s64 shdPersonaStatusChkAnim(gfdTask_tag *a0);
s64 shdPersonaStatusInitDisp(gfdTask_tag *a0, u64 a1, datPersonaWork_tag *a2, u64 a3);
bool shdPersonaChkSkillSelectActive(gfdTask_tag *a1);
s64 shdPersonaStatusUpdateEquip(shdPersonaStatusEquipWork_tag *a0);
void shdPersonaStatusUpdateSparkle(shdPersonaSparkleFlag_tag *a0);
void shdPersonaStatusUpdateDisp(shdPersonaStatusDispWork_tag *a0);
void shdPersonaStatusUpdateSparkleEx(shdPersonaSparkleFlagEx_tag *a0, char a1);
s64 shdPersonaStatusSklHelpCursorUpdate(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusPlaySe(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusUpdateEquipRight(shdPersonaStatusEquipWorkRight_tag *a0);
void shdPersonaStatusUpdateSparkleRight(shdPersonaSparkleFlagRight_tag *a0);
s64 shdPersonaStatusSetParamRight(gfdTask_tag *a0, u64 a1, datPersonaWork_tag *a2, u64 a3);
s64 shdPersonaTaskStartParticle(gfdTask_tag *a0);
void shdPersonaStatusClearEffect(shdPersonaStatusEffectWork_tag *a0, s16 a1);
bool shdPersonaChkDispEnable(gfdTask_tag *a1);
s64 shdPersonaStatusMainRight(gfdTask_tag *a0);
s64 shdPersonaStatusMainLeft(gfdTask_tag *a0);
void shdPersonaDrawStarShape(s32 a1, s64 a1_, u16 *a3, s64 a4, u16 *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void shdPersonaDrawGradientBand(u32 a1, s32 a1_, f32 a3, f32 a4, f32 a5, f32 a6);
s64 shdPersonaSetDefaultRange(s64 a1, s64 a1_, f64 a3, f64 a4);
s64 shdPersonaStatusStartLeft(gfdTask_tag *a0);
void shdPersonaStatusInitWork(shdPersonaStatusInitWork_tag *a0);
s64 shdPersonaStatusStartRight(gfdTask_tag *a0);
char shdSkillListCursorUpdate(shdPersonaSkillList3_tag *skill_list, char bonusSkill, char skillCard, char nextDisp);
s64 shdPersonaStockSearchWork(shdPersonaStatusInitWork_tag *a0);
s64 shdPersonaStatusSklHelpCursorUpdateEx(gfdTask_tag *a0, u64 a1);
s64 shdPersonaSetSkillSelectIndex(gfdTask_tag *result, s16 a1);
s64 shdPersonaSkillSelectEnter(gfdTask_tag *a0);
s64 shdPersonaStatusAddSkillList(gfdTask_tag *a0, u64 a1, u64 a2);
s32 shdPersonaStatusSetSkill(gfdTask_tag *task, u16 skill);
s64 shdPersonaStatusSetBonusSkillData(gfdTask_tag *a0, u64 a1, u64 a2, u64 a3);
s64 shdPersonaReplaceSkills(gfdTask_tag *a0, shdPersonaSkillIdSet_tag *a1, shdPersonaSkillIdSet_tag *a2);
s64 shdPersonaSkillSwapSlots(gfdTask_tag *a0, u32 a1, u32 a2);
s64 shdPersonaStatusPlayCancelSe(gfdTask_tag *a0);
s64 shdPersonaSkillEffectStart(gfdTask_tag *a1, s16 a1_);
s64 shdPersonaSkillEffectStartEx(gfdTask_tag *a1, s16 a1_);
s64 shdPersonaStatusChkSklEffect(gfdTask_tag *a1);
s64 shdPersonaStatusResetSklCursor(gfdTask_tag *result);
void shdPersonaStatusNop_0(void);
s64 shdPersonaStatusSetStatusFlags(gfdTask_tag *a1, s16 a1_, char a3);
s64 shdPersonaStatusInitBonusEffect(gfdTask_tag *a1, char a1_);
s64 shdPersonaStatusChkFlag27(gfdTask_tag *a0);
s64 shdPersonaSkillSwapSeqEnd(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusRestartEffects(gfdTask_tag *a0, u64 a1);
s64 shdPersonaStatusInitStripeA(gfdTask_tag *a0);
s64 shdPersonaStatusInitStripeB(gfdTask_tag *a0);
s64 shdPersonaStatusBonusSkillOff(gfdTask_tag *result);
s64 shdPersonaStatusClearSkillCardSel(gfdTask_tag *result);
s64 shdPersonaStatusRandomizeParams(gfdTask_tag *a0);
s64 shdPersonaStatusGetModelByte(gfdTask_tag *a1);
s64 shdPersonaStatusUpdateModelAnim(gfdTask_tag *a0);
s64 shdPersonaModelAnimSet(shdPersonaModelHolder_tag *a0);
s64 shdPersonaStatusGetFlag(gfdTask_tag *a0);
s64 shdPersonaStatusFlagOn(gfdTask_tag *a0, s32 flags);
s64 shdPersonaStatusFlagOff(gfdTask_tag *a0, s32 flags);
s64 shdPersonaStatusFlagHiOn(gfdTask_tag *a0, s32 flags);
s64 shdPersonaStatusFlagHiOff(gfdTask_tag *a0, s32 flags);
s64 shdPersonaStatusFlag2On(gfdTask_tag *result, s32 a1);
s64 shdPersonaStatusFlag2Off(gfdTask_tag *result, s32 a1);
s64 shdPersonaStatusResetModelParam(gfdTask_tag *result);
void shdPersonaModelResetParam(shdPersonaShadowHandle_tag *a0);
void shdPersonaStatusSetPos(gfdTask_tag *id, gfdCommonVec2_tag *pPos);
void shdPersonaStatusSyncNoop(void);
s64 shdPersonaInitDispColor(gfdTask_tag *a0, u64 a1);
long double shdPersonaGetCameraDistScale(gfdTask_tag *a0);
s64 shdPersonaSetOwnerArgs(gfdTask_tag *a0, s64 a1, s64 a2);
s64 shdPersonaStatusGetDispCtlProc(gfdTask_tag *a1);
s64 shdPersonaMouseWorkCreate(shdPersonaMouseWork_tag *a0, fldPersonaStatusSkillPanel_tag *a1);
u32 *shdPersonaMouseWorkDestroy(u32 *a0, shdPersonaMouseOwner_tag *a1);
void shdPersonaApplyBonusParam(shdPersonaBonusApply_tag *a0);
gfdTaskHandle_tag *shdPersonaLvUpSeqStartEx(void *pParent, s64 a1, s64 a3, s64 a4, s64 a5, shdPersonaTaskArgEx_tag *pParam, s16 personaId);
s64 shdPersonaLvUpSeqMain(gfdTask_tag *a0, long double a1);
void shdPersonaLvUpSeqDell(gfdTask_tag *id);
bool shdPersonaStatusIsEnd(gfdTask_tag *a0);
void shdPersonaLvUpSeqEnd(gfdTask_tag *id);
s64 shdPersonaGetPersonaId(gfdTask_tag *a1);
gfdTask_tag *shdPersonaLvUpStart(gfdTask_tag *a0);
s64 shdPersonaLvUpUpdate(gfdTask_tag *a0);
s64 shdPersonaLvUpFree(gfdTask_tag *a0);
s64 shdPersonaLvUpChkEnd(void);
s64 shdPersonaSkillSelectSeqStart(gfdTask_tag *a0, gfdTask_tag *a1, s64 a2, s64 a3, char a4, s16 a5);
void *shdPersonaSkillSelectSeqMain(gfdTask_tag *id, f32 deltaTime);
s64 shdPersonaSkillSelectSeqDell(gfdTask_tag *a0);
char shdPersonaSkillSelectSeqCheckEnd(gfdTask_tag *id);
s64 shdPersonaSkillSelectSeqEnd(gfdTask_tag *id);
s64 shdPersonaSetWorkId(gfdTask_tag *a0, s16 a1);
gfdTaskHandle_tag *shdPersonaParamUpSeqStart(void *a0, s64 a1, shdPersonaParamUp_tag *a2, void *a3, shdPersonaTaskArgEx_tag *a4);
void *shdPersonaParamUpMain(gfdTask_tag *proc, f32 deltaTime);
void shdPersonaParamUpDell(gfdTask_tag *proc);
bool shdPersonaChkBonusState(shdPersonaBonusState_tag *a0);
s64 shdPersonaParamBonusStart(gfdTask_tag *a0, gfdTask_tag *a1, s64 a2);
s64 shdPersonaSkillSelectSeqUpdate(gfdTask_tag *a0);
s64 shdPersonaParamBonusFree(gfdTask_tag *a0);
bool shdPersonaParamBonusChkEnd(gfdTask_tag *a0);
s64 shdPersonaTaskSetModeOne(gfdTask_tag *a0);
s64 shdPersonaTaskSetModeTwo(gfdTask_tag *a0);
s64 j_gfdTaskKill_3(s64 a1);
void shdPersonaSwapDispDataEndian(u32 *a0);
void shdPMDDGetFileName(char *pFileName);
void shdPersonaLoadDispData(s64 a1, s32 a1_);
s64 shdPersonaDispModelRotateCreate(shdPersonaDispObject_tag *a0);
s64 shdPersonaDispObjectCreate(shdPersonaDispObject_tag *a0);
s64 shdPersonaGetSkillEffectType(s32 a0, s32 a1, shdPersonaSkillEffectType_tag *a2);
s64 startShdPersonaDispCtlDraw(gfdTask_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5);
s64 shdPersonaTaskSetSkillFlag(gfdTask_tag *result);
s64 shdPersonaStatusSetCursorTarget(shdPersonaTaskHandle_tag *a0, s32 a1, s32 a2, char a3);
void shdPersonaGetEnemyDataPath(char *a0);
s64 shdPersonaCreateDispTable(gfdTask_tag *a0, u64 a1, u64 a2);
gfdTaskHandle_tag *shdPersonaSkillCardSeqStartEx(void *a0, s64 a1, void *a2, shdPersonaSkillCardParam_tag *a3, s16 a4);
void *shdPersonaSkillCardSeqMain(gfdTask_tag *id, f32 deltaTime);
void shdPersonaSkillCardSeqDell(gfdTask_tag *id);
bool shdPersonaSeqChkStateEnd(shdPersonaSeqState_tag *a0);
bool shdPersonaSeqChkStateLeftRight(shdPersonaSeqLRState_tag *a0);
s64 shdPersonaStatusAnimNone(shdPersonaAnimNoneTask_tag *a0, s64 a1, datPersonaWork_tag *a3);
s64 shdPersonaStatusAnim_RIGHT(shdPersonaAnimRightTask_tag *a0, s64 a1, datPersonaWork_tag *a3);
s64 shdPersonaSeqGetResult(shdPersonaSeqResult_tag *a0);
s64 j_gfdTaskKill_4(gfdTask_tag *a1);
s64 shdPersonaSkillSwapSeqStart(gfdTask_tag *a0, gfdTask_tag *a1, char a2, char a3);
s64 shdPersonaSkillSwapSeqMain(gfdTask_tag *a0);
s64 shdPersonaSkillSwapSeqDell(gfdTask_tag *a0);
bool shdPersonaTaskChkEnd(gfdTask_tag *a1);
void shdPersonaTaskKill(gfdTask_tag *a0);
void shdPersonaSkillSwapSeqSetCursor(shdPersonaStatusHandle_tag *a0);
s64 shdPersonaSetStatusFlag(shdPersonaStatusHandle_tag *a0, char a1);
u32 *shdPersonaListMenuRelease(shdPersonaListMenuItem_tag *a0);
u32 *shdPersonaListMenuDelete(shdPersonaListMenuItem_tag *a0);
u32 *shdPersonaSkillAddSelCreate(shdPersonaSkillAddSelParam_tag *a0, u32 **a1, s32 a2);
s64 shdPersonaSkillAddSelStart(gfdTask_tag *a0, gfdTask_tag *a1, char a2, s64 *a3, s32 a4);
s64 shdPersonaSkillAddSelUpdate(gfdTask_tag *a0);
bool shdPersonaTaskChkStepEnd(gfdTask_tag *a0);
s64 shdPersonaTaskGetResult(gfdTask_tag *a0, s64 a1);
s64 shdPersonaCombineSetModeA(gfdTask_tag *a0);
s64 shdPersonaCombineSetModeB(gfdTask_tag *a0);
s64 shdPersonaBurstSkillAddTaskStart(gfdTask_tag *a0, gfdTask_tag *a1, s16 a2, s16 a3);
s64 shdPersonaSkillSelectSeqMember(gfdTask_tag *a0);
s64 shdPersonaBurstSkillAddTaskEnd(gfdTask_tag *a0);
s64 shdPersonaBurstSkillAddTaskStartNoSlot(gfdTask_tag *a0, gfdTask_tag *a1, s16 a2);
bool shdPersonaBurstSkillAddTaskIsEnd(gfdTask_tag *a0);
s64 j_gfdTaskKill_5(s64 a1);
s64 shdPersonaSkillChangeTaskStart(gfdTask_tag *a0, gfdTask_tag *a1, s16 a2, s16 a3, char a4);
s64 shdPersonaSkillChangeTaskUpdate(gfdTask_tag *a0);
s64 shdPersonaSkillChangeTaskEnd(gfdTask_tag *a0);
bool shdPersonaSkillChangeTaskIsEnd(gfdTask_tag *a0);
s64 j_gfdTaskKill_6(s64 a1);
s64 shdPersonaCharaCardSeqStart(gfdTask_tag *a0, s64 a1, s16 a2);
s64 shdPersonaSkillSelUpdate(gfdTask_tag *a0);
s64 shdPersonaCharaCardSeqEnd(gfdTask_tag *a0);
bool shdPersonaCardIsStateAbove12(shdPersonaCardSeqArgA_tag *a0);
bool shdPersonaCardIsState1Or4(shdPersonaCardSeqArgB_tag *a0);
void shdPersonaStatusFadeOutStart(shdPersonaFadeOutTask_tag *a0, s64 a1, datPersonaWork_tag *a2);
void shdPersonaStatusFadeOutStartRight(shdPersonaFadeOutRightTask_tag *a0, s64 a1, datPersonaWork_tag *a2);
s64 shdPersonaCardGetStateC(shdPersonaCardSeqArgC_tag *a0);
s64 j_gfdTaskKill_7(gfdTask_tag *a1);
char *shdPersonaGetPersonaFileName(s32 personaID);
void shdPersonaRecordLevelAndMaxParams(datPersonaWork_tag *a0);
s64 shdPersonaStatusGetZero(void);
s64 shdPersonaGetGameData(void);
u32 *shdPersonaDispCtlHandleRelease(shdPersonaDispControlHandle_tag *a0);
s64 shdPersonaDispCtlHandleDestroy(shdPersonaDispControlHandle_tag *a0);
void shdParticleInit(u32 *a0);
void shdPersonaDispInitParticle(shdPersonaDispParticle_tag *a0);
bool shdPersonaStatusTaskUpdateAnim(shdPersonaStatusTaskWork_tag *a0);
s64 shdMenuMainDraw(s64 result, shdSlotDrawParam2_tag *a1);
s64 shdSkillMenuDraw(s64 a0, shdSkillMenuDrawParam1_tag *a1);
void shdPersonaStatusTaskDraw(s64 a0, shdPersonaStatusDrawWork_tag *a1);
s64 shdTweenPairUpdate(shdTweenPair_tag *a0);
void shdSlideOffsetUpdate(shdSlideOffset_tag *a0);
void shdPersonaStatusDraw(shdPersonaStatusDrawParam0_tag *a0);
void shdPanelDrawTextureOverlay(shdPanelParam0_tag *a0, u16 a1, u8 a2, f32 a3);
void shdPanelDrawStarBurst(shdPanelParam0V2_tag *a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void shdSlotDraw(s64 a0, char *a1, shdSlotDrawParam2_tag *a2, char a3, char a4, shdSlotDrawParam5_tag *a5, sprWork_s **a6, __n128 a7, long double a8, long double a9, long double a10, long double a11);
void shdPersonaDrawMaskedParamPanels(shdPanelParam0V3_tag *a0, f32 *a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6);
void shdMenuDrawIconRow(s64 a0, u32 a1, u8 a2, void *a3, void *a4, u8 *a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 shdLineDraw(s64 a0, u32 a1, u8 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdPersonaEffectUpdate(shdPersonaEffectUpdateParam0_tag *a0);
void shdPrimDrawStrip(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6);
void shdPrimDrawFan(shdPrimBuffer_tag *a0, u32 a1, f32 *a2, long double a3, f32 a4, f32 a5);
void shdPrimDrawFadeStrip(u8 a1, u8 a1_, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void shdEquipIconDraw(char *a0, shdEquipIconDrawParam1_tag *a1, char a2, char a3, u8 a4, shdEquipIconDrawParam5_tag *a5, s32 a6, sprWork_s *a7, f32 a8, f32 a9, long double a10, f32 a11, f32 a12);
void shdFrameDraw(s64 a0, s32 a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdPanelDraw(shdPanelDrawParam0_tag *a0, s64 a1, u8 a2, char a3, s64 a4, char a5, shdPanelDrawParam6_tag *a6, shdPanelDrawParam6_tag *a7, long double a8, f32 a9, shdPanelDrawParam10_tag *a10, s64 a11, char a12, shdPanelDrawParam13_tag *a13, s32 a14);
void shdCurveDraw(void *a0, char a1, void *a2, f32 a3, f32 a4);
void shdGaugeDraw(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void shdBarDraw(sprWork_s *a1, u32 a1_, u32 a3, s32 a4, u8 a5, char a6, char a7, char a8, f32 a9, f32 a10, f32 a11, long double a12, char a13, s16 a14, char a15);
void shdMarkerDraw(sprWork_s *a1, s32 a1_, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdMenuDraw(sprWork_s *a1, u8 a1_, s64 a3, s64 a4, s64 a5, u8 *a6, s64 a7, s64 a8, long double a9, f32 a10, long double a11, long double a12, f32 a13, f32 a14);
void shdSpriteDrawRotated(s64 a0, u16 a1, s16 a2, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void shdPersonaBgCreate(shdPersonaBgWork_tag *a0);
void shdTexturePulseDraw(s64 a0, shdTexturePulse_tag *a1);
s64 shdScreenClear(s64 a1);
void shdCursorDraw(s64 a1, s64 a1_);
s64 cmpModelViewReset(s64 a1);
void shdPersonaUpdateParamReach(shdPersonaParamReach_tag *a0);
s64 fldPersonaModelViewUpdate(gfdTask_tag *a0);
void shdPersonaDispCtlDrawDell(gfdTask_tag *id);
gfdNode_tag *shdPersonaEffectFree(shdPersonaEffect2_tag *a0);
s64 shdModelUIUpdateCameraClip(appResrcUnit_tag *a0);
s64 shdPersonaEffectFreeTask(gfdTask_tag *a1);
void shdPersonaPanelSetVisible(shdPersonaPanelState_tag *a0, s64 a1, char a2);
s64 shdPersonaPanelFadeUpdate(shdPersonaPanelFade_tag *a0);
s64 shdSkillDetailDraw(s64 a0, shdSkillDetailDrawParam1_tag *a1);
void shdFadeDraw(s64 a0, shdFadeState_tag *a1);
void shdPersonaSkillSetCostType(shdPersonaSkillCostPanel_tag *a0, u16 a1, u16 a2);
s64 shdCircleDraw(s64 a1, f32 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdPrimBufferFlush(shdPrimBuffer_tag *a0, s32 a1);
s64 shdPersonaStatusTaskExtInit(shdPersonaStatusTaskExt_tag *a0, s64 a1);
void shdPersonaMouseWorkSetup(fldPersonaStatusSkillPanel_tag *a0);
s64 fldPersonaStatusSkillPanelSetHandlesEnable(fldPersonaStatusSkillPanel_tag *a0, s64 a1);
s64 shdPersonaMouseWorkInit(fldPersonaStatusSkillPanel_tag *a0);
u32 *shdPersonaMouseOwnerReleaseAll(shdPersonaMouseOwner_tag *a0);
void shdPersonaStatusAnim_LEFT(gfdTask_tag *id, u16 playerID, datPersonaWork_tag *pPersongfdork, char NewSkillFlag);
s64 fclCmbRootSetSlotEnable(s64 a1, s64 a1_, s64 a3);
s64 fldPersonaStatusArgCheckFlag(fldPersonaStatusDrawOwner_tag *a0, s32 a1);
s64 fclPersonaPanelCheckInput(fclPersonaPanel_tag *a0);
s64 fclPersonaStatusDrawCheckCancel(fclPersonaStatusDraw_tag *a0);
s64 fclInputPairSetEnabled(fclInputPair_tag *a0, char a1);
s64 fclDrawMenuSetActiveCount(fclDrawMenuInput_tag *a0, s32 a1);
s64 fclCmbMeshHandleCalcBounds(s64 a1, s64 a1_, s64 a3);
f32 *fclDrawKeyhelpClear(fclDrawKeyhelp_tag *a0);
s64 fclDrawMenuGetButtonIndex(fclDrawMenuItem_tag *a0);
f32 *fclCmbRootEffectSetKeyHelp(fclCmbRootEffectObject_tag *a0);
s64 fclCmbRootEffectHandleCalcBounds(fclCmbRootEffectHandle_tag *a0);
s64 fclPersonaStatusDrawGetInput(fclPersonaStatusDraw_tag *a0, s64 a1);
s64 cmpPersonaListSourceUpdate(cmpPersonaListSource_tag *a0, utlListCtrlWork_s *a1);
s64 fldPersonaStatusSkillPanelActivate(fldPersonaStatusSkillPanel_tag *a0);
s64 fldPersonaStatusSkillPanelDeactivate(fldPersonaStatusSkillPanel_tag *a0);
s64 shdIconSetVisible(shdPersonaStatusFlashState_tag *a0, shdPersonaPanelData_tag *a1, char a2, char a3, char a4, char a5);
u64 shdButtonGetIndex(shdPersonaStatusFlashState_tag *a0, shdPersonaPanelData_tag *a1, char a2, char a3, char a4, char a5);
s64 shdPersonaPanelGetState(shdPersonaPanelStatus_tag *a0);
void shdFlagClear(void);
u32 *shdPersonaStatusPanelDestruct(u32 **a1);
s64 shdPersonaStatusPanelDestroy(shdPersonaStatusTaskExt_tag *a0);
s64 shdPersonaStatusPanelGetTypeData(void);
#ifdef __cplusplus
}
#endif
