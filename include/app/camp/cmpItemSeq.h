#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct cmpFieldObjectHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUpdateFunc; ///< 0x8
} cmpFieldObjectHandle;
SIZE_ASSERT(cmpFieldObjectHandle, 16);
OFFSET_ASSERT(cmpFieldObjectHandle, unk0, 0);
OFFSET_ASSERT(cmpFieldObjectHandle, pUpdateFunc, 8);

/// Size 0x8.
typedef struct cmpFieldObjectSlot_tag
{
    cmpFieldObjectHandle *pHandle; ///< 0x0
} cmpFieldObjectSlot;
SIZE_ASSERT(cmpFieldObjectSlot, 8);
OFFSET_ASSERT(cmpFieldObjectSlot, pHandle, 0);

/// Size 0x10.
typedef struct cmpGameObjectHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCallback; ///< 0x8
} cmpGameObjectHandle;
SIZE_ASSERT(cmpGameObjectHandle, 16);
OFFSET_ASSERT(cmpGameObjectHandle, unk0, 0);
OFFSET_ASSERT(cmpGameObjectHandle, pCallback, 8);

/// Size 0x8.
typedef struct cmpGameObjectSlot_tag
{
    cmpGameObjectHandle *pHandle; ///< 0x0
} cmpGameObjectSlot;
SIZE_ASSERT(cmpGameObjectSlot, 8);
OFFSET_ASSERT(cmpGameObjectSlot, pHandle, 0);

/// Size 0x3A.
typedef struct PACKED cmpItemSequenceCtrl_tag
{
    u8 unk0[4]; ///< 0x0
    gfdCommonVec2 pTask; ///< 0x4
    u16 pSeqState; ///< 0xC
    s16 active; ///< 0xE
    u16 slotIndices[16]; ///< 0x10
    s16 row; ///< 0x30
    s16 column; ///< 0x32
    u8 unk34[2]; ///< 0x34
    s16 step; ///< 0x36
    s16 slot; ///< 0x38
} cmpItemSequenceCtrl;
SIZE_ASSERT(cmpItemSequenceCtrl, 58);
OFFSET_ASSERT(cmpItemSequenceCtrl, unk0, 0);
OFFSET_ASSERT(cmpItemSequenceCtrl, pTask, 4);
OFFSET_ASSERT(cmpItemSequenceCtrl, pSeqState, 12);
OFFSET_ASSERT(cmpItemSequenceCtrl, active, 14);
OFFSET_ASSERT(cmpItemSequenceCtrl, slotIndices, 16);
OFFSET_ASSERT(cmpItemSequenceCtrl, row, 48);
OFFSET_ASSERT(cmpItemSequenceCtrl, column, 50);
OFFSET_ASSERT(cmpItemSequenceCtrl, unk34, 52);
OFFSET_ASSERT(cmpItemSequenceCtrl, step, 54);
OFFSET_ASSERT(cmpItemSequenceCtrl, slot, 56);

/// Size 0x10.
typedef struct cmpKeyHelpMouseHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} cmpKeyHelpMouseHandle;
SIZE_ASSERT(cmpKeyHelpMouseHandle, 16);
OFFSET_ASSERT(cmpKeyHelpMouseHandle, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpMouseHandle, pOwner, 8);

/// Size 0x8.
typedef struct cmpKeyHelpMouseSlot_tag
{
    cmpKeyHelpMouseHandle *pHandle; ///< 0x0
} cmpKeyHelpMouseSlot;
SIZE_ASSERT(cmpKeyHelpMouseSlot, 8);
OFFSET_ASSERT(cmpKeyHelpMouseSlot, pHandle, 0);

/// Size 0x10.
typedef struct cmpListObjectHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlot; ///< 0x8
} cmpListObjectHandle;
SIZE_ASSERT(cmpListObjectHandle, 16);
OFFSET_ASSERT(cmpListObjectHandle, unk0, 0);
OFFSET_ASSERT(cmpListObjectHandle, pSlot, 8);

/// Size 0x8.
typedef struct cmpListObjectSlot_tag
{
    cmpListObjectHandle *pHandle; ///< 0x0
} cmpListObjectSlot;
SIZE_ASSERT(cmpListObjectSlot, 8);
OFFSET_ASSERT(cmpListObjectSlot, pHandle, 0);

/// Size 0x10.
typedef struct cmpParticleBoxHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 destroyCallback; ///< 0x8
} cmpParticleBoxHandle;
SIZE_ASSERT(cmpParticleBoxHandle, 16);
OFFSET_ASSERT(cmpParticleBoxHandle, unk0, 0);
OFFSET_ASSERT(cmpParticleBoxHandle, destroyCallback, 8);

/// Size 0x8.
typedef struct cmpParticleBoxSlot_tag
{
    cmpParticleBoxHandle *pHandle; ///< 0x0
} cmpParticleBoxSlot;
SIZE_ASSERT(cmpParticleBoxSlot, 8);
OFFSET_ASSERT(cmpParticleBoxSlot, pHandle, 0);

/// Size 0x10.
typedef struct cmpQuestListHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 fnRelease; ///< 0x8
} cmpQuestListHandle;
SIZE_ASSERT(cmpQuestListHandle, 16);
OFFSET_ASSERT(cmpQuestListHandle, unk0, 0);
OFFSET_ASSERT(cmpQuestListHandle, fnRelease, 8);

/// Size 0x8.
typedef struct cmpQuestListSlot_tag
{
    cmpQuestListHandle *pHandle; ///< 0x0
} cmpQuestListSlot;
SIZE_ASSERT(cmpQuestListSlot, 8);
OFFSET_ASSERT(cmpQuestListSlot, pHandle, 0);

/// Size 0x20.
typedef struct cmpRootAllocatorNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} cmpRootAllocatorNode;
SIZE_ASSERT(cmpRootAllocatorNode, 32);
OFFSET_ASSERT(cmpRootAllocatorNode, unk0, 0);
OFFSET_ASSERT(cmpRootAllocatorNode, pCallback, 24);

/// Size 0x8.
typedef struct cmpRootAllocatorRef_tag
{
    cmpRootAllocatorNode *pNode; ///< 0x0
} cmpRootAllocatorRef;
SIZE_ASSERT(cmpRootAllocatorRef, 8);
OFFSET_ASSERT(cmpRootAllocatorRef, pNode, 0);

/// Size 0x10.
typedef struct cmpRootObjectHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 fnUpdate; ///< 0x8
} cmpRootObjectHandle;
SIZE_ASSERT(cmpRootObjectHandle, 16);
OFFSET_ASSERT(cmpRootObjectHandle, unk0, 0);
OFFSET_ASSERT(cmpRootObjectHandle, fnUpdate, 8);

/// Size 0x8.
typedef struct cmpRootObjectSlot_tag
{
    cmpRootObjectHandle *pHandle; ///< 0x0
} cmpRootObjectSlot;
SIZE_ASSERT(cmpRootObjectSlot, 8);
OFFSET_ASSERT(cmpRootObjectSlot, pHandle, 0);

#ifdef __cplusplus
/// Size 0x8.
class cmpRootObjectsAllocator_tag
{
public:
    virtual ~cmpRootObjectsAllocator_tag();
};
SIZE_ASSERT(cmpRootObjectsAllocator, 8);
#endif

/// Size 0x10.
typedef struct cmpSkillObjectHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 fnUpdate; ///< 0x8
} cmpSkillObjectHandle;
SIZE_ASSERT(cmpSkillObjectHandle, 16);
OFFSET_ASSERT(cmpSkillObjectHandle, unk0, 0);
OFFSET_ASSERT(cmpSkillObjectHandle, fnUpdate, 8);

/// Size 0x8.
typedef struct cmpSkillObjectSlot_tag
{
    cmpSkillObjectHandle *pHandle; ///< 0x0
} cmpSkillObjectSlot;
SIZE_ASSERT(cmpSkillObjectSlot, 8);
OFFSET_ASSERT(cmpSkillObjectSlot, pHandle, 0);

/// Size 0x70.
typedef struct cmpSlotTable_tag
{
    cmpRootAllocatorRef *pAllocRef; ///< 0x0
    cmpRootObjectSlot *unk10; ///< 0x8
    cmpParticleBoxSlot *unk18; ///< 0x10
    cmpFieldObjectSlot *unk20; ///< 0x18
    cmpGameObjectSlot *unk28; ///< 0x20
    s64 unk30; ///< 0x28
    cmpQuestListSlot *unk38; ///< 0x30
    cmpSkillObjectSlot *unk40; ///< 0x38
    cmpListObjectSlot *unk48; ///< 0x40
    cmpSystemSeqStorySlot *unk50; ///< 0x48
    s64 unk58; ///< 0x50
    cmpSystemMenuSlot *unk60; ///< 0x58
    cmpStatusMenuSlot *unk68; ///< 0x60
    cmpKeyHelpMouseSlot *unk70; ///< 0x68
} cmpSlotTable;
SIZE_ASSERT(cmpSlotTable, 112);
OFFSET_ASSERT(cmpSlotTable, pAllocRef, 0);
OFFSET_ASSERT(cmpSlotTable, unk10, 8);
OFFSET_ASSERT(cmpSlotTable, unk18, 16);
OFFSET_ASSERT(cmpSlotTable, unk20, 24);
OFFSET_ASSERT(cmpSlotTable, unk28, 32);
OFFSET_ASSERT(cmpSlotTable, unk30, 40);
OFFSET_ASSERT(cmpSlotTable, unk38, 48);
OFFSET_ASSERT(cmpSlotTable, unk40, 56);
OFFSET_ASSERT(cmpSlotTable, unk48, 64);
OFFSET_ASSERT(cmpSlotTable, unk50, 72);
OFFSET_ASSERT(cmpSlotTable, unk58, 80);
OFFSET_ASSERT(cmpSlotTable, unk60, 88);
OFFSET_ASSERT(cmpSlotTable, unk68, 96);
OFFSET_ASSERT(cmpSlotTable, unk70, 104);

/// Size 0x78.
typedef struct cmpSlotTaskBase_tag
{
    s64 pVtbl; ///< 0x0
    cmpRootAllocatorRef *pAllocRef; ///< 0x8
    cmpRootObjectSlot *pRootObject; ///< 0x10
    cmpParticleBoxSlot *pParticleBox; ///< 0x18
    cmpFieldObjectSlot *pFieldObject; ///< 0x20
    cmpGameObjectSlot *pGameObject; ///< 0x28
    s64 pTaskChild; ///< 0x30
    cmpQuestListSlot *pQuestList; ///< 0x38
    cmpSkillObjectSlot *pSkillObject; ///< 0x40
    cmpListObjectSlot *pListObject; ///< 0x48
    cmpSystemSeqStorySlot *pSeqStory; ///< 0x50
    s64 pSlotRef; ///< 0x58
    cmpSystemMenuSlot *pSystemMenu; ///< 0x60
    cmpStatusMenuSlot *pStatusMenu; ///< 0x68
    cmpKeyHelpMouseSlot *pKeyHelp; ///< 0x70
} cmpSlotTaskBase;
SIZE_ASSERT(cmpSlotTaskBase, 120);
OFFSET_ASSERT(cmpSlotTaskBase, pVtbl, 0);
OFFSET_ASSERT(cmpSlotTaskBase, pAllocRef, 8);
OFFSET_ASSERT(cmpSlotTaskBase, pRootObject, 16);
OFFSET_ASSERT(cmpSlotTaskBase, pParticleBox, 24);
OFFSET_ASSERT(cmpSlotTaskBase, pFieldObject, 32);
OFFSET_ASSERT(cmpSlotTaskBase, pGameObject, 40);
OFFSET_ASSERT(cmpSlotTaskBase, pTaskChild, 48);
OFFSET_ASSERT(cmpSlotTaskBase, pQuestList, 56);
OFFSET_ASSERT(cmpSlotTaskBase, pSkillObject, 64);
OFFSET_ASSERT(cmpSlotTaskBase, pListObject, 72);
OFFSET_ASSERT(cmpSlotTaskBase, pSeqStory, 80);
OFFSET_ASSERT(cmpSlotTaskBase, pSlotRef, 88);
OFFSET_ASSERT(cmpSlotTaskBase, pSystemMenu, 96);
OFFSET_ASSERT(cmpSlotTaskBase, pStatusMenu, 104);
OFFSET_ASSERT(cmpSlotTaskBase, pKeyHelp, 112);

#ifdef __cplusplus
/// Size 0x78.
class cmpSlotTask_tag
{
public:
    cmpSlotTable fields; ///< 0x8

    virtual ~cmpSlotTask_tag();
};
SIZE_ASSERT(cmpSlotTask, 120);
OFFSET_ASSERT(cmpSlotTask, fields, 8);
#endif

/// Size 0x10.
typedef struct cmpStatusMenuHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} cmpStatusMenuHandle;
SIZE_ASSERT(cmpStatusMenuHandle, 16);
OFFSET_ASSERT(cmpStatusMenuHandle, unk0, 0);
OFFSET_ASSERT(cmpStatusMenuHandle, unk8, 8);

/// Size 0x8.
typedef struct cmpStatusMenuSlot_tag
{
    cmpStatusMenuHandle *unk0; ///< 0x0
} cmpStatusMenuSlot;
SIZE_ASSERT(cmpStatusMenuSlot, 8);
OFFSET_ASSERT(cmpStatusMenuSlot, unk0, 0);

/// Size 0x10.
typedef struct cmpSystemMenuHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 callback; ///< 0x8
} cmpSystemMenuHandle;
SIZE_ASSERT(cmpSystemMenuHandle, 16);
OFFSET_ASSERT(cmpSystemMenuHandle, unk0, 0);
OFFSET_ASSERT(cmpSystemMenuHandle, callback, 8);

/// Size 0x8.
typedef struct cmpSystemMenuSlot_tag
{
    cmpSystemMenuHandle *pHandle; ///< 0x0
} cmpSystemMenuSlot;
SIZE_ASSERT(cmpSystemMenuSlot, 8);
OFFSET_ASSERT(cmpSystemMenuSlot, pHandle, 0);

/// Size 0x10.
typedef struct cmpSystemSeqStoryHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} cmpSystemSeqStoryHandle;
SIZE_ASSERT(cmpSystemSeqStoryHandle, 16);
OFFSET_ASSERT(cmpSystemSeqStoryHandle, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqStoryHandle, pOwner, 8);

/// Size 0x8.
typedef struct cmpSystemSeqStorySlot_tag
{
    cmpSystemSeqStoryHandle *pHandle; ///< 0x0
} cmpSystemSeqStorySlot;
SIZE_ASSERT(cmpSystemSeqStorySlot, 8);
OFFSET_ASSERT(cmpSystemSeqStorySlot, pHandle, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpItemSequence(s32 *a0, u8 *a1, cmpItemSequenceCtrl *a2, cmpItemSeqState *a3, long double a4);
s32 cmpItemPreUse(s32 *mode, _cmp_item_draw_type *item_menu);
s32 cmpItemSeqCategoryJump(_cmp_item_draw_type *a0, _cmp_item_draw_type *a1);
s32 cmpExecItem(s16 userIdx, _cmp_item_draw_type *tgtIdx, _cmp_item_draw_type *item_menu);
void cmpItemLRChg(_cmp_item_draw_type *item_menu, s32 *mode);
#ifdef __cplusplus
s64 cmpRootObjectsCreate(cmpSlotTaskBase *a0, cmpRootObjectsAllocator *a1);
#else
s64 cmpRootObjectsCreate(cmpSlotTaskBase *a0, void *a1);
#endif
s64 cmpSlotTaskReleaseObjects(cmpSlotTaskBase *a0);
#ifdef __cplusplus
s64 cmpSlotTaskDestroy(cmpSlotTask *a1);
#else
s64 cmpSlotTaskDestroy(void *a1);
#endif
gfdTask *startCamp(gfdTask *ldr, s16 pcIdx);
s64 cmpSystemMenuStartIfFlag(gfdTask *a1);
extern u32 CMP_ITEM_USE_MSG_TABLE[8] HIDDEN;
extern s64 cmpRootCreatorVtblInfo[2];
extern s64(*cmpKeyHelpMouseUpdateCallback)(gfdTask *) HIDDEN;
extern s64(*cmpKeyHelpMouseEndCallback)(gfdTask *) HIDDEN;
extern u8 s_CmpGameReady HIDDEN;
extern u8 s_CmpMainSaveAllowed HIDDEN;
#ifdef __cplusplus
}
#endif
