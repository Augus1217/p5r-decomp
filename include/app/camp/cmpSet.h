#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct appLoadTask
{
    virtual ~appLoadTask();
};
#else
struct appLoadTask
{
    appLoadTask_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appLoadTask, 8);

struct appLoadTaskRunner_fields
{
    fldLoadRunnerQueue_tag *m_pQueue;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    fldLoadRunnerEntry_tag *m_unk30;
    void *m_unk38;
    s64 m_unk40;
    u8 m_unk48[8];
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
};
SIZE_ASSERT(appLoadTaskRunner_fields, 96);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_pQueue, 0);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk10, 8);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk18, 16);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk20, 24);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk28, 32);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk30, 40);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk38, 48);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk40, 56);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk48, 64);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk50, 72);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk58, 80);
OFFSET_ASSERT(appLoadTaskRunner_fields, m_unk60, 88);

#ifdef __cplusplus
struct appLoadTaskRunner
{
    appLoadTaskRunner_fields fields;
    appLoadTaskRunner(long a0);
    u32 *Destroy();
    virtual ~appLoadTaskRunner();
};
#else
struct appLoadTaskRunner
{
    appLoadTaskRunner_vtbl *__vftable;
    appLoadTaskRunner_fields fields;
};
#endif
SIZE_ASSERT(appLoadTaskRunner, 104);
OFFSET_ASSERT(appLoadTaskRunner, fields, 8);

struct appLoadTaskRunner_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Destroy)(void);
};
SIZE_ASSERT(appLoadTaskRunner_vtbl, 16);
OFFSET_ASSERT(appLoadTaskRunner_vtbl, dtor, 0);
OFFSET_ASSERT(appLoadTaskRunner_vtbl, Destroy, 8);

struct appLoadTask_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(appLoadTask_vtbl, 16);
OFFSET_ASSERT(appLoadTask_vtbl, dtor, 0);
OFFSET_ASSERT(appLoadTask_vtbl, dtor_del, 8);

struct cmpCharState_tag
{
    u8 pcId[24];
    s64 pOwner;
    u8 unk20[24];
    f32 frameCount;
    s32 alphaBits;
    f32 alpha;
    s32 scaleBits;
    f32 scale;
    u8 unk4c[12];
    f32 offset;
    s32 rotBits;
    f32 rot;
    u8 unk64[128];
    u8 transitioning;
    u8 unke5[7];
    f32 transitionTime;
    s64 baseScale;
    s16 hp;
    s16 sp;
    u8 hpAnimating;
    u8 unkfd[3];
    f32 animTime;
    f32 animDuration;
    f64 timer;
    f64 rate;
    f32 unk10c;
    f32 unk110;
};
SIZE_ASSERT(cmpCharState_tag, 288);
OFFSET_ASSERT(cmpCharState_tag, pcId, 0);
OFFSET_ASSERT(cmpCharState_tag, pOwner, 24);
OFFSET_ASSERT(cmpCharState_tag, unk20, 32);
OFFSET_ASSERT(cmpCharState_tag, frameCount, 56);
OFFSET_ASSERT(cmpCharState_tag, alphaBits, 60);
OFFSET_ASSERT(cmpCharState_tag, alpha, 64);
OFFSET_ASSERT(cmpCharState_tag, scaleBits, 68);
OFFSET_ASSERT(cmpCharState_tag, scale, 72);
OFFSET_ASSERT(cmpCharState_tag, unk4c, 76);
OFFSET_ASSERT(cmpCharState_tag, offset, 88);
OFFSET_ASSERT(cmpCharState_tag, rotBits, 92);
OFFSET_ASSERT(cmpCharState_tag, rot, 96);
OFFSET_ASSERT(cmpCharState_tag, unk64, 100);
OFFSET_ASSERT(cmpCharState_tag, transitioning, 228);
OFFSET_ASSERT(cmpCharState_tag, unke5, 229);
OFFSET_ASSERT(cmpCharState_tag, transitionTime, 236);
OFFSET_ASSERT(cmpCharState_tag, baseScale, 240);
OFFSET_ASSERT(cmpCharState_tag, hp, 248);
OFFSET_ASSERT(cmpCharState_tag, sp, 250);
OFFSET_ASSERT(cmpCharState_tag, hpAnimating, 252);
OFFSET_ASSERT(cmpCharState_tag, unkfd, 253);
OFFSET_ASSERT(cmpCharState_tag, animTime, 256);
OFFSET_ASSERT(cmpCharState_tag, animDuration, 260);
OFFSET_ASSERT(cmpCharState_tag, timer, 264);
OFFSET_ASSERT(cmpCharState_tag, rate, 272);
OFFSET_ASSERT(cmpCharState_tag, unk10c, 280);
OFFSET_ASSERT(cmpCharState_tag, unk110, 284);

struct cmpInputList_tag
{
    u8 unk0[24];
    s64 pPrimEntry;
    s64 pNext;
};
SIZE_ASSERT(cmpInputList_tag, 40);
OFFSET_ASSERT(cmpInputList_tag, unk0, 0);
OFFSET_ASSERT(cmpInputList_tag, pPrimEntry, 24);
OFFSET_ASSERT(cmpInputList_tag, pNext, 32);

struct cmpInputSlot_tag
{
    u8 unk0[184];
    s64 pInput;
};
SIZE_ASSERT(cmpInputSlot_tag, 192);
OFFSET_ASSERT(cmpInputSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpInputSlot_tag, pInput, 184);

struct cmpItemUserSelectData_tag
{
    u8 unk0[295566];
    s16 selected;
};
SIZE_ASSERT(cmpItemUserSelectData_tag, 295568);
OFFSET_ASSERT(cmpItemUserSelectData_tag, unk0, 0);
OFFSET_ASSERT(cmpItemUserSelectData_tag, selected, 295566);

struct cmpMainStateWork_tag
{
    u8 unk0[4];
    s16 state;
    u8 unk6[2];
};
SIZE_ASSERT(cmpMainStateWork_tag, 8);
OFFSET_ASSERT(cmpMainStateWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMainStateWork_tag, state, 4);
OFFSET_ASSERT(cmpMainStateWork_tag, unk6, 6);

struct cmpMsgPanelWork_tag
{
    u8 unk0[16];
    s16 idxA;
    u8 unk12[6];
    s64 pItemA;
    s16 idxB;
    u8 unk22[6];
    s64 pItemB;
    s16 idxC;
    u8 unk32[6];
    s64 pItemC;
    s16 idxD;
    u8 unk42[6];
    s64 pItemD;
    s16 idxE;
    u8 unk52[6];
    s64 pItemE;
    s16 idxF;
    u8 unk62[6];
    s64 pItemF;
    s16 idxG;
    u8 unk72[6];
    s64 pItemG;
    s16 idxH;
    u8 unk82[6];
    s64 pItemH;
    s16 idxI;
    u8 unk92[6];
    s64 pItemI;
    s16 idxJ;
    u8 unka2[6];
    s64 pItemJ;
    s16 idxK;
    u8 unkb2[606];
};
SIZE_ASSERT(cmpMsgPanelWork_tag, 784);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxA, 16);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk12, 18);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemA, 24);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxB, 32);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk22, 34);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemB, 40);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxC, 48);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk32, 50);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemC, 56);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxD, 64);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk42, 66);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemD, 72);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxE, 80);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk52, 82);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemE, 88);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxF, 96);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk62, 98);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemF, 104);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxG, 112);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk72, 114);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemG, 120);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxH, 128);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk82, 130);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemH, 136);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxI, 144);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unk92, 146);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemI, 152);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxJ, 160);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unka2, 162);
OFFSET_ASSERT(cmpMsgPanelWork_tag, pItemJ, 168);
OFFSET_ASSERT(cmpMsgPanelWork_tag, idxK, 176);
OFFSET_ASSERT(cmpMsgPanelWork_tag, unkb2, 178);

struct cmpPageCursor_tag
{
    u8 unk0[6];
    s16 index;
};
SIZE_ASSERT(cmpPageCursor_tag, 8);
OFFSET_ASSERT(cmpPageCursor_tag, unk0, 0);
OFFSET_ASSERT(cmpPageCursor_tag, index, 6);

struct cmpPageLayout_tag
{
    u8 unk0[24];
    f32 spacingX;
    f32 spacingY;
};
SIZE_ASSERT(cmpPageLayout_tag, 32);
OFFSET_ASSERT(cmpPageLayout_tag, unk0, 0);
OFFSET_ASSERT(cmpPageLayout_tag, spacingX, 24);
OFFSET_ASSERT(cmpPageLayout_tag, spacingY, 28);

struct cmpPageScroll_tag
{
    u8 unk0[8];
    s16 scrollPos;
    u8 unka[6];
};
SIZE_ASSERT(cmpPageScroll_tag, 16);
OFFSET_ASSERT(cmpPageScroll_tag, unk0, 0);
OFFSET_ASSERT(cmpPageScroll_tag, scrollPos, 8);
OFFSET_ASSERT(cmpPageScroll_tag, unka, 10);

struct cmpSequenceLinkRef_tag
{
    u8 unk0[16];
    s64 pLinkTarget;
};
SIZE_ASSERT(cmpSequenceLinkRef_tag, 24);
OFFSET_ASSERT(cmpSequenceLinkRef_tag, unk0, 0);
OFFSET_ASSERT(cmpSequenceLinkRef_tag, pLinkTarget, 16);

struct cmpSequenceLinkRefs_tag
{
    cmpSequenceLinkRef_tag *pLinkRef;
};
SIZE_ASSERT(cmpSequenceLinkRefs_tag, 8);
OFFSET_ASSERT(cmpSequenceLinkRefs_tag, pLinkRef, 0);

struct cmpSequenceRef_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpSequenceRef_tag, 17);
OFFSET_ASSERT(cmpSequenceRef_tag, unk0, 0);
OFFSET_ASSERT(cmpSequenceRef_tag, enabled, 16);

struct cmpSequenceState_tag
{
    u8 unk0[16];
    s64 pCtx;
    u8 unk18[40];
    s64 pRefObject;
};
SIZE_ASSERT(cmpSequenceState_tag, 72);
OFFSET_ASSERT(cmpSequenceState_tag, unk0, 0);
OFFSET_ASSERT(cmpSequenceState_tag, pCtx, 16);
OFFSET_ASSERT(cmpSequenceState_tag, unk18, 24);
OFFSET_ASSERT(cmpSequenceState_tag, pRefObject, 64);

struct cmpSequenceStepRef_tag
{
    u8 unk0[16];
    s64 stepResult;
    s64 stepArg;
};
SIZE_ASSERT(cmpSequenceStepRef_tag, 32);
OFFSET_ASSERT(cmpSequenceStepRef_tag, unk0, 0);
OFFSET_ASSERT(cmpSequenceStepRef_tag, stepResult, 16);
OFFSET_ASSERT(cmpSequenceStepRef_tag, stepArg, 24);

struct cmpSequenceStepRefs_tag
{
    cmpSequenceStepRef_tag *pStepRef;
};
SIZE_ASSERT(cmpSequenceStepRefs_tag, 8);
OFFSET_ASSERT(cmpSequenceStepRefs_tag, pStepRef, 0);

struct cmpSequence_tag
{
    u8 unk0[8];
    cmpSequenceLinkRefs_tag *pLinkRefs;
    cmpSequenceRef_tag *pRef;
    s64 pSlots;
    s64 pSubArg;
    u8 unk28[8];
    cmpSequenceStepRefs_tag *pStepRefs;
};
SIZE_ASSERT(cmpSequence_tag, 56);
OFFSET_ASSERT(cmpSequence_tag, unk0, 0);
OFFSET_ASSERT(cmpSequence_tag, pLinkRefs, 8);
OFFSET_ASSERT(cmpSequence_tag, pRef, 16);
OFFSET_ASSERT(cmpSequence_tag, pSlots, 24);
OFFSET_ASSERT(cmpSequence_tag, pSubArg, 32);
OFFSET_ASSERT(cmpSequence_tag, unk28, 40);
OFFSET_ASSERT(cmpSequence_tag, pStepRefs, 48);

struct cmpSkillListInput_tag
{
    u8 unk0[1736];
    s16 itemCount;
};
SIZE_ASSERT(cmpSkillListInput_tag, 1738);
OFFSET_ASSERT(cmpSkillListInput_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillListInput_tag, itemCount, 1736);

struct cmpSkillRefSource_tag
{
    u8 unk0[80];
    cmpSkillRef_tag *pRef;
};
SIZE_ASSERT(cmpSkillRefSource_tag, 88);
OFFSET_ASSERT(cmpSkillRefSource_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillRefSource_tag, pRef, 80);

struct cmpSkillRef_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpSkillRef_tag, 17);
OFFSET_ASSERT(cmpSkillRef_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillRef_tag, enabled, 16);

struct cmpSkillRefs_tag
{
    u8 unk0[80];
    s64 pRefCounted;
    s64 pRefSlot;
};
SIZE_ASSERT(cmpSkillRefs_tag, 96);
OFFSET_ASSERT(cmpSkillRefs_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillRefs_tag, pRefCounted, 80);
OFFSET_ASSERT(cmpSkillRefs_tag, pRefSlot, 88);

struct cmpSkillTargetList_tag
{
    u8 unk0[580];
    s16 targetCount;
    u8 unk246[2];
};
SIZE_ASSERT(cmpSkillTargetList_tag, 584);
OFFSET_ASSERT(cmpSkillTargetList_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillTargetList_tag, targetCount, 580);
OFFSET_ASSERT(cmpSkillTargetList_tag, unk246, 582);

struct cmpTabState_tag
{
    u8 unk0[3100];
    s16 state;
    u8 unkc1e[14];
    f32 posX;
    f32 posY;
    f32 scale;
};
SIZE_ASSERT(cmpTabState_tag, 3128);
OFFSET_ASSERT(cmpTabState_tag, unk0, 0);
OFFSET_ASSERT(cmpTabState_tag, state, 3100);
OFFSET_ASSERT(cmpTabState_tag, unkc1e, 3102);
OFFSET_ASSERT(cmpTabState_tag, posX, 3116);
OFFSET_ASSERT(cmpTabState_tag, posY, 3120);
OFFSET_ASSERT(cmpTabState_tag, scale, 3124);

struct fldLoadRunnerEntryBlock_tag
{
    u8 unk0[24];
    s64 runFn;
};
SIZE_ASSERT(fldLoadRunnerEntryBlock_tag, 32);
OFFSET_ASSERT(fldLoadRunnerEntryBlock_tag, unk0, 0);
OFFSET_ASSERT(fldLoadRunnerEntryBlock_tag, runFn, 24);

struct fldLoadRunnerEntry_tag
{
    fldLoadRunnerEntryBlock_tag *pBlock;
};
SIZE_ASSERT(fldLoadRunnerEntry_tag, 8);
OFFSET_ASSERT(fldLoadRunnerEntry_tag, pBlock, 0);

struct fldLoadRunnerQueueBlock_tag
{
    u8 unk0[24];
    s64 runFn;
};
SIZE_ASSERT(fldLoadRunnerQueueBlock_tag, 32);
OFFSET_ASSERT(fldLoadRunnerQueueBlock_tag, unk0, 0);
OFFSET_ASSERT(fldLoadRunnerQueueBlock_tag, runFn, 24);

struct fldLoadRunnerQueue_tag
{
    fldLoadRunnerQueueBlock_tag *pBlock;
};
SIZE_ASSERT(fldLoadRunnerQueue_tag, 8);
OFFSET_ASSERT(fldLoadRunnerQueue_tag, pBlock, 0);

struct fldLoadRunnerState_tag
{
    s64 pSaveData;
    fldLoadRunnerQueue_tag *pQueue;
    s64 pResult;
    s64 pEntryBase;
    s64 entryNum;
    u8 unk28[8];
    fldLoadRunnerEntry_tag *pEntry;
    void *rootInit;
    s64 pRefTop;
    u8 unk48[8];
    s64 pRefMain;
    s64 pRefSub;
    s64 pRefSave;
};
SIZE_ASSERT(fldLoadRunnerState_tag, 104);
OFFSET_ASSERT(fldLoadRunnerState_tag, pSaveData, 0);
OFFSET_ASSERT(fldLoadRunnerState_tag, pQueue, 8);
OFFSET_ASSERT(fldLoadRunnerState_tag, pResult, 16);
OFFSET_ASSERT(fldLoadRunnerState_tag, pEntryBase, 24);
OFFSET_ASSERT(fldLoadRunnerState_tag, entryNum, 32);
OFFSET_ASSERT(fldLoadRunnerState_tag, unk28, 40);
OFFSET_ASSERT(fldLoadRunnerState_tag, pEntry, 48);
OFFSET_ASSERT(fldLoadRunnerState_tag, rootInit, 56);
OFFSET_ASSERT(fldLoadRunnerState_tag, pRefTop, 64);
OFFSET_ASSERT(fldLoadRunnerState_tag, unk48, 72);
OFFSET_ASSERT(fldLoadRunnerState_tag, pRefMain, 80);
OFFSET_ASSERT(fldLoadRunnerState_tag, pRefSub, 88);
OFFSET_ASSERT(fldLoadRunnerState_tag, pRefSave, 96);

struct fldPanelEntryRecord_tag
{
    u8 unk0[3];
    u8 isHidden;
    u8 unk4[4];
    s16 isVisible;
    u8 unka[3];
    u8 kind;
    u8 unke[162];
    s16 count;
};
SIZE_ASSERT(fldPanelEntryRecord_tag, 178);
OFFSET_ASSERT(fldPanelEntryRecord_tag, unk0, 0);
OFFSET_ASSERT(fldPanelEntryRecord_tag, isHidden, 3);
OFFSET_ASSERT(fldPanelEntryRecord_tag, unk4, 4);
OFFSET_ASSERT(fldPanelEntryRecord_tag, isVisible, 8);
OFFSET_ASSERT(fldPanelEntryRecord_tag, unka, 10);
OFFSET_ASSERT(fldPanelEntryRecord_tag, kind, 13);
OFFSET_ASSERT(fldPanelEntryRecord_tag, unke, 14);
OFFSET_ASSERT(fldPanelEntryRecord_tag, count, 176);

struct fldPanelStampClear_tag
{
    u8 unk0[3100];
    s16 clearMode;
    u8 unkc1e[14];
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(fldPanelStampClear_tag, 3128);
OFFSET_ASSERT(fldPanelStampClear_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStampClear_tag, clearMode, 3100);
OFFSET_ASSERT(fldPanelStampClear_tag, unkc1e, 3102);
OFFSET_ASSERT(fldPanelStampClear_tag, posX, 3116);
OFFSET_ASSERT(fldPanelStampClear_tag, posY, 3120);
OFFSET_ASSERT(fldPanelStampClear_tag, posZ, 3124);

struct fldPanelStampFlag_tag
{
    u8 unk0[20];
    u8 enabled;
    u8 unk15[3];
};
SIZE_ASSERT(fldPanelStampFlag_tag, 24);
OFFSET_ASSERT(fldPanelStampFlag_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStampFlag_tag, enabled, 20);
OFFSET_ASSERT(fldPanelStampFlag_tag, unk15, 21);

struct fldPanelStampRange_tag
{
    u8 unk0[2];
    s16 value;
    u8 unk4[4];
};
SIZE_ASSERT(fldPanelStampRange_tag, 8);
OFFSET_ASSERT(fldPanelStampRange_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStampRange_tag, value, 2);
OFFSET_ASSERT(fldPanelStampRange_tag, unk4, 4);

struct fldPanelStampReset_tag
{
    s64 id;
    s16 index;
    u8 unka[10];
    u8 active;
    u8 unk15[3];
    s64 pNode;
    u8 unk20[24];
    s64 pOwner;
    u8 unk40[244];
    s32 slotIndex;
    u8 unk138[272];
    s32 slotState;
    u8 unk24c[20];
    s64 pSlotNode;
    u8 unk268[244];
    s32 slotFlags;
    u8 unk360[272];
    s32 slotTimer;
    u8 unk474[20];
    s64 pSlotData;
    u8 unk490[76];
    s32 unk4dc;
    u8 unk4e0[164];
    s32 slotMode;
    u8 unk588[272];
    s32 slotAlpha;
    u8 unk69c[20];
    s64 pSlotAnim;
    u8 unk6b8[244];
    s32 slotCount;
    u8 unk7b0[272];
    s32 slotKind;
    u8 unk8c4[20];
    s64 pSlotFx;
    u8 unk8e0[76];
    s32 unk92c;
    u8 unk930[164];
    s32 slotLevel;
    u8 unk9d8[136];
    s64 unka60;
    u8 unka68[128];
    s32 slotScore;
    u8 unkaec[20];
    s64 pSlotSound;
    u8 unkb08[628];
    s32 unkd7c;
    u8 unkd80[1100];
    s32 unk11cc;
    u8 unk11d0[1100];
    s32 unk161c;
    u8 unk1620[1100];
    s32 unk1a6c;
    u8 unk1a70[304];
    s64 unk1ba0;
    u8 unk1ba8[788];
    s32 unk1ebc;
    u8 unk1ec0[1100];
    s32 unk230c;
    u8 unk2310[1100];
    s32 unk275c;
    u8 unk2760[1100];
    s32 unk2bac;
    u8 unk2bb0[304];
    s64 unk2ce0;
    u8 unk2ce8[4408];
    s64 unk3e20;
    u8 unk3e28[4408];
    s64 unk4f60;
};
SIZE_ASSERT(fldPanelStampReset_tag, 20328);
OFFSET_ASSERT(fldPanelStampReset_tag, id, 0);
OFFSET_ASSERT(fldPanelStampReset_tag, index, 8);
OFFSET_ASSERT(fldPanelStampReset_tag, unka, 10);
OFFSET_ASSERT(fldPanelStampReset_tag, active, 20);
OFFSET_ASSERT(fldPanelStampReset_tag, unk15, 21);
OFFSET_ASSERT(fldPanelStampReset_tag, pNode, 24);
OFFSET_ASSERT(fldPanelStampReset_tag, unk20, 32);
OFFSET_ASSERT(fldPanelStampReset_tag, pOwner, 56);
OFFSET_ASSERT(fldPanelStampReset_tag, unk40, 64);
OFFSET_ASSERT(fldPanelStampReset_tag, slotIndex, 308);
OFFSET_ASSERT(fldPanelStampReset_tag, unk138, 312);
OFFSET_ASSERT(fldPanelStampReset_tag, slotState, 584);
OFFSET_ASSERT(fldPanelStampReset_tag, unk24c, 588);
OFFSET_ASSERT(fldPanelStampReset_tag, pSlotNode, 608);
OFFSET_ASSERT(fldPanelStampReset_tag, unk268, 616);
OFFSET_ASSERT(fldPanelStampReset_tag, slotFlags, 860);
OFFSET_ASSERT(fldPanelStampReset_tag, unk360, 864);
OFFSET_ASSERT(fldPanelStampReset_tag, slotTimer, 1136);
OFFSET_ASSERT(fldPanelStampReset_tag, unk474, 1140);
OFFSET_ASSERT(fldPanelStampReset_tag, pSlotData, 1160);
OFFSET_ASSERT(fldPanelStampReset_tag, unk490, 1168);
OFFSET_ASSERT(fldPanelStampReset_tag, unk4dc, 1244);
OFFSET_ASSERT(fldPanelStampReset_tag, unk4e0, 1248);
OFFSET_ASSERT(fldPanelStampReset_tag, slotMode, 1412);
OFFSET_ASSERT(fldPanelStampReset_tag, unk588, 1416);
OFFSET_ASSERT(fldPanelStampReset_tag, slotAlpha, 1688);
OFFSET_ASSERT(fldPanelStampReset_tag, unk69c, 1692);
OFFSET_ASSERT(fldPanelStampReset_tag, pSlotAnim, 1712);
OFFSET_ASSERT(fldPanelStampReset_tag, unk6b8, 1720);
OFFSET_ASSERT(fldPanelStampReset_tag, slotCount, 1964);
OFFSET_ASSERT(fldPanelStampReset_tag, unk7b0, 1968);
OFFSET_ASSERT(fldPanelStampReset_tag, slotKind, 2240);
OFFSET_ASSERT(fldPanelStampReset_tag, unk8c4, 2244);
OFFSET_ASSERT(fldPanelStampReset_tag, pSlotFx, 2264);
OFFSET_ASSERT(fldPanelStampReset_tag, unk8e0, 2272);
OFFSET_ASSERT(fldPanelStampReset_tag, unk92c, 2348);
OFFSET_ASSERT(fldPanelStampReset_tag, unk930, 2352);
OFFSET_ASSERT(fldPanelStampReset_tag, slotLevel, 2516);
OFFSET_ASSERT(fldPanelStampReset_tag, unk9d8, 2520);
OFFSET_ASSERT(fldPanelStampReset_tag, unka60, 2656);
OFFSET_ASSERT(fldPanelStampReset_tag, unka68, 2664);
OFFSET_ASSERT(fldPanelStampReset_tag, slotScore, 2792);
OFFSET_ASSERT(fldPanelStampReset_tag, unkaec, 2796);
OFFSET_ASSERT(fldPanelStampReset_tag, pSlotSound, 2816);
OFFSET_ASSERT(fldPanelStampReset_tag, unkb08, 2824);
OFFSET_ASSERT(fldPanelStampReset_tag, unkd7c, 3452);
OFFSET_ASSERT(fldPanelStampReset_tag, unkd80, 3456);
OFFSET_ASSERT(fldPanelStampReset_tag, unk11cc, 4556);
OFFSET_ASSERT(fldPanelStampReset_tag, unk11d0, 4560);
OFFSET_ASSERT(fldPanelStampReset_tag, unk161c, 5660);
OFFSET_ASSERT(fldPanelStampReset_tag, unk1620, 5664);
OFFSET_ASSERT(fldPanelStampReset_tag, unk1a6c, 6764);
OFFSET_ASSERT(fldPanelStampReset_tag, unk1a70, 6768);
OFFSET_ASSERT(fldPanelStampReset_tag, unk1ba0, 7072);
OFFSET_ASSERT(fldPanelStampReset_tag, unk1ba8, 7080);
OFFSET_ASSERT(fldPanelStampReset_tag, unk1ebc, 7868);
OFFSET_ASSERT(fldPanelStampReset_tag, unk1ec0, 7872);
OFFSET_ASSERT(fldPanelStampReset_tag, unk230c, 8972);
OFFSET_ASSERT(fldPanelStampReset_tag, unk2310, 8976);
OFFSET_ASSERT(fldPanelStampReset_tag, unk275c, 10076);
OFFSET_ASSERT(fldPanelStampReset_tag, unk2760, 10080);
OFFSET_ASSERT(fldPanelStampReset_tag, unk2bac, 11180);
OFFSET_ASSERT(fldPanelStampReset_tag, unk2bb0, 11184);
OFFSET_ASSERT(fldPanelStampReset_tag, unk2ce0, 11488);
OFFSET_ASSERT(fldPanelStampReset_tag, unk2ce8, 11496);
OFFSET_ASSERT(fldPanelStampReset_tag, unk3e20, 15904);
OFFSET_ASSERT(fldPanelStampReset_tag, unk3e28, 15912);
OFFSET_ASSERT(fldPanelStampReset_tag, unk4f60, 20320);

struct fldPersonaStatusPanelView_tag
{
    u8 unk0[72];
    fldPanelEntryRecord_tag *pEntryRecord;
};
SIZE_ASSERT(fldPersonaStatusPanelView_tag, 80);
OFFSET_ASSERT(fldPersonaStatusPanelView_tag, unk0, 0);
OFFSET_ASSERT(fldPersonaStatusPanelView_tag, pEntryRecord, 72);

struct fldYesNoMenuAllocParam_tag
{
    u8 unk0[16];
    s64 pAllocate;
};
SIZE_ASSERT(fldYesNoMenuAllocParam_tag, 24);
OFFSET_ASSERT(fldYesNoMenuAllocParam_tag, unk0, 0);
OFFSET_ASSERT(fldYesNoMenuAllocParam_tag, pAllocate, 16);

struct fldYesNoMenuAllocator_tag
{
    fldYesNoMenuAllocParam_tag *pVtable;
};
SIZE_ASSERT(fldYesNoMenuAllocator_tag, 8);
OFFSET_ASSERT(fldYesNoMenuAllocator_tag, pVtable, 0);

struct fldYesNoMenuDrawWork_tag
{
    u8 unk0[2];
    u8 styleIndex;
    u8 state[1];
    s16 cursorIndex;
    u8 prevCursorIndex[4];
    u8 msgIndex;
    u8 mode;
    u8 msgWidth;
    u8 unkd[183];
    f32 posX;
    u8 unkc8[8];
    f32 posY;
    u8 unkd4[8];
    f32 width;
    u8 unke0[8];
    f32 offsetX;
    u8 unkec[8];
    f32 offsetY;
    u8 unkf8[444];
    f32 scale;
    u8 unk2b8[52];
    u8 isActive;
    u8 unk2ed[11];
    f64 timeValue;
    u8 unk2f9[3];
    u8 pad_303[1];
    f32 unk2fc;
    f32 unk300;
    u8 pad_30c[4];
};
SIZE_ASSERT(fldYesNoMenuDrawWork_tag, 784);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, styleIndex, 2);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, state, 3);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, cursorIndex, 4);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, prevCursorIndex, 6);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, msgIndex, 10);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, mode, 11);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, msgWidth, 12);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unkd, 13);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, posX, 196);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unkc8, 200);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, posY, 208);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unkd4, 212);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, width, 220);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unke0, 224);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, offsetX, 232);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unkec, 236);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, offsetY, 244);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unkf8, 248);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, scale, 692);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unk2b8, 696);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, isActive, 748);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unk2ed, 749);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, timeValue, 760);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unk2f9, 768);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unk2fc, 772);
OFFSET_ASSERT(fldYesNoMenuDrawWork_tag, unk300, 776);

struct fldYesNoMenuOpenParam_tag
{
    u8 unk0[8];
    fldYesNoMenuAllocator_tag *pAllocator;
    u8 unk10[8];
    s64 pRefObject;
};
SIZE_ASSERT(fldYesNoMenuOpenParam_tag, 32);
OFFSET_ASSERT(fldYesNoMenuOpenParam_tag, unk0, 0);
OFFSET_ASSERT(fldYesNoMenuOpenParam_tag, pAllocator, 8);
OFFSET_ASSERT(fldYesNoMenuOpenParam_tag, unk10, 16);
OFFSET_ASSERT(fldYesNoMenuOpenParam_tag, pRefObject, 24);

#ifdef __cplusplus
struct gameSkillObjList
{
    // layout unknown: no IDB struct
    ~gameSkillObjList();
};
#else
#endif

struct shdPersonaTaskFlagBits_tag
{
    u8 unk0[3];
    u8 flags;
};
SIZE_ASSERT(shdPersonaTaskFlagBits_tag, 4);
OFFSET_ASSERT(shdPersonaTaskFlagBits_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskFlagBits_tag, flags, 3);

struct shdPersonaTaskFlags_tag
{
    u8 unk0[72];
    shdPersonaTaskFlagBits_tag *pFlagBits;
};
SIZE_ASSERT(shdPersonaTaskFlags_tag, 80);
OFFSET_ASSERT(shdPersonaTaskFlags_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskFlags_tag, pFlagBits, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpGetUnitAccessorySkill(s64 a1);
s64 datGetPlayerOperation(s64 playerId);
s64 datSetPlayerOperation(s64 a1, s64 a1_);
s64 cmpGetUnitObservation(s64 a1);
s64 cmpGetUnitBulletMax(s64 a1);
s64 cmpGetUnitState(s64 a1);
s64 cmpClearChallengeExt(void);
void datSwapChallengeExt(s64 a0);
s64 gameChallengeExtCopyOut(s64 dst);
s64 gameChallengeExtCopyIn(s64 src);
s64 cmpSetChallengeFlag(s64 a1, s64 a1_, s64 a3);
s64 cmpMiscCheckChallengeFlag(s64 a1, s64 a1_);
u32 *fldProcOkMenuInit(fldSelectHolder_tag *a0);
u32 *fldYesNoMenuOpen(fldYesNoMenuOpenParam_tag *a0);
s64 gameMsgPanelTaskStart(s64 a1);
s64 fldYesNoMenuUpdate(gfdTask_tag *a1);
s64 cmpMsgPanelTaskEnd(gfdTask_tag *a0);
void cmpFreeAllBuffers(cmpMsgPanelWork_tag *a0);
char *cmpMsgPanelTaskStartDefault(gfdTask_tag *a0);
s64 j_gfdTaskKill_0(s64 a1);
void fldPanelEntryInit(fldPersonaStatusPanelView_tag *a0, char a1, char a2);
s64 cmpMsgPanelSetString(fldPersonaStatusPanelView_tag *a0, s16 a1, s64 a2);
void cmpPersonaStatusPanelSetShow(fldPersonaStatusPanelView_tag *a0, s16 a1);
void fldPanelEntryReset(fldPersonaStatusPanelView_tag *a0, char a1);
bool fldPanelEntryUpdate(fldPersonaStatusPanelView_tag *a0);
void shdPersonaTaskClearFlag(shdPersonaTaskFlags_tag *a0);
s64 fldPanelEntryDraw(fldPersonaStatusPanelView_tag *a0);
void fldYesNoMenuDraw(s64 a0, fldYesNoMenuDrawWork_tag *a1);
void cmpDrawPolyOutline(s64 a0, s32 a1, u8 a2, u8 a3, u8 a4, u8 a5, void *a6, f32 a7, f32 a8, f32 a9);
void fldYesNoMenuDrawOption(fldYesNoMenuDrawWork_tag *a0, u8 a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
u32 *cmpPlaySkillUserSelectSound(s64 a0, cmpSkillTargetList_tag *a1, char a2);
u32 *criatomplayerpool_search_free_player_0(cmpSequence_tag *a0, const char *a1, gameRainTexture_tag *a2, char a3);
s64 cmpItemUserSelect(s64 a1, cmpItemUserSelectData_tag *a1_, s64 a3);
s64 cmpBattleUserSelect(cmpSequence_tag *sequence, gameRainTexture_tag *select);
u32 *cmpSequenceReleaseRef(cmpSequenceState_tag *a0);
f32 cmpSequenceGetRef(cmpSequence_tag *a1, u64 *a1_);
void cmpInputListCancel(cmpInputList_tag *a0);
void cmpInputListRelease(cmpInputList_tag *a0);
void cmpInputSlotRelease(cmpInputSlot_tag *slot, char cancel);
s64 cmpSequenceStep(utlListCtrlWork_s *a0, u32 *a1, s64 a2, cmpSequenceState_tag *a3, s32 a4, char a5);
u32 *cmpSkillListCreate(s64 *a0, cmpSkillListInput_tag *a1);
s64 cmpSkillGetRef(cmpSkillRefSource_tag *a0, u64 *a1);
s64 cmpGetSkillSlot(cmpSkillRefs_tag *refs);
u32 *cmpSkillReleaseRefs(cmpSkillRefs_tag *a0);
s64 cmpEffectTask(gfdTask_tag *a1);
s64 fldYesNoMenuEnd(gfdTask_tag *a0);
s64 cmpPartyEffectInit(gfdTask_tag *a0, s16 a1, u16 a2);
s64 cmpCampCharWorkCreate(void);
void cmpCharStateInit(cmpCharState_tag *a0);
s64 btlSetSwayMode(fldPanelStampClear_tag *a0, s64 a1);
s64 j_gfdMemFree(s64 a1);
void cmpPartyPanelInit(fldPanelStampReset_tag *a0);
void cmpSetWordFlags(u16 *a0, s16 a1, char a2);
void cmpPartyPanelSetCursor(fldPanelStampRange_tag *a0, s16 a1);
void cmpSetPageIndex(cmpMainStateWork_tag *a0, s16 a1);
void cmpSetPageCursor(cmpPageCursor_tag *a0, s16 a1);
void cmpSetPageScroll(cmpPageScroll_tag *a0, s16 a1);
void btlSetActive(fldPanelStampFlag_tag *a0, char a1);
void cmpSetPagePos(cmpPageLayout_tag *a0, f32 a1, f32 a2);
void cmpPartyPanelSetSlotId(s64 a0, u16 a1, s16 a2);
void cmpSetEntryPos(s64 a0, u16 a1, f32 a2, f32 a3);
void btlSetSlotField(s64 a0, u16 a1, s16 a2);
void cmpPartyPanelSetSlotFlag(s64 a0, u16 a1, char a2);
void cmpSetTabIndex(cmpTabState_tag *a0, u16 a1);
#ifdef __cplusplus
}
#endif
