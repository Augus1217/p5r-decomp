#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpDrawBuffers.h"

#ifdef __cplusplus
/// Size 0x8.
class appLoadTask
{
public:
    virtual ~appLoadTask();
};
SIZE_ASSERT(appLoadTask, 8);
#endif

#ifdef __cplusplus
/// Size 0x68.
class appLoadTaskRunner
{
public:
    fldLoadRunnerQueue *m_pQueue; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    fldLoadRunnerEntry *m_unk30; ///< 0x30
    void *m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    u8 m_unk48[8]; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60

    virtual u32 *dtor();
    virtual u32 *Destroy();
    appLoadTaskRunner(s64 a0);
};
SIZE_ASSERT(appLoadTaskRunner, 104);
OFFSET_ASSERT(appLoadTaskRunner, m_pQueue, 8);
OFFSET_ASSERT(appLoadTaskRunner, m_unk10, 16);
OFFSET_ASSERT(appLoadTaskRunner, m_unk18, 24);
OFFSET_ASSERT(appLoadTaskRunner, m_unk20, 32);
OFFSET_ASSERT(appLoadTaskRunner, m_unk28, 40);
OFFSET_ASSERT(appLoadTaskRunner, m_unk30, 48);
OFFSET_ASSERT(appLoadTaskRunner, m_unk38, 56);
OFFSET_ASSERT(appLoadTaskRunner, m_unk40, 64);
OFFSET_ASSERT(appLoadTaskRunner, m_unk48, 72);
OFFSET_ASSERT(appLoadTaskRunner, m_unk50, 80);
OFFSET_ASSERT(appLoadTaskRunner, m_unk58, 88);
OFFSET_ASSERT(appLoadTaskRunner, m_unk60, 96);
#endif

/// Size 0x120.
typedef struct cmpCharState_tag
{
    u8 pcId[24]; ///< 0x0
    s64 pOwner; ///< 0x18
    f32 rotCur; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 startFrame; ///< 0x28
    s32 frameNo; ///< 0x2C
    f32 elapsed; ///< 0x30
    f32 targetTime; ///< 0x34
    f32 frameCount; ///< 0x38
    s32 alphaBits; ///< 0x3C
    f32 alpha; ///< 0x40
    s32 scaleBits; ///< 0x44
    f32 scale; ///< 0x48
    f32 prevVal; ///< 0x4C
    f32 lastOffset; ///< 0x50
    f32 curVal; ///< 0x54
    f32 offset; ///< 0x58
    s32 rotBits; ///< 0x5C
    f32 rot; ///< 0x60
    u8 unk64[128]; ///< 0x64
    u8 transitioning; ///< 0xE4
    u8 unke5[3]; ///< 0xE5
    f32 transitionTimer; ///< 0xE8
    f32 transitionTime; ///< 0xEC
    s64 baseScale; ///< 0xF0
    s16 hp; ///< 0xF8
    s16 sp; ///< 0xFA
    u8 hpAnimating; ///< 0xFC
    u8 unkfd[3]; ///< 0xFD
    f32 animTime; ///< 0x100
    f32 animDuration; ///< 0x104
    f64 timer; ///< 0x108
    f64 rate; ///< 0x110
    f32 unk10c; ///< 0x118
    f32 unk110; ///< 0x11C
} cmpCharState;
SIZE_ASSERT(cmpCharState, 288);
OFFSET_ASSERT(cmpCharState, pcId, 0);
OFFSET_ASSERT(cmpCharState, pOwner, 24);
OFFSET_ASSERT(cmpCharState, rotCur, 32);
OFFSET_ASSERT(cmpCharState, unk24, 36);
OFFSET_ASSERT(cmpCharState, startFrame, 40);
OFFSET_ASSERT(cmpCharState, frameNo, 44);
OFFSET_ASSERT(cmpCharState, elapsed, 48);
OFFSET_ASSERT(cmpCharState, targetTime, 52);
OFFSET_ASSERT(cmpCharState, frameCount, 56);
OFFSET_ASSERT(cmpCharState, alphaBits, 60);
OFFSET_ASSERT(cmpCharState, alpha, 64);
OFFSET_ASSERT(cmpCharState, scaleBits, 68);
OFFSET_ASSERT(cmpCharState, scale, 72);
OFFSET_ASSERT(cmpCharState, prevVal, 76);
OFFSET_ASSERT(cmpCharState, lastOffset, 80);
OFFSET_ASSERT(cmpCharState, curVal, 84);
OFFSET_ASSERT(cmpCharState, offset, 88);
OFFSET_ASSERT(cmpCharState, rotBits, 92);
OFFSET_ASSERT(cmpCharState, rot, 96);
OFFSET_ASSERT(cmpCharState, unk64, 100);
OFFSET_ASSERT(cmpCharState, transitioning, 228);
OFFSET_ASSERT(cmpCharState, unke5, 229);
OFFSET_ASSERT(cmpCharState, transitionTimer, 232);
OFFSET_ASSERT(cmpCharState, transitionTime, 236);
OFFSET_ASSERT(cmpCharState, baseScale, 240);
OFFSET_ASSERT(cmpCharState, hp, 248);
OFFSET_ASSERT(cmpCharState, sp, 250);
OFFSET_ASSERT(cmpCharState, hpAnimating, 252);
OFFSET_ASSERT(cmpCharState, unkfd, 253);
OFFSET_ASSERT(cmpCharState, animTime, 256);
OFFSET_ASSERT(cmpCharState, animDuration, 260);
OFFSET_ASSERT(cmpCharState, timer, 264);
OFFSET_ASSERT(cmpCharState, rate, 272);
OFFSET_ASSERT(cmpCharState, unk10c, 280);
OFFSET_ASSERT(cmpCharState, unk110, 284);

/// Size 0x28.
typedef struct cmpInputList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pPrimEntry; ///< 0x18
    s64 pNext; ///< 0x20
} cmpInputList;
SIZE_ASSERT(cmpInputList, 40);
OFFSET_ASSERT(cmpInputList, unk0, 0);
OFFSET_ASSERT(cmpInputList, pPrimEntry, 24);
OFFSET_ASSERT(cmpInputList, pNext, 32);

/// Size 0xC0.
typedef struct cmpInputSlot_tag
{
    u8 unk0[64]; ///< 0x0
    cmpRefObject *pRef; ///< 0x40
    u8 unk48[112]; ///< 0x48
    s64 pInput; ///< 0xB8
} cmpInputSlot;
SIZE_ASSERT(cmpInputSlot, 192);
OFFSET_ASSERT(cmpInputSlot, unk0, 0);
OFFSET_ASSERT(cmpInputSlot, pRef, 64);
OFFSET_ASSERT(cmpInputSlot, unk48, 72);
OFFSET_ASSERT(cmpInputSlot, pInput, 184);

/// Size 0x48290.
typedef struct cmpItemUserSelectData_tag
{
    u8 unk0[295546]; ///< 0x0
    s16 selEntries[10]; ///< 0x4827A
    s16 selected; ///< 0x4828E
} cmpItemUserSelectData;
SIZE_ASSERT(cmpItemUserSelectData, 295568);
OFFSET_ASSERT(cmpItemUserSelectData, unk0, 0);
OFFSET_ASSERT(cmpItemUserSelectData, selEntries, 295546);
OFFSET_ASSERT(cmpItemUserSelectData, selected, 295566);

/// Size 0x8.
typedef struct cmpMainStateWork_tag
{
    s16 month; ///< 0x0
    s16 day; ///< 0x2
    s16 state; ///< 0x4
    u8 unk6[2]; ///< 0x6
} cmpMainStateWork;
SIZE_ASSERT(cmpMainStateWork, 8);
OFFSET_ASSERT(cmpMainStateWork, month, 0);
OFFSET_ASSERT(cmpMainStateWork, day, 2);
OFFSET_ASSERT(cmpMainStateWork, state, 4);
OFFSET_ASSERT(cmpMainStateWork, unk6, 6);

/// Size 0x310.
typedef struct cmpMsgPanelWork_tag
{
    u8 unk0[10]; ///< 0x0
    s8 mesId; ///< 0xA
    u8 unkb[5]; ///< 0xB
    s16 idxA; ///< 0x10
    u8 unk12[6]; ///< 0x12
    s64 pItemA; ///< 0x18
    s16 idxB; ///< 0x20
    u8 unk22[6]; ///< 0x22
    s64 pItemB; ///< 0x28
    s16 idxC; ///< 0x30
    u8 unk32[6]; ///< 0x32
    s64 pItemC; ///< 0x38
    s16 idxD; ///< 0x40
    u8 unk42[6]; ///< 0x42
    s64 pItemD; ///< 0x48
    s16 idxE; ///< 0x50
    u8 unk52[6]; ///< 0x52
    s64 pItemE; ///< 0x58
    s16 idxF; ///< 0x60
    u8 unk62[6]; ///< 0x62
    s64 pItemF; ///< 0x68
    s16 idxG; ///< 0x70
    u8 unk72[6]; ///< 0x72
    s64 pItemG; ///< 0x78
    s16 idxH; ///< 0x80
    u8 unk82[6]; ///< 0x82
    s64 pItemH; ///< 0x88
    s16 idxI; ///< 0x90
    u8 unk92[6]; ///< 0x92
    s64 pItemI; ///< 0x98
    s16 idxJ; ///< 0xA0
    u8 unka2[6]; ///< 0xA2
    s64 pItemJ; ///< 0xA8
    s16 idxK; ///< 0xB0
    u8 unkb2[606]; ///< 0xB2
} cmpMsgPanelWork;
SIZE_ASSERT(cmpMsgPanelWork, 784);
OFFSET_ASSERT(cmpMsgPanelWork, unk0, 0);
OFFSET_ASSERT(cmpMsgPanelWork, mesId, 10);
OFFSET_ASSERT(cmpMsgPanelWork, unkb, 11);
OFFSET_ASSERT(cmpMsgPanelWork, idxA, 16);
OFFSET_ASSERT(cmpMsgPanelWork, unk12, 18);
OFFSET_ASSERT(cmpMsgPanelWork, pItemA, 24);
OFFSET_ASSERT(cmpMsgPanelWork, idxB, 32);
OFFSET_ASSERT(cmpMsgPanelWork, unk22, 34);
OFFSET_ASSERT(cmpMsgPanelWork, pItemB, 40);
OFFSET_ASSERT(cmpMsgPanelWork, idxC, 48);
OFFSET_ASSERT(cmpMsgPanelWork, unk32, 50);
OFFSET_ASSERT(cmpMsgPanelWork, pItemC, 56);
OFFSET_ASSERT(cmpMsgPanelWork, idxD, 64);
OFFSET_ASSERT(cmpMsgPanelWork, unk42, 66);
OFFSET_ASSERT(cmpMsgPanelWork, pItemD, 72);
OFFSET_ASSERT(cmpMsgPanelWork, idxE, 80);
OFFSET_ASSERT(cmpMsgPanelWork, unk52, 82);
OFFSET_ASSERT(cmpMsgPanelWork, pItemE, 88);
OFFSET_ASSERT(cmpMsgPanelWork, idxF, 96);
OFFSET_ASSERT(cmpMsgPanelWork, unk62, 98);
OFFSET_ASSERT(cmpMsgPanelWork, pItemF, 104);
OFFSET_ASSERT(cmpMsgPanelWork, idxG, 112);
OFFSET_ASSERT(cmpMsgPanelWork, unk72, 114);
OFFSET_ASSERT(cmpMsgPanelWork, pItemG, 120);
OFFSET_ASSERT(cmpMsgPanelWork, idxH, 128);
OFFSET_ASSERT(cmpMsgPanelWork, unk82, 130);
OFFSET_ASSERT(cmpMsgPanelWork, pItemH, 136);
OFFSET_ASSERT(cmpMsgPanelWork, idxI, 144);
OFFSET_ASSERT(cmpMsgPanelWork, unk92, 146);
OFFSET_ASSERT(cmpMsgPanelWork, pItemI, 152);
OFFSET_ASSERT(cmpMsgPanelWork, idxJ, 160);
OFFSET_ASSERT(cmpMsgPanelWork, unka2, 162);
OFFSET_ASSERT(cmpMsgPanelWork, pItemJ, 168);
OFFSET_ASSERT(cmpMsgPanelWork, idxK, 176);
OFFSET_ASSERT(cmpMsgPanelWork, unkb2, 178);

/// Size 0x8.
typedef struct cmpPageCursor_tag
{
    u8 unk0[6]; ///< 0x0
    s16 index; ///< 0x6
} cmpPageCursor;
SIZE_ASSERT(cmpPageCursor, 8);
OFFSET_ASSERT(cmpPageCursor, unk0, 0);
OFFSET_ASSERT(cmpPageCursor, index, 6);

/// Size 0x20.
typedef struct cmpPageLayout_tag
{
    u8 unk0[24]; ///< 0x0
    f32 spacingX; ///< 0x18
    f32 spacingY; ///< 0x1C
} cmpPageLayout;
SIZE_ASSERT(cmpPageLayout, 32);
OFFSET_ASSERT(cmpPageLayout, unk0, 0);
OFFSET_ASSERT(cmpPageLayout, spacingX, 24);
OFFSET_ASSERT(cmpPageLayout, spacingY, 28);

/// Size 0x10.
typedef struct cmpPageScroll_tag
{
    u8 unk0[8]; ///< 0x0
    s16 scrollPos; ///< 0x8
    u8 unka[6]; ///< 0xA
} cmpPageScroll;
SIZE_ASSERT(cmpPageScroll, 16);
OFFSET_ASSERT(cmpPageScroll, unk0, 0);
OFFSET_ASSERT(cmpPageScroll, scrollPos, 8);
OFFSET_ASSERT(cmpPageScroll, unka, 10);

/// Size 0x18.
typedef struct cmpRefObject_tag
{
    u32 handleId; ///< 0x0
    u8 unk4[12]; ///< 0x4
    u8 refFlags; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
} cmpRefObject;
SIZE_ASSERT(cmpRefObject, 24);
OFFSET_ASSERT(cmpRefObject, handleId, 0);
OFFSET_ASSERT(cmpRefObject, unk4, 4);
OFFSET_ASSERT(cmpRefObject, refFlags, 16);
OFFSET_ASSERT(cmpRefObject, unk11, 17);
OFFSET_ASSERT(cmpRefObject, refCount, 20);

/// Size 0x18.
typedef struct cmpSequenceLinkRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLinkTarget; ///< 0x10
} cmpSequenceLinkRef;
SIZE_ASSERT(cmpSequenceLinkRef, 24);
OFFSET_ASSERT(cmpSequenceLinkRef, unk0, 0);
OFFSET_ASSERT(cmpSequenceLinkRef, pLinkTarget, 16);

/// Size 0x8.
typedef struct cmpSequenceLinkRefs_tag
{
    cmpSequenceLinkRef *pLinkRef; ///< 0x0
} cmpSequenceLinkRefs;
SIZE_ASSERT(cmpSequenceLinkRefs, 8);
OFFSET_ASSERT(cmpSequenceLinkRefs, pLinkRef, 0);

/// Size 0x11.
typedef struct cmpSequenceRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpSequenceRef;
SIZE_ASSERT(cmpSequenceRef, 17);
OFFSET_ASSERT(cmpSequenceRef, unk0, 0);
OFFSET_ASSERT(cmpSequenceRef, enabled, 16);

/// Size 0x48.
typedef struct cmpSequenceState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCtx; ///< 0x10
    u8 unk18[40]; ///< 0x18
    s64 pRefObject; ///< 0x40
} cmpSequenceState_t;
SIZE_ASSERT(cmpSequenceState_t, 72);
OFFSET_ASSERT(cmpSequenceState_t, unk0, 0);
OFFSET_ASSERT(cmpSequenceState_t, pCtx, 16);
OFFSET_ASSERT(cmpSequenceState_t, unk18, 24);
OFFSET_ASSERT(cmpSequenceState_t, pRefObject, 64);

/// Size 0x20.
typedef struct cmpSequenceStepRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 stepResult; ///< 0x10
    s64 stepArg; ///< 0x18
} cmpSequenceStepRef;
SIZE_ASSERT(cmpSequenceStepRef, 32);
OFFSET_ASSERT(cmpSequenceStepRef, unk0, 0);
OFFSET_ASSERT(cmpSequenceStepRef, stepResult, 16);
OFFSET_ASSERT(cmpSequenceStepRef, stepArg, 24);

/// Size 0x8.
typedef struct cmpSequenceStepRefs_tag
{
    cmpSequenceStepRef *pStepRef; ///< 0x0
} cmpSequenceStepRefs;
SIZE_ASSERT(cmpSequenceStepRefs, 8);
OFFSET_ASSERT(cmpSequenceStepRefs, pStepRef, 0);

/// Size 0x38.
typedef struct cmpSequence_tag
{
    u8 unk0[8]; ///< 0x0
    cmpSequenceLinkRefs *pLinkRefs; ///< 0x8
    cmpSequenceRef *pRef; ///< 0x10
    s64 pSlots; ///< 0x18
    s64 pSubArg; ///< 0x20
    s64 packedRef; ///< 0x28
    cmpSequenceStepRefs *pStepRefs; ///< 0x30
} cmpSequence;
SIZE_ASSERT(cmpSequence, 56);
OFFSET_ASSERT(cmpSequence, unk0, 0);
OFFSET_ASSERT(cmpSequence, pLinkRefs, 8);
OFFSET_ASSERT(cmpSequence, pRef, 16);
OFFSET_ASSERT(cmpSequence, pSlots, 24);
OFFSET_ASSERT(cmpSequence, pSubArg, 32);
OFFSET_ASSERT(cmpSequence, packedRef, 40);
OFFSET_ASSERT(cmpSequence, pStepRefs, 48);

/// Size 0x6CA.
typedef struct cmpSkillListInput_tag
{
    u8 unk0[1736]; ///< 0x0
    s16 itemCount; ///< 0x6C8
} cmpSkillListInput;
SIZE_ASSERT(cmpSkillListInput, 1738);
OFFSET_ASSERT(cmpSkillListInput, unk0, 0);
OFFSET_ASSERT(cmpSkillListInput, itemCount, 1736);

/// Size 0x58.
typedef struct cmpSkillRefSource_tag
{
    u8 unk0[80]; ///< 0x0
    cmpSkillRef *pRef; ///< 0x50
} cmpSkillRefSource;
SIZE_ASSERT(cmpSkillRefSource, 88);
OFFSET_ASSERT(cmpSkillRefSource, unk0, 0);
OFFSET_ASSERT(cmpSkillRefSource, pRef, 80);

/// Size 0x11.
typedef struct cmpSkillRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpSkillRef;
SIZE_ASSERT(cmpSkillRef, 17);
OFFSET_ASSERT(cmpSkillRef, unk0, 0);
OFFSET_ASSERT(cmpSkillRef, enabled, 16);

/// Size 0x60.
typedef struct cmpSkillRefs_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pRefCounted; ///< 0x50
    s64 pRefSlot; ///< 0x58
} cmpSkillRefs;
SIZE_ASSERT(cmpSkillRefs, 96);
OFFSET_ASSERT(cmpSkillRefs, unk0, 0);
OFFSET_ASSERT(cmpSkillRefs, pRefCounted, 80);
OFFSET_ASSERT(cmpSkillRefs, pRefSlot, 88);

/// Size 0x248.
typedef struct cmpSkillTargetList_tag
{
    u8 unk0[560]; ///< 0x0
    s16 targetList[10]; ///< 0x230
    s16 targetCount; ///< 0x244
    u8 unk246[2]; ///< 0x246
} cmpSkillTargetList;
SIZE_ASSERT(cmpSkillTargetList, 584);
OFFSET_ASSERT(cmpSkillTargetList, unk0, 0);
OFFSET_ASSERT(cmpSkillTargetList, targetList, 560);
OFFSET_ASSERT(cmpSkillTargetList, targetCount, 580);
OFFSET_ASSERT(cmpSkillTargetList, unk246, 582);

/// Size 0xC38.
typedef struct cmpTabState_tag
{
    u8 unk0[3100]; ///< 0x0
    s16 state; ///< 0xC1C
    u8 unkc1e[14]; ///< 0xC1E
    f32 posX; ///< 0xC2C
    f32 posY; ///< 0xC30
    f32 scale; ///< 0xC34
} cmpTabState;
SIZE_ASSERT(cmpTabState, 3128);
OFFSET_ASSERT(cmpTabState, unk0, 0);
OFFSET_ASSERT(cmpTabState, state, 3100);
OFFSET_ASSERT(cmpTabState, unkc1e, 3102);
OFFSET_ASSERT(cmpTabState, posX, 3116);
OFFSET_ASSERT(cmpTabState, posY, 3120);
OFFSET_ASSERT(cmpTabState, scale, 3124);

/// Size 0x20.
typedef struct fldLoadRunnerEntryBlock_tag
{
    u8 unk0[24]; ///< 0x0
    s64 runFn; ///< 0x18
} fldLoadRunnerEntryBlock;
SIZE_ASSERT(fldLoadRunnerEntryBlock, 32);
OFFSET_ASSERT(fldLoadRunnerEntryBlock, unk0, 0);
OFFSET_ASSERT(fldLoadRunnerEntryBlock, runFn, 24);

/// Size 0x8.
typedef struct fldLoadRunnerEntry_tag
{
    fldLoadRunnerEntryBlock *pBlock; ///< 0x0
} fldLoadRunnerEntry;
SIZE_ASSERT(fldLoadRunnerEntry, 8);
OFFSET_ASSERT(fldLoadRunnerEntry, pBlock, 0);

/// Size 0x20.
typedef struct fldLoadRunnerQueueBlock_tag
{
    u8 unk0[24]; ///< 0x0
    s64 runFn; ///< 0x18
} fldLoadRunnerQueueBlock;
SIZE_ASSERT(fldLoadRunnerQueueBlock, 32);
OFFSET_ASSERT(fldLoadRunnerQueueBlock, unk0, 0);
OFFSET_ASSERT(fldLoadRunnerQueueBlock, runFn, 24);

/// Size 0x8.
typedef struct fldLoadRunnerQueue_tag
{
    fldLoadRunnerQueueBlock *pBlock; ///< 0x0
} fldLoadRunnerQueue;
SIZE_ASSERT(fldLoadRunnerQueue, 8);
OFFSET_ASSERT(fldLoadRunnerQueue, pBlock, 0);

/// Size 0x68.
typedef struct fldLoadRunnerState_tag
{
    s64 pSaveData; ///< 0x0
    fldLoadRunnerQueue *pQueue; ///< 0x8
    s64 pResult; ///< 0x10
    s64 pEntryBase; ///< 0x18
    s64 entryNum; ///< 0x20
    s32 status; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    fldLoadRunnerEntry *pEntry; ///< 0x30
    void *rootInit; ///< 0x38
    s64 pRefTop; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pRefMain; ///< 0x50
    s64 pRefSub; ///< 0x58
    s64 pRefSave; ///< 0x60
} fldLoadRunnerState;
SIZE_ASSERT(fldLoadRunnerState, 104);
OFFSET_ASSERT(fldLoadRunnerState, pSaveData, 0);
OFFSET_ASSERT(fldLoadRunnerState, pQueue, 8);
OFFSET_ASSERT(fldLoadRunnerState, pResult, 16);
OFFSET_ASSERT(fldLoadRunnerState, pEntryBase, 24);
OFFSET_ASSERT(fldLoadRunnerState, entryNum, 32);
OFFSET_ASSERT(fldLoadRunnerState, status, 40);
OFFSET_ASSERT(fldLoadRunnerState, unk2c, 44);
OFFSET_ASSERT(fldLoadRunnerState, pEntry, 48);
OFFSET_ASSERT(fldLoadRunnerState, rootInit, 56);
OFFSET_ASSERT(fldLoadRunnerState, pRefTop, 64);
OFFSET_ASSERT(fldLoadRunnerState, unk48, 72);
OFFSET_ASSERT(fldLoadRunnerState, pRefMain, 80);
OFFSET_ASSERT(fldLoadRunnerState, pRefSub, 88);
OFFSET_ASSERT(fldLoadRunnerState, pRefSave, 96);

/// Size 0xB2.
typedef struct fldPanelEntryRecord_tag
{
    u16 flags; ///< 0x0
    u8 state; ///< 0x2
    u8 isHidden; ///< 0x3
    u8 unk4[4]; ///< 0x4
    s16 isVisible; ///< 0x8
    u8 unka[3]; ///< 0xA
    u8 kind; ///< 0xD
    u8 unke[162]; ///< 0xE
    s16 count; ///< 0xB0
} fldPanelEntryRecord;
SIZE_ASSERT(fldPanelEntryRecord, 178);
OFFSET_ASSERT(fldPanelEntryRecord, flags, 0);
OFFSET_ASSERT(fldPanelEntryRecord, state, 2);
OFFSET_ASSERT(fldPanelEntryRecord, isHidden, 3);
OFFSET_ASSERT(fldPanelEntryRecord, unk4, 4);
OFFSET_ASSERT(fldPanelEntryRecord, isVisible, 8);
OFFSET_ASSERT(fldPanelEntryRecord, unka, 10);
OFFSET_ASSERT(fldPanelEntryRecord, kind, 13);
OFFSET_ASSERT(fldPanelEntryRecord, unke, 14);
OFFSET_ASSERT(fldPanelEntryRecord, count, 176);

/// Size 0xC38.
typedef struct fldPanelStampClear_tag
{
    u8 unk0[3100]; ///< 0x0
    s16 clearMode; ///< 0xC1C
    u8 unkc1e[14]; ///< 0xC1E
    f32 posX; ///< 0xC2C
    f32 posY; ///< 0xC30
    f32 posZ; ///< 0xC34
} fldPanelStampClear;
SIZE_ASSERT(fldPanelStampClear, 3128);
OFFSET_ASSERT(fldPanelStampClear, unk0, 0);
OFFSET_ASSERT(fldPanelStampClear, clearMode, 3100);
OFFSET_ASSERT(fldPanelStampClear, unkc1e, 3102);
OFFSET_ASSERT(fldPanelStampClear, posX, 3116);
OFFSET_ASSERT(fldPanelStampClear, posY, 3120);
OFFSET_ASSERT(fldPanelStampClear, posZ, 3124);

/// Size 0x18.
typedef struct fldPanelStampFlag_tag
{
    u8 unk0[20]; ///< 0x0
    u8 enabled; ///< 0x14
    u8 unk15[3]; ///< 0x15
} fldPanelStampFlag;
SIZE_ASSERT(fldPanelStampFlag, 24);
OFFSET_ASSERT(fldPanelStampFlag, unk0, 0);
OFFSET_ASSERT(fldPanelStampFlag, enabled, 20);
OFFSET_ASSERT(fldPanelStampFlag, unk15, 21);

/// Size 0x4F68.
typedef struct fldPanelStampReset_tag
{
    s64 id; ///< 0x0
    s16 index; ///< 0x8
    u8 unka[10]; ///< 0xA
    u8 active; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s64 pNode; ///< 0x18
    u8 unk20[24]; ///< 0x20
    s64 pOwner; ///< 0x38
    u8 unk40[244]; ///< 0x40
    s32 slotIndex; ///< 0x134
    u8 unk138[272]; ///< 0x138
    s32 slotState; ///< 0x248
    u8 unk24c[20]; ///< 0x24C
    s64 pSlotNode; ///< 0x260
    u8 unk268[244]; ///< 0x268
    s32 slotFlags; ///< 0x35C
    u8 unk360[272]; ///< 0x360
    s32 slotTimer; ///< 0x470
    u8 unk474[20]; ///< 0x474
    s64 pSlotData; ///< 0x488
    u8 unk490[76]; ///< 0x490
    s32 unk4dc; ///< 0x4DC
    u8 unk4e0[164]; ///< 0x4E0
    s32 slotMode; ///< 0x584
    u8 unk588[272]; ///< 0x588
    s32 slotAlpha; ///< 0x698
    u8 unk69c[20]; ///< 0x69C
    s64 pSlotAnim; ///< 0x6B0
    u8 unk6b8[244]; ///< 0x6B8
    s32 slotCount; ///< 0x7AC
    u8 unk7b0[272]; ///< 0x7B0
    s32 slotKind; ///< 0x8C0
    u8 unk8c4[20]; ///< 0x8C4
    s64 pSlotFx; ///< 0x8D8
    u8 unk8e0[76]; ///< 0x8E0
    s32 unk92c; ///< 0x92C
    u8 unk930[164]; ///< 0x930
    s32 slotLevel; ///< 0x9D4
    u8 unk9d8[136]; ///< 0x9D8
    s64 unka60; ///< 0xA60
    u8 unka68[128]; ///< 0xA68
    s32 slotScore; ///< 0xAE8
    u8 unkaec[20]; ///< 0xAEC
    s64 pSlotSound; ///< 0xB00
    u8 unkb08[628]; ///< 0xB08
    s32 unkd7c; ///< 0xD7C
    u8 unkd80[1100]; ///< 0xD80
    s32 unk11cc; ///< 0x11CC
    u8 unk11d0[1100]; ///< 0x11D0
    s32 unk161c; ///< 0x161C
    u8 unk1620[1100]; ///< 0x1620
    s32 unk1a6c; ///< 0x1A6C
    u8 unk1a70[304]; ///< 0x1A70
    s64 unk1ba0; ///< 0x1BA0
    u8 unk1ba8[788]; ///< 0x1BA8
    s32 unk1ebc; ///< 0x1EBC
    u8 unk1ec0[1100]; ///< 0x1EC0
    s32 unk230c; ///< 0x230C
    u8 unk2310[1100]; ///< 0x2310
    s32 unk275c; ///< 0x275C
    u8 unk2760[1100]; ///< 0x2760
    s32 unk2bac; ///< 0x2BAC
    u8 unk2bb0[304]; ///< 0x2BB0
    s64 unk2ce0; ///< 0x2CE0
    u8 unk2ce8[4408]; ///< 0x2CE8
    s64 unk3e20; ///< 0x3E20
    u8 unk3e28[4408]; ///< 0x3E28
    s64 unk4f60; ///< 0x4F60
} fldPanelStampReset;
SIZE_ASSERT(fldPanelStampReset, 20328);
OFFSET_ASSERT(fldPanelStampReset, id, 0);
OFFSET_ASSERT(fldPanelStampReset, index, 8);
OFFSET_ASSERT(fldPanelStampReset, unka, 10);
OFFSET_ASSERT(fldPanelStampReset, active, 20);
OFFSET_ASSERT(fldPanelStampReset, unk15, 21);
OFFSET_ASSERT(fldPanelStampReset, pNode, 24);
OFFSET_ASSERT(fldPanelStampReset, unk20, 32);
OFFSET_ASSERT(fldPanelStampReset, pOwner, 56);
OFFSET_ASSERT(fldPanelStampReset, unk40, 64);
OFFSET_ASSERT(fldPanelStampReset, slotIndex, 308);
OFFSET_ASSERT(fldPanelStampReset, unk138, 312);
OFFSET_ASSERT(fldPanelStampReset, slotState, 584);
OFFSET_ASSERT(fldPanelStampReset, unk24c, 588);
OFFSET_ASSERT(fldPanelStampReset, pSlotNode, 608);
OFFSET_ASSERT(fldPanelStampReset, unk268, 616);
OFFSET_ASSERT(fldPanelStampReset, slotFlags, 860);
OFFSET_ASSERT(fldPanelStampReset, unk360, 864);
OFFSET_ASSERT(fldPanelStampReset, slotTimer, 1136);
OFFSET_ASSERT(fldPanelStampReset, unk474, 1140);
OFFSET_ASSERT(fldPanelStampReset, pSlotData, 1160);
OFFSET_ASSERT(fldPanelStampReset, unk490, 1168);
OFFSET_ASSERT(fldPanelStampReset, unk4dc, 1244);
OFFSET_ASSERT(fldPanelStampReset, unk4e0, 1248);
OFFSET_ASSERT(fldPanelStampReset, slotMode, 1412);
OFFSET_ASSERT(fldPanelStampReset, unk588, 1416);
OFFSET_ASSERT(fldPanelStampReset, slotAlpha, 1688);
OFFSET_ASSERT(fldPanelStampReset, unk69c, 1692);
OFFSET_ASSERT(fldPanelStampReset, pSlotAnim, 1712);
OFFSET_ASSERT(fldPanelStampReset, unk6b8, 1720);
OFFSET_ASSERT(fldPanelStampReset, slotCount, 1964);
OFFSET_ASSERT(fldPanelStampReset, unk7b0, 1968);
OFFSET_ASSERT(fldPanelStampReset, slotKind, 2240);
OFFSET_ASSERT(fldPanelStampReset, unk8c4, 2244);
OFFSET_ASSERT(fldPanelStampReset, pSlotFx, 2264);
OFFSET_ASSERT(fldPanelStampReset, unk8e0, 2272);
OFFSET_ASSERT(fldPanelStampReset, unk92c, 2348);
OFFSET_ASSERT(fldPanelStampReset, unk930, 2352);
OFFSET_ASSERT(fldPanelStampReset, slotLevel, 2516);
OFFSET_ASSERT(fldPanelStampReset, unk9d8, 2520);
OFFSET_ASSERT(fldPanelStampReset, unka60, 2656);
OFFSET_ASSERT(fldPanelStampReset, unka68, 2664);
OFFSET_ASSERT(fldPanelStampReset, slotScore, 2792);
OFFSET_ASSERT(fldPanelStampReset, unkaec, 2796);
OFFSET_ASSERT(fldPanelStampReset, pSlotSound, 2816);
OFFSET_ASSERT(fldPanelStampReset, unkb08, 2824);
OFFSET_ASSERT(fldPanelStampReset, unkd7c, 3452);
OFFSET_ASSERT(fldPanelStampReset, unkd80, 3456);
OFFSET_ASSERT(fldPanelStampReset, unk11cc, 4556);
OFFSET_ASSERT(fldPanelStampReset, unk11d0, 4560);
OFFSET_ASSERT(fldPanelStampReset, unk161c, 5660);
OFFSET_ASSERT(fldPanelStampReset, unk1620, 5664);
OFFSET_ASSERT(fldPanelStampReset, unk1a6c, 6764);
OFFSET_ASSERT(fldPanelStampReset, unk1a70, 6768);
OFFSET_ASSERT(fldPanelStampReset, unk1ba0, 7072);
OFFSET_ASSERT(fldPanelStampReset, unk1ba8, 7080);
OFFSET_ASSERT(fldPanelStampReset, unk1ebc, 7868);
OFFSET_ASSERT(fldPanelStampReset, unk1ec0, 7872);
OFFSET_ASSERT(fldPanelStampReset, unk230c, 8972);
OFFSET_ASSERT(fldPanelStampReset, unk2310, 8976);
OFFSET_ASSERT(fldPanelStampReset, unk275c, 10076);
OFFSET_ASSERT(fldPanelStampReset, unk2760, 10080);
OFFSET_ASSERT(fldPanelStampReset, unk2bac, 11180);
OFFSET_ASSERT(fldPanelStampReset, unk2bb0, 11184);
OFFSET_ASSERT(fldPanelStampReset, unk2ce0, 11488);
OFFSET_ASSERT(fldPanelStampReset, unk2ce8, 11496);
OFFSET_ASSERT(fldPanelStampReset, unk3e20, 15904);
OFFSET_ASSERT(fldPanelStampReset, unk3e28, 15912);
OFFSET_ASSERT(fldPanelStampReset, unk4f60, 20320);

/// Size 0x50.
typedef struct fldPersonaStatusPanelView_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelEntryRecord *pEntryRecord; ///< 0x48
} fldPersonaStatusPanelView;
SIZE_ASSERT(fldPersonaStatusPanelView, 80);
OFFSET_ASSERT(fldPersonaStatusPanelView, unk0, 0);
OFFSET_ASSERT(fldPersonaStatusPanelView, pEntryRecord, 72);

/// Size 0x18.
typedef struct fldYesNoMenuAllocParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocate; ///< 0x10
} fldYesNoMenuAllocParam;
SIZE_ASSERT(fldYesNoMenuAllocParam, 24);
OFFSET_ASSERT(fldYesNoMenuAllocParam, unk0, 0);
OFFSET_ASSERT(fldYesNoMenuAllocParam, pAllocate, 16);

/// Size 0x8.
typedef struct fldYesNoMenuAllocator_tag
{
    fldYesNoMenuAllocParam *pVtable; ///< 0x0
} fldYesNoMenuAllocator;
SIZE_ASSERT(fldYesNoMenuAllocator, 8);
OFFSET_ASSERT(fldYesNoMenuAllocator, pVtable, 0);

/// Size 0x310.
typedef struct fldYesNoMenuDrawWork_tag
{
    u8 unk0[2]; ///< 0x0
    u8 styleIndex; ///< 0x2
    u8 state[1]; ///< 0x3
    s16 cursorIndex; ///< 0x4
    u8 prevCursorIndex[4]; ///< 0x6
    u8 msgIndex; ///< 0xA
    u8 mode; ///< 0xB
    u8 msgWidth; ///< 0xC
    u8 unkd[183]; ///< 0xD
    f32 posX; ///< 0xC4
    u8 unkc8[8]; ///< 0xC8
    f32 posY; ///< 0xD0
    u8 unkd4[8]; ///< 0xD4
    f32 width; ///< 0xDC
    u8 unke0[8]; ///< 0xE0
    f32 offsetX; ///< 0xE8
    u8 unkec[8]; ///< 0xEC
    f32 offsetY; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    cmpDrawQuadParamSet quadParam; ///< 0x100
    u8 unk198[284]; ///< 0x198
    f32 scale; ///< 0x2B4
    u8 unk2b8[52]; ///< 0x2B8
    u8 isActive; ///< 0x2EC
    u8 unk2ed[11]; ///< 0x2ED
    f64 timeValue; ///< 0x2F8
    u8 unk2f9[3]; ///< 0x300
    u8 pad_303[1]; ///< 0x303
    f32 unk2fc; ///< 0x304
    f32 unk300; ///< 0x308
    u8 pad_30c[4]; ///< 0x30C
} fldYesNoMenuDrawWork;
SIZE_ASSERT(fldYesNoMenuDrawWork, 784);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unk0, 0);
OFFSET_ASSERT(fldYesNoMenuDrawWork, styleIndex, 2);
OFFSET_ASSERT(fldYesNoMenuDrawWork, state, 3);
OFFSET_ASSERT(fldYesNoMenuDrawWork, cursorIndex, 4);
OFFSET_ASSERT(fldYesNoMenuDrawWork, prevCursorIndex, 6);
OFFSET_ASSERT(fldYesNoMenuDrawWork, msgIndex, 10);
OFFSET_ASSERT(fldYesNoMenuDrawWork, mode, 11);
OFFSET_ASSERT(fldYesNoMenuDrawWork, msgWidth, 12);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unkd, 13);
OFFSET_ASSERT(fldYesNoMenuDrawWork, posX, 196);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unkc8, 200);
OFFSET_ASSERT(fldYesNoMenuDrawWork, posY, 208);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unkd4, 212);
OFFSET_ASSERT(fldYesNoMenuDrawWork, width, 220);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unke0, 224);
OFFSET_ASSERT(fldYesNoMenuDrawWork, offsetX, 232);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unkec, 236);
OFFSET_ASSERT(fldYesNoMenuDrawWork, offsetY, 244);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unkf8, 248);
OFFSET_ASSERT(fldYesNoMenuDrawWork, quadParam, 256);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unk198, 408);
OFFSET_ASSERT(fldYesNoMenuDrawWork, scale, 692);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unk2b8, 696);
OFFSET_ASSERT(fldYesNoMenuDrawWork, isActive, 748);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unk2ed, 749);
OFFSET_ASSERT(fldYesNoMenuDrawWork, timeValue, 760);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unk2f9, 768);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unk2fc, 772);
OFFSET_ASSERT(fldYesNoMenuDrawWork, unk300, 776);

/// Size 0x20.
typedef struct fldYesNoMenuOpenParam_tag
{
    u8 unk0[8]; ///< 0x0
    fldYesNoMenuAllocator *pAllocator; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefObject; ///< 0x18
} fldYesNoMenuOpenParam;
SIZE_ASSERT(fldYesNoMenuOpenParam, 32);
OFFSET_ASSERT(fldYesNoMenuOpenParam, unk0, 0);
OFFSET_ASSERT(fldYesNoMenuOpenParam, pAllocator, 8);
OFFSET_ASSERT(fldYesNoMenuOpenParam, unk10, 16);
OFFSET_ASSERT(fldYesNoMenuOpenParam, pRefObject, 24);

#ifdef __cplusplus
class gameSkillObjList
{
public:
    // layout unknown: no IDB struct
    ~gameSkillObjList();
};
#endif

/// Size 0x4.
typedef struct shdPersonaTaskFlagBits_tag
{
    u8 unk0[3]; ///< 0x0
    u8 flags; ///< 0x3
} shdPersonaTaskFlagBits;
SIZE_ASSERT(shdPersonaTaskFlagBits, 4);
OFFSET_ASSERT(shdPersonaTaskFlagBits, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskFlagBits, flags, 3);

/// Size 0x50.
typedef struct shdPersonaTaskFlags_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaTaskFlagBits *pFlagBits; ///< 0x48
} shdPersonaTaskFlags;
SIZE_ASSERT(shdPersonaTaskFlags, 80);
OFFSET_ASSERT(shdPersonaTaskFlags, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskFlags, pFlagBits, 72);

#ifdef __cplusplus
extern "C" {
#endif
s32 cmpGetUnitAccessorySkill(s64 a1);
u16 datGetPlayerOperation(u16 playerId);
s64 datSetPlayerOperation(s64 a1, s64 a2);
u16 cmpGetUnitObservation(s64 pcID);
s64 cmpGetUnitBulletMax(s64 a1);
s64 cmpGetUnitState(s64 pcID);
s64 cmpClearChallengeExt(void);
void datSwapChallengeExt(s64 a0);
s64 gameChallengeExtCopyOut(s64 dst);
s64 gameChallengeExtCopyIn(s64 src);
s64 cmpSetChallengeFlag(s64 a1, s64 a2, s64 a3);
s32 cmpMiscCheckChallengeFlag(s64 a1, s64 a2);
u32 *fldProcOkMenuInit(fldSelectHolder *a0);
u32 *fldYesNoMenuOpen(fldYesNoMenuOpenParam *a0);
char *gameMsgPanelTaskStart(void *pMesInit);
s64 fldYesNoMenuUpdate(gfdTask *a1) HIDDEN;
s64 cmpMsgPanelTaskEnd(gfdTask *a0) HIDDEN;
void cmpFreeAllBuffers(cmpMsgPanelWork *pWork);
char *cmpMsgPanelTaskStartDefault(void);
void j_gfdTaskKill_0(gfdTask *pTask);
void fldPanelEntryInit(fldPersonaStatusPanelView *pView, s32 index, s32 mode);
s64 cmpMsgPanelSetString(fldPersonaStatusPanelView *a0, s16 a1, s64 a2);
void cmpPersonaStatusPanelSetShow(fldPersonaStatusPanelView *pView, s16 a1);
void fldPanelEntryReset(fldPersonaStatusPanelView *pView, char state);
bool fldPanelEntryUpdate(fldPersonaStatusPanelView *pView);
void shdPersonaTaskClearFlag(shdPersonaTaskFlags *pFlags);
s64 fldPanelEntryDraw(fldPersonaStatusPanelView *a0);
void fldYesNoMenuDraw(s64 a0, fldYesNoMenuDrawWork *a1) HIDDEN;
void cmpDrawPolyOutline(s64 a0, s32 a1, u8 a2, u8 a3, u8 a4, u8 a5, void *a6, f32 a7, f32 a8, f32 a9);
void fldYesNoMenuDrawOption(fldYesNoMenuDrawWork *a0, u8 a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
u32 *cmpPlaySkillUserSelectSound(s64 a0, cmpSkillTargetList *a1, char a2);
#ifdef __cplusplus
u32 *criatomplayerpool_search_free_player_0(cmpSequence *a0, const char *a1, gameRainTexture_t *a2, char a3);
#else
u32 *criatomplayerpool_search_free_player_0(cmpSequence *a0, const char *a1, void *a2, char a3);
#endif
s64 cmpItemUserSelect(s64 a1, cmpItemUserSelectData *a2, s64 a3);
#ifdef __cplusplus
s64 cmpBattleUserSelect(cmpSequence *sequence, gameRainTexture_t *select);
#else
s64 cmpBattleUserSelect(cmpSequence *sequence, void *select);
#endif
u32 *cmpSequenceReleaseRef(cmpSequenceState_t *pState);
f32 cmpSequenceGetRef(cmpSequence *a1, u64 *a2);
void cmpInputListCancel(cmpInputList *a0);
void cmpInputListRelease(cmpInputList *a0);
void cmpInputSlotRelease(cmpInputSlot *slot, char cancel);
s32 cmpSequenceStep(utlListCtrlWork_s *a0, u32 *a1, s64 a2, cmpSequenceState_t *a3, s32 a4, char a5);
u32 *cmpSkillListCreate(s64 *a0, cmpSkillListInput *a1);
s64 cmpSkillGetRef(cmpSkillRefSource *a0, u64 *pResult);
s64 *cmpGetSkillSlot(cmpSkillRefs *refs);
u32 *cmpSkillReleaseRefs(cmpSkillRefs *a0);
s64 cmpEffectTask(gfdTask *a1) HIDDEN;
s64 fldYesNoMenuEnd(gfdTask *a0) HIDDEN;
s64 cmpPartyEffectInit(gfdTask *a0, s16 a1, u16 a2);
s64 cmpCampCharWorkCreate(void);
void cmpCharStateInit(cmpCharState *a0);
s64 btlSetSwayMode(fldPanelStampClear *a0, s64 a1);
s64 j_gfdMemFree(s64 a1);
void cmpPartyPanelInit(fldPanelStampReset *a0);
void cmpSetWordFlags(u16 *pFlags, s16 mask, bool bSet);
void cmpPartyPanelSetCursor(fldPanelStampRange *pRange, s16 cursor);
void cmpSetPageIndex(cmpMainStateWork *pWork, s16 index);
void cmpSetPageCursor(cmpPageCursor *pCursor, s16 index);
void cmpSetPageScroll(cmpPageScroll *pScroll, s16 scrollPos);
void btlSetActive(fldPanelStampFlag *pFlag, bool bEnable);
void cmpSetPagePos(cmpPageLayout *pLayout, f32 spacingX, f32 spacingY);
void cmpPartyPanelSetSlotId(s64 a0, u16 a1, s16 a2);
void cmpSetEntryPos(s64 a0, u16 a1, f32 a2, f32 a3);
void btlSetSlotField(s64 a0, u16 a1, s16 a2);
void cmpPartyPanelSetSlotFlag(s64 a0, u16 a1, char a2);
void cmpSetTabIndex(cmpTabState *pState, u16 index);
extern u32 fldYesNoMenuStyleColors[15] HIDDEN;
extern f32 fldYesNoMenuTextBounds[30] HIDDEN;
extern f32 cmpSkillListLayout[8] HIDDEN;
extern void *fldProcOkMenuEntry HIDDEN;
extern void *fldProcOkMenuEntryHandler HIDDEN;
extern void *fldYesNoMenuYesEntryName HIDDEN;
extern void *fldYesNoMenuYesEntryKeyTable HIDDEN;
extern void *fldYesNoMenuNoEntryName HIDDEN;
extern void *fldYesNoMenuNoEntryKeyTable HIDDEN;
#ifdef __cplusplus
}
#endif
