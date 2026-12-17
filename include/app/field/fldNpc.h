#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct fldCarCtrlList_tag
{
    u8 unk0[4];
    s32 stride;
    u8 unk8[8];
    s64 pItems;
};
SIZE_ASSERT(fldCarCtrlList_tag, 24);
OFFSET_ASSERT(fldCarCtrlList_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlList_tag, stride, 4);
OFFSET_ASSERT(fldCarCtrlList_tag, unk8, 8);
OFFSET_ASSERT(fldCarCtrlList_tag, pItems, 16);

struct fldCarCtrlResrcLoadWork_tag
{
    u8 unk0[12];
    s32 gridX;
    s32 gridY;
    u8 unk14[260];
    s32 resrcIndex;
    u8 unk11c[388];
    fldCarCtrlList_tag *pResrcList;
};
SIZE_ASSERT(fldCarCtrlResrcLoadWork_tag, 680);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork_tag, gridX, 12);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork_tag, gridY, 16);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork_tag, unk14, 20);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork_tag, resrcIndex, 280);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork_tag, unk11c, 284);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork_tag, pResrcList, 672);

struct fldMapObjectExtra_tag
{
    u8 unk0[4];
    s32 mode;
};
SIZE_ASSERT(fldMapObjectExtra_tag, 8);
OFFSET_ASSERT(fldMapObjectExtra_tag, unk0, 0);
OFFSET_ASSERT(fldMapObjectExtra_tag, mode, 4);

struct fldMapObjectWork_tag
{
    u8 unk0[72];
    fldMapObjectExtra_tag *pParam;
};
SIZE_ASSERT(fldMapObjectWork_tag, 80);
OFFSET_ASSERT(fldMapObjectWork_tag, unk0, 0);
OFFSET_ASSERT(fldMapObjectWork_tag, pParam, 72);

struct fldNpcCollectTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldNpcCollectTask_tag, 80);
OFFSET_ASSERT(fldNpcCollectTask_tag, unk0, 0);
OFFSET_ASSERT(fldNpcCollectTask_tag, pWork, 72);

struct fldNpcCollisQuery_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldNpcCollisQuery_tag, 80);
OFFSET_ASSERT(fldNpcCollisQuery_tag, unk0, 0);
OFFSET_ASSERT(fldNpcCollisQuery_tag, pWork, 72);

struct fldNpcDefinition_tag
{
    u8 unk0[45];
    u8 flags;
    u8 unk2e[34];
    s32 dataId;
    u8 unk54[4];
    s16 num;
    u8 pad_5a[2];
};
SIZE_ASSERT(fldNpcDefinition_tag, 92);
OFFSET_ASSERT(fldNpcDefinition_tag, unk0, 0);
OFFSET_ASSERT(fldNpcDefinition_tag, flags, 45);
OFFSET_ASSERT(fldNpcDefinition_tag, unk2e, 46);
OFFSET_ASSERT(fldNpcDefinition_tag, dataId, 80);
OFFSET_ASSERT(fldNpcDefinition_tag, unk54, 84);
OFFSET_ASSERT(fldNpcDefinition_tag, num, 88);

struct fldNpcFadeData_tag
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[671];
    s64 pSyncFlag;
    u8 unk2b8[104];
    s64 pCrowd;
};
SIZE_ASSERT(fldNpcFadeData_tag, 808);
OFFSET_ASSERT(fldNpcFadeData_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeData_tag, unk10, 16);
OFFSET_ASSERT(fldNpcFadeData_tag, unk11, 17);
OFFSET_ASSERT(fldNpcFadeData_tag, pSyncFlag, 688);
OFFSET_ASSERT(fldNpcFadeData_tag, unk2b8, 696);
OFFSET_ASSERT(fldNpcFadeData_tag, pCrowd, 800);

struct fldNpcFadeEntry_tag
{
    u8 unk0[8];
    fldNpcFadeRange_tag *pRange;
    fldNpcFadeTarget_tag *pTarget;
    fldNpcFadeTiming_tag *pTiming;
    fldNpcFadeLink_tag *pLink;
    fldNpcFadeData_tag *pResrc;
    s64 pUnit;
    s64 pNode;
    s64 pHierarchy;
    u8 unk48[24];
    s32 fadeMode;
    u8 unk64[28];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk8c[24];
    f32 unka4;
    u8 unka8[8];
    s32 unkb0;
    s32 unkb4;
    s32 unkb8;
    u8 unkbc[8];
    s32 unkc4;
    u8 unkc8[2];
    s16 unkca;
    u8 unkcc[4];
    s64 unkd0;
    u8 unkd8[20];
    s32 fadeId;
    u8 unkf0[41];
    u8 fadeDone;
    u8 unk11a[206];
    fldNpcFadeFlagEntry_tag *pFlagEntry;
};
SIZE_ASSERT(fldNpcFadeEntry_tag, 496);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pRange, 8);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pTarget, 16);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pTiming, 24);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pLink, 32);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pResrc, 40);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pUnit, 48);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pNode, 56);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pHierarchy, 64);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unk48, 72);
OFFSET_ASSERT(fldNpcFadeEntry_tag, fadeMode, 96);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unk64, 100);
OFFSET_ASSERT(fldNpcFadeEntry_tag, posX, 128);
OFFSET_ASSERT(fldNpcFadeEntry_tag, posY, 132);
OFFSET_ASSERT(fldNpcFadeEntry_tag, posZ, 136);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unk8c, 140);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unka4, 164);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unka8, 168);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkb0, 176);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkb4, 180);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkb8, 184);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkbc, 188);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkc4, 196);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkc8, 200);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkca, 202);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkcc, 204);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkd0, 208);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkd8, 216);
OFFSET_ASSERT(fldNpcFadeEntry_tag, fadeId, 236);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unkf0, 240);
OFFSET_ASSERT(fldNpcFadeEntry_tag, fadeDone, 281);
OFFSET_ASSERT(fldNpcFadeEntry_tag, unk11a, 282);
OFFSET_ASSERT(fldNpcFadeEntry_tag, pFlagEntry, 488);

struct fldNpcFadeFlagEntry_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldNpcFadeFlagEntry_tag, 17);
OFFSET_ASSERT(fldNpcFadeFlagEntry_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeFlagEntry_tag, flags, 16);

struct fldNpcFadeLinkData_tag
{
    u8 unk0[12];
    s16 num;
    s16 index;
};
SIZE_ASSERT(fldNpcFadeLinkData_tag, 16);
OFFSET_ASSERT(fldNpcFadeLinkData_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeLinkData_tag, num, 12);
OFFSET_ASSERT(fldNpcFadeLinkData_tag, index, 14);

struct fldNpcFadeLink_tag
{
    u8 unk0[48];
    fldNpcFadeLinkData_tag *pData;
};
SIZE_ASSERT(fldNpcFadeLink_tag, 56);
OFFSET_ASSERT(fldNpcFadeLink_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeLink_tag, pData, 48);

struct fldNpcFadeRange_tag
{
    u8 unk0[2];
    s16 flags;
    s16 unk4;
    u8 unk6[4];
    s16 id;
    u8 unkc[84];
    s16 lipSyncId;
};
SIZE_ASSERT(fldNpcFadeRange_tag, 98);
OFFSET_ASSERT(fldNpcFadeRange_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeRange_tag, flags, 2);
OFFSET_ASSERT(fldNpcFadeRange_tag, unk4, 4);
OFFSET_ASSERT(fldNpcFadeRange_tag, unk6, 6);
OFFSET_ASSERT(fldNpcFadeRange_tag, id, 10);
OFFSET_ASSERT(fldNpcFadeRange_tag, unkc, 12);
OFFSET_ASSERT(fldNpcFadeRange_tag, lipSyncId, 96);

struct fldNpcFadeSlot_tag
{
    u8 unk0[1];
    u8 flags;
    u8 unk2[274];
    f32 timer;
    u8 unk118[8];
};
SIZE_ASSERT(fldNpcFadeSlot_tag, 288);
OFFSET_ASSERT(fldNpcFadeSlot_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeSlot_tag, flags, 1);
OFFSET_ASSERT(fldNpcFadeSlot_tag, unk2, 2);
OFFSET_ASSERT(fldNpcFadeSlot_tag, timer, 276);
OFFSET_ASSERT(fldNpcFadeSlot_tag, unk118, 280);

struct fldNpcFadeTarget_tag
{
    u8 unk0[104];
    s16 id;
    u8 unk6a[4];
    s16 subId;
};
SIZE_ASSERT(fldNpcFadeTarget_tag, 112);
OFFSET_ASSERT(fldNpcFadeTarget_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeTarget_tag, id, 104);
OFFSET_ASSERT(fldNpcFadeTarget_tag, unk6a, 106);
OFFSET_ASSERT(fldNpcFadeTarget_tag, subId, 110);

struct fldNpcFadeTiming_tag
{
    u8 unk0[96];
    s16 flags;
    u8 unk62[4];
    s16 id;
};
SIZE_ASSERT(fldNpcFadeTiming_tag, 104);
OFFSET_ASSERT(fldNpcFadeTiming_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFadeTiming_tag, flags, 96);
OFFSET_ASSERT(fldNpcFadeTiming_tag, unk62, 98);
OFFSET_ASSERT(fldNpcFadeTiming_tag, id, 102);

struct fldNpcFlagTask_tag
{
    u8 unk0[72];
    s64 pFlags;
};
SIZE_ASSERT(fldNpcFlagTask_tag, 80);
OFFSET_ASSERT(fldNpcFlagTask_tag, unk0, 0);
OFFSET_ASSERT(fldNpcFlagTask_tag, pFlags, 72);

struct fldNpcGreetOwner_tag
{
    u8 unk0[72];
    fldNpcGreetState_tag *pState;
};
SIZE_ASSERT(fldNpcGreetOwner_tag, 80);
OFFSET_ASSERT(fldNpcGreetOwner_tag, unk0, 0);
OFFSET_ASSERT(fldNpcGreetOwner_tag, pState, 72);

struct fldNpcGreetState_tag
{
    u8 unk0[748];
    f32 timer;
};
SIZE_ASSERT(fldNpcGreetState_tag, 752);
OFFSET_ASSERT(fldNpcGreetState_tag, unk0, 0);
OFFSET_ASSERT(fldNpcGreetState_tag, timer, 748);

struct fldNpcGroupSet_tag
{
    u8 unk0[128];
    s32 index;
    s32 num;
    u8 unk88[12];
    s32 state;
    s32 pIndex;
    s32 slot;
    s32 count;
    u8 unka4[68];
    u8 initialized;
    u8 unke9[311];
    s64 pEntryHead;
    s64 pEntryTail;
    s64 pEntryNext;
    s64 pCursor;
    s64 pOwner;
    s64 pLocal;
    s64 pLocalList;
    s64 unk258;
    s64 unk260;
    s64 unk268;
    s64 unk270;
    s64 unk278;
    s64 unk280;
    s64 unk288;
    s64 unk290;
    s64 unk298;
};
SIZE_ASSERT(fldNpcGroupSet_tag, 672);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk0, 0);
OFFSET_ASSERT(fldNpcGroupSet_tag, index, 128);
OFFSET_ASSERT(fldNpcGroupSet_tag, num, 132);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk88, 136);
OFFSET_ASSERT(fldNpcGroupSet_tag, state, 148);
OFFSET_ASSERT(fldNpcGroupSet_tag, pIndex, 152);
OFFSET_ASSERT(fldNpcGroupSet_tag, slot, 156);
OFFSET_ASSERT(fldNpcGroupSet_tag, count, 160);
OFFSET_ASSERT(fldNpcGroupSet_tag, unka4, 164);
OFFSET_ASSERT(fldNpcGroupSet_tag, initialized, 232);
OFFSET_ASSERT(fldNpcGroupSet_tag, unke9, 233);
OFFSET_ASSERT(fldNpcGroupSet_tag, pEntryHead, 544);
OFFSET_ASSERT(fldNpcGroupSet_tag, pEntryTail, 552);
OFFSET_ASSERT(fldNpcGroupSet_tag, pEntryNext, 560);
OFFSET_ASSERT(fldNpcGroupSet_tag, pCursor, 568);
OFFSET_ASSERT(fldNpcGroupSet_tag, pOwner, 576);
OFFSET_ASSERT(fldNpcGroupSet_tag, pLocal, 584);
OFFSET_ASSERT(fldNpcGroupSet_tag, pLocalList, 592);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk258, 600);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk260, 608);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk268, 616);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk270, 624);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk278, 632);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk280, 640);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk288, 648);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk290, 656);
OFFSET_ASSERT(fldNpcGroupSet_tag, unk298, 664);

struct fldNpcGroup_tag
{
    u8 unk0[4];
    s32 offset;
    s32 size;
    u8 unkc[4];
    s64 pBuf;
    u8 unk18[4];
    s32 value;
    s32 count;
    u8 unk24[204];
    f32 sumX;
    f32 sumY;
    f32 sumZ;
    u8 unkfc[4];
    s32 flags;
    u8 unk104[332];
    s64 pParent;
};
SIZE_ASSERT(fldNpcGroup_tag, 600);
OFFSET_ASSERT(fldNpcGroup_tag, unk0, 0);
OFFSET_ASSERT(fldNpcGroup_tag, offset, 4);
OFFSET_ASSERT(fldNpcGroup_tag, size, 8);
OFFSET_ASSERT(fldNpcGroup_tag, unkc, 12);
OFFSET_ASSERT(fldNpcGroup_tag, pBuf, 16);
OFFSET_ASSERT(fldNpcGroup_tag, unk18, 24);
OFFSET_ASSERT(fldNpcGroup_tag, value, 28);
OFFSET_ASSERT(fldNpcGroup_tag, count, 32);
OFFSET_ASSERT(fldNpcGroup_tag, unk24, 36);
OFFSET_ASSERT(fldNpcGroup_tag, sumX, 240);
OFFSET_ASSERT(fldNpcGroup_tag, sumY, 244);
OFFSET_ASSERT(fldNpcGroup_tag, sumZ, 248);
OFFSET_ASSERT(fldNpcGroup_tag, unkfc, 252);
OFFSET_ASSERT(fldNpcGroup_tag, flags, 256);
OFFSET_ASSERT(fldNpcGroup_tag, unk104, 260);
OFFSET_ASSERT(fldNpcGroup_tag, pParent, 592);

struct fldNpcIconInfo_tag
{
    u8 unk0[45];
    u8 flags;
    u8 unk2e[2];
};
SIZE_ASSERT(fldNpcIconInfo_tag, 48);
OFFSET_ASSERT(fldNpcIconInfo_tag, unk0, 0);
OFFSET_ASSERT(fldNpcIconInfo_tag, flags, 45);
OFFSET_ASSERT(fldNpcIconInfo_tag, unk2e, 46);

struct fldNpcListSearch_t
{
    u8 unk0[72];
    s64 pLists;
};
SIZE_ASSERT(fldNpcListSearch_t, 80);
OFFSET_ASSERT(fldNpcListSearch_t, unk0, 0);
OFFSET_ASSERT(fldNpcListSearch_t, pLists, 72);

struct fldNpcLoadParam_tag
{
    u8 unk0[8];
    s16 npcId;
    u8 unka[88];
    s16 level;
};
SIZE_ASSERT(fldNpcLoadParam_tag, 100);
OFFSET_ASSERT(fldNpcLoadParam_tag, unk0, 0);
OFFSET_ASSERT(fldNpcLoadParam_tag, npcId, 8);
OFFSET_ASSERT(fldNpcLoadParam_tag, unka, 10);
OFFSET_ASSERT(fldNpcLoadParam_tag, level, 98);

struct fldNpcLoadRequest_tag
{
    u8 unk0[8];
    fldNpcLoadParam_tag *pParam;
    s64 pParamRef;
    s64 pCell;
    u8 unk20[8];
    s64 pResrc;
    u8 unk30[64];
    s64 paramData;
    s32 status;
    u8 unk7c[484];
    s32 limit;
    u8 pad_264[4];
};
SIZE_ASSERT(fldNpcLoadRequest_tag, 616);
OFFSET_ASSERT(fldNpcLoadRequest_tag, unk0, 0);
OFFSET_ASSERT(fldNpcLoadRequest_tag, pParam, 8);
OFFSET_ASSERT(fldNpcLoadRequest_tag, pParamRef, 16);
OFFSET_ASSERT(fldNpcLoadRequest_tag, pCell, 24);
OFFSET_ASSERT(fldNpcLoadRequest_tag, unk20, 32);
OFFSET_ASSERT(fldNpcLoadRequest_tag, pResrc, 40);
OFFSET_ASSERT(fldNpcLoadRequest_tag, unk30, 48);
OFFSET_ASSERT(fldNpcLoadRequest_tag, paramData, 112);
OFFSET_ASSERT(fldNpcLoadRequest_tag, status, 120);
OFFSET_ASSERT(fldNpcLoadRequest_tag, unk7c, 124);
OFFSET_ASSERT(fldNpcLoadRequest_tag, limit, 608);

struct fldNpcPack_tag
{
    u8 unk0[12];
    s32 packCount;
    u8 unk10[84];
    s32 packHandle;
    u8 unk68[8];
    s32 packInfo;
    u8 unk74[4];
};
SIZE_ASSERT(fldNpcPack_tag, 120);
OFFSET_ASSERT(fldNpcPack_tag, unk0, 0);
OFFSET_ASSERT(fldNpcPack_tag, packCount, 12);
OFFSET_ASSERT(fldNpcPack_tag, unk10, 16);
OFFSET_ASSERT(fldNpcPack_tag, packHandle, 100);
OFFSET_ASSERT(fldNpcPack_tag, unk68, 104);
OFFSET_ASSERT(fldNpcPack_tag, packInfo, 112);
OFFSET_ASSERT(fldNpcPack_tag, unk74, 116);

struct fldNpcPosOwner_tag
{
    u8 unk0[72];
    s64 pPosState;
};
SIZE_ASSERT(fldNpcPosOwner_tag, 80);
OFFSET_ASSERT(fldNpcPosOwner_tag, unk0, 0);
OFFSET_ASSERT(fldNpcPosOwner_tag, pPosState, 72);

struct fldNpcRef_tag
{
    u8 unk0[8];
    s32 npcId;
    u8 unkc[4];
};
SIZE_ASSERT(fldNpcRef_tag, 16);
OFFSET_ASSERT(fldNpcRef_tag, unk0, 0);
OFFSET_ASSERT(fldNpcRef_tag, npcId, 8);
OFFSET_ASSERT(fldNpcRef_tag, unkc, 12);

struct fldNpcRequest_tag
{
    u8 unk0[72];
    s64 pNpcSet;
};
SIZE_ASSERT(fldNpcRequest_tag, 80);
OFFSET_ASSERT(fldNpcRequest_tag, unk0, 0);
OFFSET_ASSERT(fldNpcRequest_tag, pNpcSet, 72);

struct fldNpcResrcHintOwner_tag
{
    u8 unk0[72];
    s64 pHintSet;
};
SIZE_ASSERT(fldNpcResrcHintOwner_tag, 80);
OFFSET_ASSERT(fldNpcResrcHintOwner_tag, unk0, 0);
OFFSET_ASSERT(fldNpcResrcHintOwner_tag, pHintSet, 72);

struct fldNpcResrcSlotData_tag
{
    u8 unk0[688];
    s64 resrcHandle;
};
SIZE_ASSERT(fldNpcResrcSlotData_tag, 696);
OFFSET_ASSERT(fldNpcResrcSlotData_tag, unk0, 0);
OFFSET_ASSERT(fldNpcResrcSlotData_tag, resrcHandle, 688);

struct fldNpcResrcSlot_tag
{
    u8 unk0[40];
    fldNpcResrcSlotData_tag *pData;
    s64 pNext;
    u8 unk38[176];
    s32 unke8;
    u8 unkec[124];
    s64 pPending;
    s64 taskUid;
    u8 unk178[104];
    s64 pItemArray;
    s64 pResrcUnit;
    u8 unk1f0[64];
    s64 pPakFile;
    s64 pExtra;
};
SIZE_ASSERT(fldNpcResrcSlot_tag, 576);
OFFSET_ASSERT(fldNpcResrcSlot_tag, unk0, 0);
OFFSET_ASSERT(fldNpcResrcSlot_tag, pData, 40);
OFFSET_ASSERT(fldNpcResrcSlot_tag, pNext, 48);
OFFSET_ASSERT(fldNpcResrcSlot_tag, unk38, 56);
OFFSET_ASSERT(fldNpcResrcSlot_tag, unke8, 232);
OFFSET_ASSERT(fldNpcResrcSlot_tag, unkec, 236);
OFFSET_ASSERT(fldNpcResrcSlot_tag, pPending, 360);
OFFSET_ASSERT(fldNpcResrcSlot_tag, taskUid, 368);
OFFSET_ASSERT(fldNpcResrcSlot_tag, unk178, 376);
OFFSET_ASSERT(fldNpcResrcSlot_tag, pItemArray, 480);
OFFSET_ASSERT(fldNpcResrcSlot_tag, pResrcUnit, 488);
OFFSET_ASSERT(fldNpcResrcSlot_tag, unk1f0, 496);
OFFSET_ASSERT(fldNpcResrcSlot_tag, pPakFile, 560);
OFFSET_ASSERT(fldNpcResrcSlot_tag, pExtra, 568);

struct fldNpcResrcWork_tag
{
    u8 unk0[592];
    s64 pRecordList;
};
SIZE_ASSERT(fldNpcResrcWork_tag, 600);
OFFSET_ASSERT(fldNpcResrcWork_tag, unk0, 0);
OFFSET_ASSERT(fldNpcResrcWork_tag, pRecordList, 592);

struct fldNpcRiskTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldNpcRiskTask_tag, 80);
OFFSET_ASSERT(fldNpcRiskTask_tag, unk0, 0);
OFFSET_ASSERT(fldNpcRiskTask_tag, pWork, 72);

struct fldNpcRotateRef_tag
{
    u8 unk0[72];
    s64 pResInfo;
};
SIZE_ASSERT(fldNpcRotateRef_tag, 80);
OFFSET_ASSERT(fldNpcRotateRef_tag, unk0, 0);
OFFSET_ASSERT(fldNpcRotateRef_tag, pResInfo, 72);

struct fldNpcRotatorExtra_tag
{
    u8 unk0[40];
    s64 pResrcUnit;
};
SIZE_ASSERT(fldNpcRotatorExtra_tag, 48);
OFFSET_ASSERT(fldNpcRotatorExtra_tag, unk0, 0);
OFFSET_ASSERT(fldNpcRotatorExtra_tag, pResrcUnit, 40);

struct fldNpcRotatorParam_tag
{
    u8 unk0[276];
    f32 speed;
};
SIZE_ASSERT(fldNpcRotatorParam_tag, 280);
OFFSET_ASSERT(fldNpcRotatorParam_tag, unk0, 0);
OFFSET_ASSERT(fldNpcRotatorParam_tag, speed, 276);

struct fldNpcRotator_tag
{
    u8 unk0[32];
    fldNpcRotatorParam_tag *pParam;
    u8 unk28[8];
    fldNpcRotatorExtra_tag *pExtra;
    u8 unk38[10];
    s16 index;
    u8 unk44[116];
    u8 active;
    u8 unkb9[1];
    u8 paused;
    u8 unkbb[5];
    f32 angle;
    u8 unkc4[8];
    f32 speed;
    f32 targetAngle;
    u8 unkd4[8];
    f32 startAngle;
    u8 unke0[16];
    f32 elapsed;
    f32 duration;
    f32 ratio;
    u8 pad_fc[4];
};
SIZE_ASSERT(fldNpcRotator_tag, 256);
OFFSET_ASSERT(fldNpcRotator_tag, unk0, 0);
OFFSET_ASSERT(fldNpcRotator_tag, pParam, 32);
OFFSET_ASSERT(fldNpcRotator_tag, unk28, 40);
OFFSET_ASSERT(fldNpcRotator_tag, pExtra, 48);
OFFSET_ASSERT(fldNpcRotator_tag, unk38, 56);
OFFSET_ASSERT(fldNpcRotator_tag, index, 66);
OFFSET_ASSERT(fldNpcRotator_tag, unk44, 68);
OFFSET_ASSERT(fldNpcRotator_tag, active, 184);
OFFSET_ASSERT(fldNpcRotator_tag, unkb9, 185);
OFFSET_ASSERT(fldNpcRotator_tag, paused, 186);
OFFSET_ASSERT(fldNpcRotator_tag, unkbb, 187);
OFFSET_ASSERT(fldNpcRotator_tag, angle, 192);
OFFSET_ASSERT(fldNpcRotator_tag, unkc4, 196);
OFFSET_ASSERT(fldNpcRotator_tag, speed, 204);
OFFSET_ASSERT(fldNpcRotator_tag, targetAngle, 208);
OFFSET_ASSERT(fldNpcRotator_tag, unkd4, 212);
OFFSET_ASSERT(fldNpcRotator_tag, startAngle, 220);
OFFSET_ASSERT(fldNpcRotator_tag, unke0, 224);
OFFSET_ASSERT(fldNpcRotator_tag, elapsed, 240);
OFFSET_ASSERT(fldNpcRotator_tag, duration, 244);
OFFSET_ASSERT(fldNpcRotator_tag, ratio, 248);

struct fldNpcSet_tag
{
    u8 unk0[72];
    s64 pSetBase;
    s64 pSetCur;
    u8 unk58[44];
    s32 setNum;
    s32 baseIdx;
    s32 lastIdx;
    u8 unk90[32];
    s64 pPosBase;
    s64 pPosPrev;
    u8 unkc0[8];
    s64 pPosNext;
    u8 unkd0[64];
    f32 scale;
    u8 unk114[8];
    s32 counter;
    u8 unk120[256];
    s64 pTaskList;
};
SIZE_ASSERT(fldNpcSet_tag, 552);
OFFSET_ASSERT(fldNpcSet_tag, unk0, 0);
OFFSET_ASSERT(fldNpcSet_tag, pSetBase, 72);
OFFSET_ASSERT(fldNpcSet_tag, pSetCur, 80);
OFFSET_ASSERT(fldNpcSet_tag, unk58, 88);
OFFSET_ASSERT(fldNpcSet_tag, setNum, 132);
OFFSET_ASSERT(fldNpcSet_tag, baseIdx, 136);
OFFSET_ASSERT(fldNpcSet_tag, lastIdx, 140);
OFFSET_ASSERT(fldNpcSet_tag, unk90, 144);
OFFSET_ASSERT(fldNpcSet_tag, pPosBase, 176);
OFFSET_ASSERT(fldNpcSet_tag, pPosPrev, 184);
OFFSET_ASSERT(fldNpcSet_tag, unkc0, 192);
OFFSET_ASSERT(fldNpcSet_tag, pPosNext, 200);
OFFSET_ASSERT(fldNpcSet_tag, unkd0, 208);
OFFSET_ASSERT(fldNpcSet_tag, scale, 272);
OFFSET_ASSERT(fldNpcSet_tag, unk114, 276);
OFFSET_ASSERT(fldNpcSet_tag, counter, 284);
OFFSET_ASSERT(fldNpcSet_tag, unk120, 288);
OFFSET_ASSERT(fldNpcSet_tag, pTaskList, 544);

struct fldNpcSlotResult_tag
{
    u8 unk0[48];
    s64 unk30;
};
SIZE_ASSERT(fldNpcSlotResult_tag, 56);
OFFSET_ASSERT(fldNpcSlotResult_tag, unk0, 0);
OFFSET_ASSERT(fldNpcSlotResult_tag, unk30, 48);

struct fldNpcSlotState_tag
{
    u8 unk0[224];
    s32 stateFlags;
    u8 unke4[220];
    s32 jobId;
    s32 jobPrev;
    u8 unk1c8[8];
    s32 stateId;
    u8 unk1d4[20];
    s64 pResrcUnit;
};
SIZE_ASSERT(fldNpcSlotState_tag, 496);
OFFSET_ASSERT(fldNpcSlotState_tag, unk0, 0);
OFFSET_ASSERT(fldNpcSlotState_tag, stateFlags, 224);
OFFSET_ASSERT(fldNpcSlotState_tag, unke4, 228);
OFFSET_ASSERT(fldNpcSlotState_tag, jobId, 448);
OFFSET_ASSERT(fldNpcSlotState_tag, jobPrev, 452);
OFFSET_ASSERT(fldNpcSlotState_tag, unk1c8, 456);
OFFSET_ASSERT(fldNpcSlotState_tag, stateId, 464);
OFFSET_ASSERT(fldNpcSlotState_tag, unk1d4, 468);
OFFSET_ASSERT(fldNpcSlotState_tag, pResrcUnit, 488);

struct fldNpcSlot_tag
{
    u8 unk0[2];
    u8 flags;
    u8 unk3[29];
    fldNpcSlotResult_tag *unk20;
    s64 pResrcUnit;
    u8 unk30[48];
    s32 motionId;
    u8 unk64[48];
    f32 radius;
    u8 unk98[488];
    s32 unk280;
    u8 unk284[4];
};
SIZE_ASSERT(fldNpcSlot_tag, 648);
OFFSET_ASSERT(fldNpcSlot_tag, unk0, 0);
OFFSET_ASSERT(fldNpcSlot_tag, flags, 2);
OFFSET_ASSERT(fldNpcSlot_tag, unk3, 3);
OFFSET_ASSERT(fldNpcSlot_tag, unk20, 32);
OFFSET_ASSERT(fldNpcSlot_tag, pResrcUnit, 40);
OFFSET_ASSERT(fldNpcSlot_tag, unk30, 48);
OFFSET_ASSERT(fldNpcSlot_tag, motionId, 96);
OFFSET_ASSERT(fldNpcSlot_tag, unk64, 100);
OFFSET_ASSERT(fldNpcSlot_tag, radius, 148);
OFFSET_ASSERT(fldNpcSlot_tag, unk98, 152);
OFFSET_ASSERT(fldNpcSlot_tag, unk280, 640);
OFFSET_ASSERT(fldNpcSlot_tag, unk284, 644);

struct fldNpcSpeedTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldNpcSpeedTask_tag, 80);
OFFSET_ASSERT(fldNpcSpeedTask_tag, unk0, 0);
OFFSET_ASSERT(fldNpcSpeedTask_tag, pWork, 72);

struct fldNpcTestPos_tag
{
    s32 x;
    s32 y;
    s32 z;
};
SIZE_ASSERT(fldNpcTestPos_tag, 12);
OFFSET_ASSERT(fldNpcTestPos_tag, x, 0);
OFFSET_ASSERT(fldNpcTestPos_tag, y, 4);
OFFSET_ASSERT(fldNpcTestPos_tag, z, 8);

struct fldNpcToEntryExtra_tag
{
    u8 unk0[184];
    s32 entryId;
};
SIZE_ASSERT(fldNpcToEntryExtra_tag, 188);
OFFSET_ASSERT(fldNpcToEntryExtra_tag, unk0, 0);
OFFSET_ASSERT(fldNpcToEntryExtra_tag, entryId, 184);

struct fldNpcToEntry_tag
{
    u8 unk0[8];
    fldNpcDefinition_tag *pDef;
    fldNpcToEntryExtra_tag *pExtra;
    s64 pNpc;
    u8 unk20[80];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk7c[100];
    s32 slot;
    u8 unke4[244];
    s32 defType;
    u8 unk1dc[128];
    s32 delay;
};
SIZE_ASSERT(fldNpcToEntry_tag, 608);
OFFSET_ASSERT(fldNpcToEntry_tag, unk0, 0);
OFFSET_ASSERT(fldNpcToEntry_tag, pDef, 8);
OFFSET_ASSERT(fldNpcToEntry_tag, pExtra, 16);
OFFSET_ASSERT(fldNpcToEntry_tag, pNpc, 24);
OFFSET_ASSERT(fldNpcToEntry_tag, unk20, 32);
OFFSET_ASSERT(fldNpcToEntry_tag, posX, 112);
OFFSET_ASSERT(fldNpcToEntry_tag, posY, 116);
OFFSET_ASSERT(fldNpcToEntry_tag, posZ, 120);
OFFSET_ASSERT(fldNpcToEntry_tag, unk7c, 124);
OFFSET_ASSERT(fldNpcToEntry_tag, slot, 224);
OFFSET_ASSERT(fldNpcToEntry_tag, unke4, 228);
OFFSET_ASSERT(fldNpcToEntry_tag, defType, 472);
OFFSET_ASSERT(fldNpcToEntry_tag, unk1dc, 476);
OFFSET_ASSERT(fldNpcToEntry_tag, delay, 604);

struct fldNpcTransformTarget_tag
{
    u8 unk0[40];
    s64 pResrc;
};
SIZE_ASSERT(fldNpcTransformTarget_tag, 48);
OFFSET_ASSERT(fldNpcTransformTarget_tag, unk0, 0);
OFFSET_ASSERT(fldNpcTransformTarget_tag, pResrc, 40);

struct fldNpcTransformTask_tag
{
    u8 unk0[72];
    fldNpcTransformWork_tag *pCtrl;
};
SIZE_ASSERT(fldNpcTransformTask_tag, 80);
OFFSET_ASSERT(fldNpcTransformTask_tag, unk0, 0);
OFFSET_ASSERT(fldNpcTransformTask_tag, pCtrl, 72);

struct fldNpcTransformWork_tag
{
    u8 unk0[736];
    fldNpcTransformTarget_tag *pTarget;
};
SIZE_ASSERT(fldNpcTransformWork_tag, 744);
OFFSET_ASSERT(fldNpcTransformWork_tag, unk0, 0);
OFFSET_ASSERT(fldNpcTransformWork_tag, pTarget, 736);

struct fldNpcWork_tag
{
    s32 flags;
    u8 unk4[28];
    s64 pPakFirst;
    s64 pPakSecond;
    s64 pPakThird;
    s64 pPakFourth;
    u8 unk40[24];
    s64 pCache;
    s32 loadState;
    u8 unk64[4];
    s64 pBuf;
    u8 unk70[8];
    s64 pWork;
    u8 unk80[8];
    s64 pSub;
    s32 resNum;
    s32 slotNum;
    u8 unk98[16];
    s64 pDyn;
    u8 unkb0[16];
    s64 pMem;
    u8 unkc8[8];
    s64 handle;
    s64 pNode;
    u8 unke0[8];
    s16 subState;
    u8 unkea[310];
    s64 pSlotsMain;
    s64 pSlotsSub;
    s64 pSlotsExtra;
    u8 unk238[24];
    s64 pItems;
    u8 unk258[120];
    s64 pOwner;
    s64 taskUid;
    s64 pExtra;
    s32 extraFlags;
    u8 pad_2ec[4];
};
SIZE_ASSERT(fldNpcWork_tag, 752);
OFFSET_ASSERT(fldNpcWork_tag, flags, 0);
OFFSET_ASSERT(fldNpcWork_tag, unk4, 4);
OFFSET_ASSERT(fldNpcWork_tag, pPakFirst, 32);
OFFSET_ASSERT(fldNpcWork_tag, pPakSecond, 40);
OFFSET_ASSERT(fldNpcWork_tag, pPakThird, 48);
OFFSET_ASSERT(fldNpcWork_tag, pPakFourth, 56);
OFFSET_ASSERT(fldNpcWork_tag, unk40, 64);
OFFSET_ASSERT(fldNpcWork_tag, pCache, 88);
OFFSET_ASSERT(fldNpcWork_tag, loadState, 96);
OFFSET_ASSERT(fldNpcWork_tag, unk64, 100);
OFFSET_ASSERT(fldNpcWork_tag, pBuf, 104);
OFFSET_ASSERT(fldNpcWork_tag, unk70, 112);
OFFSET_ASSERT(fldNpcWork_tag, pWork, 120);
OFFSET_ASSERT(fldNpcWork_tag, unk80, 128);
OFFSET_ASSERT(fldNpcWork_tag, pSub, 136);
OFFSET_ASSERT(fldNpcWork_tag, resNum, 144);
OFFSET_ASSERT(fldNpcWork_tag, slotNum, 148);
OFFSET_ASSERT(fldNpcWork_tag, unk98, 152);
OFFSET_ASSERT(fldNpcWork_tag, pDyn, 168);
OFFSET_ASSERT(fldNpcWork_tag, unkb0, 176);
OFFSET_ASSERT(fldNpcWork_tag, pMem, 192);
OFFSET_ASSERT(fldNpcWork_tag, unkc8, 200);
OFFSET_ASSERT(fldNpcWork_tag, handle, 208);
OFFSET_ASSERT(fldNpcWork_tag, pNode, 216);
OFFSET_ASSERT(fldNpcWork_tag, unke0, 224);
OFFSET_ASSERT(fldNpcWork_tag, subState, 232);
OFFSET_ASSERT(fldNpcWork_tag, unkea, 234);
OFFSET_ASSERT(fldNpcWork_tag, pSlotsMain, 544);
OFFSET_ASSERT(fldNpcWork_tag, pSlotsSub, 552);
OFFSET_ASSERT(fldNpcWork_tag, pSlotsExtra, 560);
OFFSET_ASSERT(fldNpcWork_tag, unk238, 568);
OFFSET_ASSERT(fldNpcWork_tag, pItems, 592);
OFFSET_ASSERT(fldNpcWork_tag, unk258, 600);
OFFSET_ASSERT(fldNpcWork_tag, pOwner, 720);
OFFSET_ASSERT(fldNpcWork_tag, taskUid, 728);
OFFSET_ASSERT(fldNpcWork_tag, pExtra, 736);
OFFSET_ASSERT(fldNpcWork_tag, extraFlags, 744);

struct fldNpc_AF6BA0_ret_t
{
    u8 unk0[32];
    fldNpc_AF6BA0_ret_t_20_t *unk20;
    u8 unk28[44];
    f32 unk54;
    u8 unk58[32];
    s32 unk78;
    u8 unk7c[12];
    s32 unk88;
    u8 pad_8c[4];
};
SIZE_ASSERT(fldNpc_AF6BA0_ret_t, 144);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk0, 0);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk20, 32);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk28, 40);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk54, 84);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk58, 88);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk78, 120);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk7c, 124);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t, unk88, 136);

struct fldNpc_AF6BA0_ret_t_20_t
{
    u8 unk0[48];
    fldNpc_AF6BA0_ret_t_20_t_30_t *unk30;
};
SIZE_ASSERT(fldNpc_AF6BA0_ret_t_20_t, 56);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t_20_t, unk30, 48);

struct fldNpc_AF6BA0_ret_t_20_t_30_t
{
    u8 unk0[12];
    s16 unkc;
};
SIZE_ASSERT(fldNpc_AF6BA0_ret_t_20_t_30_t, 14);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t_20_t_30_t, unk0, 0);
OFFSET_ASSERT(fldNpc_AF6BA0_ret_t_20_t_30_t, unkc, 12);

struct fldNpc_tag
{
    s32 flags;
    f32 speed;
    u8 unk8[8];
    _VmathVector3 dir;
    f32 personal_radius;
    f32 social_radius;
    s16 index;
    s16 reserve;
    u8 unk2c[4];
    fldNpc_tag_30_t *pPath;
    u8 unk38[8];
};
SIZE_ASSERT(fldNpc_tag, 64);
OFFSET_ASSERT(fldNpc_tag, flags, 0);
OFFSET_ASSERT(fldNpc_tag, speed, 4);
OFFSET_ASSERT(fldNpc_tag, unk8, 8);
OFFSET_ASSERT(fldNpc_tag, dir, 16);
OFFSET_ASSERT(fldNpc_tag, personal_radius, 32);
OFFSET_ASSERT(fldNpc_tag, social_radius, 36);
OFFSET_ASSERT(fldNpc_tag, index, 40);
OFFSET_ASSERT(fldNpc_tag, reserve, 42);
OFFSET_ASSERT(fldNpc_tag, unk2c, 44);
OFFSET_ASSERT(fldNpc_tag, pPath, 48);
OFFSET_ASSERT(fldNpc_tag, unk38, 56);

struct fldNpc_tag_30_t
{
    u8 unk0[12];
    s16 pathId;
};
SIZE_ASSERT(fldNpc_tag_30_t, 14);
OFFSET_ASSERT(fldNpc_tag_30_t, unk0, 0);
OFFSET_ASSERT(fldNpc_tag_30_t, pathId, 12);

struct fldTransform_tag
{
    u8 unk0[4];
    f32 mtxXx;
    f32 mtxXy;
    u8 unkc[4];
    f32 mtxYx;
    f32 mtxYy;
    f32 mtxYz;
    u8 unk1c[4];
    f32 mtxZx;
    f32 mtxZy;
    f32 mtxZz;
    u8 unk2c[4];
    f32 transX;
    f32 transY;
    f32 transZ;
    u8 unk3c[4];
};
SIZE_ASSERT(fldTransform_tag, 64);
OFFSET_ASSERT(fldTransform_tag, unk0, 0);
OFFSET_ASSERT(fldTransform_tag, mtxXx, 4);
OFFSET_ASSERT(fldTransform_tag, mtxXy, 8);
OFFSET_ASSERT(fldTransform_tag, unkc, 12);
OFFSET_ASSERT(fldTransform_tag, mtxYx, 16);
OFFSET_ASSERT(fldTransform_tag, mtxYy, 20);
OFFSET_ASSERT(fldTransform_tag, mtxYz, 24);
OFFSET_ASSERT(fldTransform_tag, unk1c, 28);
OFFSET_ASSERT(fldTransform_tag, mtxZx, 32);
OFFSET_ASSERT(fldTransform_tag, mtxZy, 36);
OFFSET_ASSERT(fldTransform_tag, mtxZz, 40);
OFFSET_ASSERT(fldTransform_tag, unk2c, 44);
OFFSET_ASSERT(fldTransform_tag, transX, 48);
OFFSET_ASSERT(fldTransform_tag, transY, 52);
OFFSET_ASSERT(fldTransform_tag, transZ, 56);
OFFSET_ASSERT(fldTransform_tag, unk3c, 60);

struct sub_AEDFB0_ret_t
{
    u8 unk0[48];
    sub_AEDFB0_ret_t_30_t *pInfo;
};
SIZE_ASSERT(sub_AEDFB0_ret_t, 56);
OFFSET_ASSERT(sub_AEDFB0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_AEDFB0_ret_t, pInfo, 48);

struct sub_AEDFB0_ret_t_30_t
{
    u8 unk0[16];
    s64 pFlagParam;
};
SIZE_ASSERT(sub_AEDFB0_ret_t_30_t, 24);
OFFSET_ASSERT(sub_AEDFB0_ret_t_30_t, unk0, 0);
OFFSET_ASSERT(sub_AEDFB0_ret_t_30_t, pFlagParam, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_AEDFB0_ret_t *fldNpcListFindById(fldNpcList_t *a0, s64 a1);
s64 fldPtrArrayGet(s64 a1, s64 a1_);
void fldCurveApplyTransform(u32 *a0, fldTransform_tag *a1);
fldNpc_tag *fldNpcAllocate(s32 num);
void fldNpcFree(fldNpc_tag *pNpc);
fldNpc_tag *fldNpcClone(fldNpc_tag *pSrc);
gfdTask_tag *fldNpcCtrlTask(s64 a0, s64 a1, s64 a2, u32 a3, u32 a4, s32 a5, char a6, char a7, s32 a8, s32 a9);
s64 fldNpcCtrlUpdate(gfdTask_tag *a1, long double a1_);
void fldNpcCtrlShutdown(gfdTask_tag *id);
void fldNpcCtrlPause(gfdTask_tag *id, char pause);
bool fldNpcCheckDataDivIndex(gfdTask_tag *result, s32 a1, s32 a3, s32 a4, s32 a5, s32 a6);
s64 fldNpcReload(gfdTask_tag *result);
s64 fldNpcSetSuspend(gfdTask_tag *a0, u64 a1);
s64 fldNpcCtrlRemoveAllResource(fldNpcWork_tag *a0);
void fldNpcRequestUpdate(fldNpcRequest_tag *a0);
void setupNpcData(fldNpcSet_tag *a0);
void fldNpcCtrlRemoveResource(gfdTask_tag *id, u32 scriptID);
gfdItemArray_tag *gfdNavGenerateThread(gfdTask_tag *a0, s32 a1, char a2);
s64 syncResrcRead(fldNpcResrcWork_tag *a0, s64 *a1);
s64 fldNpcSetDefMotion(gfdTask_tag *result, u32 a1, u32 a3);
fldNpcSlot_tag *fldNpcFindById(gfdTask_tag *a0, u64 a1);
s64 fldNpcSetEmoteAnim(gfdTask_tag *result, u32 a1, u32 a3);
s64 fldNpcCancelEngulf(gfdTask_tag *result, u32 a1);
fldNpcSlot_tag *fldNpcSetRadius(f32 radius, gfdTask_tag *task, s64 id);
bool fldNpcIsFieldRes(fldNpcRotateRef_tag *a0);
void fldNpcSetFlag(fldNpcFlagTask_tag *a0, char a1);
appResrcUnit_tag *fldNpcResrcSetHoldFlag(appResrcUnit_tag *pUnit);
s64 fldNpcSetMeshDetach(gfdTask_tag *a0, bool bDetach);
void fldNpcSetTimeScale(fldNpcSpeedTask_tag *a0, f32 a1);
bool fldNpcIsDone(gfdTask_tag *a1);
bool fldNpcTakeFirstUpdate(gfdTask_tag *a1);
s64 fldNpcCheckAllReady(gfdTask_tag *a0);
s64 fldNpcStateResume(gfdTask_tag *a1);
s64 fldNpcStateSearchId(gfdTask_tag *a1, s32 a1_);
s64 fldNpcSyncFade(gfdTask_tag *a1, s32 a1_);
u64 syncResrcBillBoardRead(fldNpcFadeSlot_tag *a0, fldNpcFadeEntry_tag *a1);
s64 fldNpcSetupMesh(gfdTask_tag *a1);
s64 fldNpcSetEnable(gfdTask_tag *result, char a1);
s64 fldNpcCheckResrcReady(gfdTask_tag *a0);
s64 fldNpcGetExistValue(gfdTask_tag *a1, u32 a1_, u32 a3);
s64 fldNpcCheckGroupBit(gfdTask_tag *result, u32 a1);
appResrcUnit_tag *fldNpcCtrlGetResrcFromFbnID(gfdTask_tag *id, s32 fbnIndex);
s64 fldNpcFbnIdToNpcId(gfdTask_tag *result, s32 a1);
s64 fldNpcSearchByModelId(fldNpcListSearch_t *a0, s32 a1);
u64 *fldNpcSetLookAtFlag(gfdTask_tag *a1, s64 a1_, char a3);
fldNpc_AF6BA0_ret_t *fldNpcFindEntry(gfdTask_tag *a0, u64 a1);
s64 fldNpcSetLookAtDisable(gfdTask_tag *result, u32 a1, char a3);
s64 fldNpcLookAtReset(gfdTask_tag *result, s32 a1);
s64 fldNpcSetTalkIconForceDisp(gfdTask_tag *result, u32 a1, char a3);
s64 fldNpcSetTalkIconUndisp(gfdTask_tag *result, u32 a1, char a3);
s64 fldNpcSetTalkDisable(gfdTask_tag *result, u32 a1, char a3);
s64 fldNpcSetShadowCast(gfdTask_tag *a1, s64 a1_, char a3);
u64 *fldNpcSetGreetingDisable(gfdTask_tag *a1, s64 a1_, char a3);
u64 *fldNpcSetNearPauseDisable(gfdTask_tag *a1, s64 a1_, char a3);
s64 fldNpcTestCollision(fldNpcCollisQuery_tag *a0, f32 *a1, f32 *a2, u32 *a3, long double a4);
fldNpcPack_tag *fldNpcCtrlCheckScript(gfdTask_tag *id, _VmathVector3 *pPos, _VmathVector3 *pVec);
s64 fldNpcGetIconType(fldNpcIconInfo_tag *a0);
s64 fldNpcIsActive(fldNpcRef_tag *npc);
s32 fldNpcCtrlGetIconTextNo(fldNpcPack_tag *pNpcPack);
char fldNpcCtrlCheckAutoScript(gfdTask_tag *id, fldNpcPack_tag *pPack, char *flag);
gfdTask_tag *fldNpcCtrlScriptTask(gfdTask_tag *parent, fldNpcPack_tag *pPack);
void fldNpcCtrlStartScriptPause(gfdTask_tag *id, char pause);
s64 fldNpcStartRotate(gfdTask_tag *result, s32 a1, u32 a3, f32 a4);
s64 fldNpcRotateReset(gfdTask_tag *result, s32 a1, f32 a3);
s64 fldNpcRotateSync(gfdTask_tag *a1, s32 a1_);
s64 fldNpcSetRotateRatio(f32 a0, gfdTask_tag *a1);
s64 fldNpcTurnAtTarget(gfdTask_tag *result, s32 a1, u32 a3);
s64 fldNpcFollowCurve(gfdTask_tag *result, s32 a1);
s64 fldNpcResetPosition(gfdTask_tag *result, s64 a1);
void fldNpcSetPosAndDir(fldNpcPosOwner_tag *a0, u32 *a1, u32 *a2);
s64 fldNpcGetTransform(fldNpcTransformTask_tag *a0, fldNpcTestPos_tag *a1, _VmathVector3 *a2);
f32 fldNpcGetGreetingTime(fldNpcGreetOwner_tag *a0);
void fldNpcSetVisibleAll(gfdTask_tag *a1, char a1_);
void fldNpcSetRiskFlower(fldNpcRiskTask_tag *a0, char a1);
void fldNpcCtrlStopChaser(gfdTask_tag *id, u32 scriptID);
void fldNpcCtrlStartChaser(gfdTask_tag *id, u32 scriptID);
char fldNpcCtrlCheckChaseStat(gfdTask_tag *id, u32 scriptID);
void fldNpcCtrlSetLookAt(gfdTask_tag *id, u32 scriptID, char flag);
void fldNpcCtrlPrgAnimCtrl(gfdTask_tag *id, u32 scriptID, char enable);
s64 fldNpcSetPathNode(gfdTask_tag *result, s32 a1, s32 a3);
s64 fldNpcStopNow(gfdTask_tag *result, s32 a1, char a3);
s64 fldNpcGetCurrentPathNode(gfdTask_tag *a1, s32 a1_);
s64 fldNpcSetPathNode_0(gfdTask_tag *task, s64 key, s64 nodeIndex);
s64 fldNpcSetRunState(gfdTask_tag *a1, s64 a1_);
s64 fldNpcSetRunStateMode(gfdTask_tag *a0, u64 a1, u64 a2);
s64 fldNpcSetEffectTarget(gfdTask_tag *result, s32 a1, char a3);
s64 mdlAttachModel(fldLightContext_tag *a0, s32 a1, appResrcUnit_tag *a2, u32 a3);
s64 fldNpcSetPartyOut(gfdTask_tag *a0, s64 a1, appResrcUnit_tag *a2);
s64 fldNpcResrcRelease(gfdTask_tag *a1, s32 a1_);
void fldPartyModelReload(void);
void requestResrcRead(fldCarCtrlResrcLoadWork_tag *a0, fldNpcLoadRequest_tag *a1);
s64 fldNpcIsGroupReady(void);
void fldPartyModelDefaultCheck(void);
s64 fldNpcResetState(void);
s64 fldNpcInitItemArray(gfdTask_tag *result, gfdTask_tag *a1);
s64 fldResrcLightCreate(s64 a1, gfdItemArray_tag *a1_, gfdRGBAFloat_tag *a3);
s64 fldEmyResrcRelease(appResrcUnit_tag *resrc, gfdItemArray_tag *a1);
s64 fldNpcCollectTransforms(fldNpcCollectTask_tag *a0, u32 *a1, s64 a2);
s64 fldNpcSetDataDivIndex(gfdTask_tag *result, s64 a1);
gfdItemArray_tag *fldNpcResrcHintArrayCreate(fldNpcResrcHintOwner_tag *a0);
s64 fldNpcSetNameId(gfdTask_tag *result, u32 a1, s32 a3);
s64 fldNpcGetNameId(gfdTask_tag *a1, s64 a1_);
void fldNpcSetMapObjectKind(fldMapObjectWork_tag *a0);
void fldNpcUpdateGroups(fldNpcGroupSet_tag *a0);
void fldMainNpcUpdate(gfdTask_tag *a1, f32 s0_0);
u32 *fldNpcAddToGroup(fldNpcGroup_tag *a0, fldNpcToEntry_tag *a1);
s64 fldNpcModelIdGetGroup(s64 a1);
void fldMatrixInvert(fldCameraMatrix_tag *a0, fldHitResult_tag *a1);
void fldNpcResrcFree(s64 a0, fldNpcResrcSlot_tag *a1);
s64 fldFreeBufferWhenDone(gfdTask_tag *a1, f32 a1_);
s64 fldFreeWorkDataC(gfdTask_tag *a0);
s64 fldFreePakWhenDone(gfdTask_tag *a1);
s64 fldTaskFreeWorkData(gfdTask_tag *a0);
s64 fldNpcAttachModelDetach(fldNpcResrcSlot_tag *a0);
s64 fldNpcIconRemove(void *a0, fldNpcSlotState_tag *a1, char a2, char a3, char a4);
s64 fldNpcUpdateIconFade(gfdTask_tag *a1, f32 a1_);
s64 fldFieldTaskFreeWorkData(gfdTask_tag *a0);
s64 fldNpcCtrlScriptUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldFreeWorkDataE(gfdTask_tag *a0);
s64 fldNpcUpdateRotation(fldNpcRotator_tag *a0, f32 a1);
#ifdef __cplusplus
}
#endif
