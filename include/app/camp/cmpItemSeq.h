#pragma once

#include "types.h"
#include "forward.h"

struct cmpFieldObjectHandle_tag
{
    u8 unk0[8];
    s64 pUpdateFunc;
};
SIZE_ASSERT(cmpFieldObjectHandle_tag, 16);
OFFSET_ASSERT(cmpFieldObjectHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpFieldObjectHandle_tag, pUpdateFunc, 8);

struct cmpFieldObjectSlot_tag
{
    cmpFieldObjectHandle_tag *pHandle;
};
SIZE_ASSERT(cmpFieldObjectSlot_tag, 8);
OFFSET_ASSERT(cmpFieldObjectSlot_tag, pHandle, 0);

struct cmpGameObjectHandle_tag
{
    u8 unk0[8];
    s64 pCallback;
};
SIZE_ASSERT(cmpGameObjectHandle_tag, 16);
OFFSET_ASSERT(cmpGameObjectHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpGameObjectHandle_tag, pCallback, 8);

struct cmpGameObjectSlot_tag
{
    cmpGameObjectHandle_tag *pHandle;
};
SIZE_ASSERT(cmpGameObjectSlot_tag, 8);
OFFSET_ASSERT(cmpGameObjectSlot_tag, pHandle, 0);

struct cmpItemSequenceCtrl_tag
{
    u8 unk0[14];
    s16 active;
    u8 unk10[32];
    s16 row;
    s16 column;
    u8 unk34[2];
    s16 step;
    s16 slot;
};
SIZE_ASSERT(cmpItemSequenceCtrl_tag, 58);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, unk0, 0);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, active, 14);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, unk10, 16);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, row, 48);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, column, 50);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, unk34, 52);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, step, 54);
OFFSET_ASSERT(cmpItemSequenceCtrl_tag, slot, 56);

struct cmpKeyHelpMouseHandle_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(cmpKeyHelpMouseHandle_tag, 16);
OFFSET_ASSERT(cmpKeyHelpMouseHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpMouseHandle_tag, pOwner, 8);

struct cmpKeyHelpMouseSlot_tag
{
    cmpKeyHelpMouseHandle_tag *pHandle;
};
SIZE_ASSERT(cmpKeyHelpMouseSlot_tag, 8);
OFFSET_ASSERT(cmpKeyHelpMouseSlot_tag, pHandle, 0);

struct cmpListObjectHandle_tag
{
    u8 unk0[8];
    s64 pSlot;
};
SIZE_ASSERT(cmpListObjectHandle_tag, 16);
OFFSET_ASSERT(cmpListObjectHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpListObjectHandle_tag, pSlot, 8);

struct cmpListObjectSlot_tag
{
    cmpListObjectHandle_tag *pHandle;
};
SIZE_ASSERT(cmpListObjectSlot_tag, 8);
OFFSET_ASSERT(cmpListObjectSlot_tag, pHandle, 0);

struct cmpParticleBoxHandle_tag
{
    u8 unk0[8];
    s64 destroyCallback;
};
SIZE_ASSERT(cmpParticleBoxHandle_tag, 16);
OFFSET_ASSERT(cmpParticleBoxHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpParticleBoxHandle_tag, destroyCallback, 8);

struct cmpParticleBoxSlot_tag
{
    cmpParticleBoxHandle_tag *pHandle;
};
SIZE_ASSERT(cmpParticleBoxSlot_tag, 8);
OFFSET_ASSERT(cmpParticleBoxSlot_tag, pHandle, 0);

struct cmpQuestListHandle_tag
{
    u8 unk0[8];
    s64 fnRelease;
};
SIZE_ASSERT(cmpQuestListHandle_tag, 16);
OFFSET_ASSERT(cmpQuestListHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpQuestListHandle_tag, fnRelease, 8);

struct cmpQuestListSlot_tag
{
    cmpQuestListHandle_tag *pHandle;
};
SIZE_ASSERT(cmpQuestListSlot_tag, 8);
OFFSET_ASSERT(cmpQuestListSlot_tag, pHandle, 0);

struct cmpRootAllocatorNode_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(cmpRootAllocatorNode_tag, 32);
OFFSET_ASSERT(cmpRootAllocatorNode_tag, unk0, 0);
OFFSET_ASSERT(cmpRootAllocatorNode_tag, pCallback, 24);

struct cmpRootAllocatorRef_tag
{
    cmpRootAllocatorNode_tag *pNode;
};
SIZE_ASSERT(cmpRootAllocatorRef_tag, 8);
OFFSET_ASSERT(cmpRootAllocatorRef_tag, pNode, 0);

struct cmpRootObjectHandle_tag
{
    u8 unk0[8];
    s64 fnUpdate;
};
SIZE_ASSERT(cmpRootObjectHandle_tag, 16);
OFFSET_ASSERT(cmpRootObjectHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpRootObjectHandle_tag, fnUpdate, 8);

struct cmpRootObjectSlot_tag
{
    cmpRootObjectHandle_tag *pHandle;
};
SIZE_ASSERT(cmpRootObjectSlot_tag, 8);
OFFSET_ASSERT(cmpRootObjectSlot_tag, pHandle, 0);

#ifdef __cplusplus
struct cmpRootObjectsAllocator_tag
{
    virtual ~cmpRootObjectsAllocator_tag();
};
#else
struct cmpRootObjectsAllocator_tag
{
    cmpRootObjectsAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(cmpRootObjectsAllocator_tag, 8);

struct cmpRootObjectsAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(cmpRootObjectsAllocator_tag *, s64, s64);
};
SIZE_ASSERT(cmpRootObjectsAllocator_tag_vtbl, 24);
OFFSET_ASSERT(cmpRootObjectsAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(cmpRootObjectsAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(cmpRootObjectsAllocator_tag_vtbl, vf2, 16);

struct cmpSkillObjectHandle_tag
{
    u8 unk0[8];
    s64 fnUpdate;
};
SIZE_ASSERT(cmpSkillObjectHandle_tag, 16);
OFFSET_ASSERT(cmpSkillObjectHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillObjectHandle_tag, fnUpdate, 8);

struct cmpSkillObjectSlot_tag
{
    cmpSkillObjectHandle_tag *pHandle;
};
SIZE_ASSERT(cmpSkillObjectSlot_tag, 8);
OFFSET_ASSERT(cmpSkillObjectSlot_tag, pHandle, 0);

struct cmpSlotTable_tag
{
    cmpRootAllocatorRef_tag *pAllocRef;
    cmpRootObjectSlot_tag *unk10;
    cmpParticleBoxSlot_tag *unk18;
    cmpFieldObjectSlot_tag *unk20;
    cmpGameObjectSlot_tag *unk28;
    s64 unk30;
    cmpQuestListSlot_tag *unk38;
    cmpSkillObjectSlot_tag *unk40;
    cmpListObjectSlot_tag *unk48;
    cmpSystemSeqStorySlot_tag *unk50;
    s64 unk58;
    cmpSystemMenuSlot_tag *unk60;
    cmpStatusMenuSlot_tag *unk68;
    cmpKeyHelpMouseSlot_tag *unk70;
};
SIZE_ASSERT(cmpSlotTable_tag, 112);
OFFSET_ASSERT(cmpSlotTable_tag, pAllocRef, 0);
OFFSET_ASSERT(cmpSlotTable_tag, unk10, 8);
OFFSET_ASSERT(cmpSlotTable_tag, unk18, 16);
OFFSET_ASSERT(cmpSlotTable_tag, unk20, 24);
OFFSET_ASSERT(cmpSlotTable_tag, unk28, 32);
OFFSET_ASSERT(cmpSlotTable_tag, unk30, 40);
OFFSET_ASSERT(cmpSlotTable_tag, unk38, 48);
OFFSET_ASSERT(cmpSlotTable_tag, unk40, 56);
OFFSET_ASSERT(cmpSlotTable_tag, unk48, 64);
OFFSET_ASSERT(cmpSlotTable_tag, unk50, 72);
OFFSET_ASSERT(cmpSlotTable_tag, unk58, 80);
OFFSET_ASSERT(cmpSlotTable_tag, unk60, 88);
OFFSET_ASSERT(cmpSlotTable_tag, unk68, 96);
OFFSET_ASSERT(cmpSlotTable_tag, unk70, 104);

struct cmpSlotTaskBase_tag
{
    s64 pVtbl;
    cmpRootAllocatorRef_tag *pAllocRef;
    cmpRootObjectSlot_tag *pRootObject;
    cmpParticleBoxSlot_tag *pParticleBox;
    cmpFieldObjectSlot_tag *pFieldObject;
    cmpGameObjectSlot_tag *pGameObject;
    s64 pTaskChild;
    cmpQuestListSlot_tag *pQuestList;
    cmpSkillObjectSlot_tag *pSkillObject;
    cmpListObjectSlot_tag *pListObject;
    cmpSystemSeqStorySlot_tag *pSeqStory;
    s64 pSlotRef;
    cmpSystemMenuSlot_tag *pSystemMenu;
    cmpStatusMenuSlot_tag *pStatusMenu;
    cmpKeyHelpMouseSlot_tag *pKeyHelp;
};
SIZE_ASSERT(cmpSlotTaskBase_tag, 120);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pVtbl, 0);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pAllocRef, 8);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pRootObject, 16);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pParticleBox, 24);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pFieldObject, 32);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pGameObject, 40);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pTaskChild, 48);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pQuestList, 56);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pSkillObject, 64);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pListObject, 72);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pSeqStory, 80);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pSlotRef, 88);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pSystemMenu, 96);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pStatusMenu, 104);
OFFSET_ASSERT(cmpSlotTaskBase_tag, pKeyHelp, 112);

struct cmpSlotTaskVtable_tag
{
    s64(*dtor)(cmpSlotTask_tag *);
    s64(*vf1)(cmpSlotTask_tag *);
};
SIZE_ASSERT(cmpSlotTaskVtable_tag, 16);
OFFSET_ASSERT(cmpSlotTaskVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpSlotTaskVtable_tag, vf1, 8);

struct cmpSlotTask_tag
{
    cmpSlotTaskVtable_tag *__vftable;
    cmpSlotTable_tag fields;
};
SIZE_ASSERT(cmpSlotTask_tag, 120);
OFFSET_ASSERT(cmpSlotTask_tag, __vftable, 0);
OFFSET_ASSERT(cmpSlotTask_tag, fields, 8);

struct cmpStatusMenuHandle_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(cmpStatusMenuHandle_tag, 16);
OFFSET_ASSERT(cmpStatusMenuHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusMenuHandle_tag, unk8, 8);

struct cmpStatusMenuSlot_tag
{
    cmpStatusMenuHandle_tag *unk0;
};
SIZE_ASSERT(cmpStatusMenuSlot_tag, 8);
OFFSET_ASSERT(cmpStatusMenuSlot_tag, unk0, 0);

struct cmpSystemMenuHandle_tag
{
    u8 unk0[8];
    s64 callback;
};
SIZE_ASSERT(cmpSystemMenuHandle_tag, 16);
OFFSET_ASSERT(cmpSystemMenuHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemMenuHandle_tag, callback, 8);

struct cmpSystemMenuSlot_tag
{
    cmpSystemMenuHandle_tag *pHandle;
};
SIZE_ASSERT(cmpSystemMenuSlot_tag, 8);
OFFSET_ASSERT(cmpSystemMenuSlot_tag, pHandle, 0);

struct cmpSystemSeqStoryHandle_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(cmpSystemSeqStoryHandle_tag, 16);
OFFSET_ASSERT(cmpSystemSeqStoryHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqStoryHandle_tag, pOwner, 8);

struct cmpSystemSeqStorySlot_tag
{
    cmpSystemSeqStoryHandle_tag *pHandle;
};
SIZE_ASSERT(cmpSystemSeqStorySlot_tag, 8);
OFFSET_ASSERT(cmpSystemSeqStorySlot_tag, pHandle, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpItemSequence(s32 *a0, u8 *a1, cmpItemSequenceCtrl_tag *a2, cmpItemSeqState_tag *a3, long double a4);
s64 cmpItemPreUse(s32 *mode, _cmp_item_draw_type *item_menu);
s64 cmpItemSeqCategoryJump(_cmp_item_draw_type *a0, _cmp_item_draw_type *a1);
s32 cmpExecItem(s16 userIdx, _cmp_item_draw_type *tgtIdx, _cmp_item_draw_type *item_menu);
void cmpItemLRChg(_cmp_item_draw_type *item_menu, s32 *mode);
s64 cmpRootObjectsCreate(cmpSlotTaskBase_tag *a0, cmpRootObjectsAllocator_tag *a1);
s64 cmpSlotTaskReleaseObjects(cmpSlotTaskBase_tag *a0);
s64 cmpSlotTaskDestroy(cmpSlotTask_tag *a1);
gfdTask_tag *startCamp(gfdTask_tag *ldr, s16 pcIdx);
s64 cmpSystemMenuStartIfFlag(gfdTask_tag *a1);
#ifdef __cplusplus
}
#endif
