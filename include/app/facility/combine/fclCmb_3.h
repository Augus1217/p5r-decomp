#pragma once

#include "types.h"
#include "forward.h"

struct fclCardTypeList_fields
{
    fclCardTypeListTarget_tag *m_pTarget;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38[8];
    fclCardTypeListOwner_tag *m_unk40;
};
SIZE_ASSERT(fclCardTypeList_fields, 64);
OFFSET_ASSERT(fclCardTypeList_fields, m_pTarget, 0);
OFFSET_ASSERT(fclCardTypeList_fields, m_unk10, 8);
OFFSET_ASSERT(fclCardTypeList_fields, m_unk18, 16);
OFFSET_ASSERT(fclCardTypeList_fields, m_unk20, 24);
OFFSET_ASSERT(fclCardTypeList_fields, m_unk28, 32);
OFFSET_ASSERT(fclCardTypeList_fields, m_unk30, 40);
OFFSET_ASSERT(fclCardTypeList_fields, m_unk38, 48);
OFFSET_ASSERT(fclCardTypeList_fields, m_unk40, 56);

#ifdef __cplusplus
struct fclCardTypeList
{
    fclCardTypeList_fields fields;
    virtual ~fclCardTypeList();
    virtual u32 *Destroy();
    virtual s64 GetInfo();
};
#else
struct fclCardTypeList
{
    fclCardTypeList_vtbl *__vftable;
    fclCardTypeList_fields fields;
};
#endif
SIZE_ASSERT(fclCardTypeList, 72);
OFFSET_ASSERT(fclCardTypeList, fields, 8);

struct fclCardTypeListLink_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(fclCardTypeListLink_tag, 32);
OFFSET_ASSERT(fclCardTypeListLink_tag, unk0, 0);
OFFSET_ASSERT(fclCardTypeListLink_tag, pNext, 24);

struct fclCardTypeListOwnerLink_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(fclCardTypeListOwnerLink_tag, 32);
OFFSET_ASSERT(fclCardTypeListOwnerLink_tag, unk0, 0);
OFFSET_ASSERT(fclCardTypeListOwnerLink_tag, pNext, 24);

struct fclCardTypeListOwner_tag
{
    fclCardTypeListOwnerLink_tag *pLink;
};
SIZE_ASSERT(fclCardTypeListOwner_tag, 8);
OFFSET_ASSERT(fclCardTypeListOwner_tag, pLink, 0);

struct fclCardTypeListTarget_tag
{
    fclCardTypeListLink_tag *pLink;
};
SIZE_ASSERT(fclCardTypeListTarget_tag, 8);
OFFSET_ASSERT(fclCardTypeListTarget_tag, pLink, 0);

struct fclCardTypeList_tag
{
    s64 __vftable;
    fclCardTypeListTarget_tag *m_pTarget;
    s64 pRes;
    s64 pRefFirst;
    s64 pRefSecond;
    s64 pPending;
    s64 pCache;
    u8 unk38[8];
    fclCardTypeListOwner_tag *pOwner;
};
SIZE_ASSERT(fclCardTypeList_tag, 72);
OFFSET_ASSERT(fclCardTypeList_tag, __vftable, 0);
OFFSET_ASSERT(fclCardTypeList_tag, m_pTarget, 8);
OFFSET_ASSERT(fclCardTypeList_tag, pRes, 16);
OFFSET_ASSERT(fclCardTypeList_tag, pRefFirst, 24);
OFFSET_ASSERT(fclCardTypeList_tag, pRefSecond, 32);
OFFSET_ASSERT(fclCardTypeList_tag, pPending, 40);
OFFSET_ASSERT(fclCardTypeList_tag, pCache, 48);
OFFSET_ASSERT(fclCardTypeList_tag, unk38, 56);
OFFSET_ASSERT(fclCardTypeList_tag, pOwner, 64);

struct fclCardTypeList_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Destroy)(void);
    s64(*GetInfo)(void);
};
SIZE_ASSERT(fclCardTypeList_vtbl, 24);
OFFSET_ASSERT(fclCardTypeList_vtbl, dtor, 0);
OFFSET_ASSERT(fclCardTypeList_vtbl, Destroy, 8);
OFFSET_ASSERT(fclCardTypeList_vtbl, GetInfo, 16);

struct fclCmbCardListInputBlock_tag
{
    u8 unk0[80];
    fclCmbCardListTaskRef_tag *pTaskRef;
};
SIZE_ASSERT(fclCmbCardListInputBlock_tag, 88);
OFFSET_ASSERT(fclCmbCardListInputBlock_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCardListInputBlock_tag, pTaskRef, 80);

struct fclCmbCardListInputEntry_tag
{
    u8 unk0[32];
    s32 listIndex;
};
SIZE_ASSERT(fclCmbCardListInputEntry_tag, 36);
OFFSET_ASSERT(fclCmbCardListInputEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCardListInputEntry_tag, listIndex, 32);

struct fclCmbCardListInputWork_tag
{
    fclCmbCardListInputBlock_tag *pBlock;
    s64 pTask;
    u8 unk10[1216];
    s16 soundIndex;
    u8 unk4d2[406];
    fclCmbCardListInputEntry_tag *pEntry;
};
SIZE_ASSERT(fclCmbCardListInputWork_tag, 1648);
OFFSET_ASSERT(fclCmbCardListInputWork_tag, pBlock, 0);
OFFSET_ASSERT(fclCmbCardListInputWork_tag, pTask, 8);
OFFSET_ASSERT(fclCmbCardListInputWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCardListInputWork_tag, soundIndex, 1232);
OFFSET_ASSERT(fclCmbCardListInputWork_tag, unk4d2, 1234);
OFFSET_ASSERT(fclCmbCardListInputWork_tag, pEntry, 1640);

struct fclCmbCardListTaskItem_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbCardListTaskItem_tag, 24);
OFFSET_ASSERT(fclCmbCardListTaskItem_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCardListTaskItem_tag, unk10, 16);

struct fclCmbCardListTaskRef_tag
{
    fclCmbCardListTaskItem_tag *unk0;
};
SIZE_ASSERT(fclCmbCardListTaskRef_tag, 8);
OFFSET_ASSERT(fclCmbCardListTaskRef_tag, unk0, 0);

struct fclCmbFlagsWork_tag
{
    u8 unk0[72];
    u32 *pFlags;
};
SIZE_ASSERT(fclCmbFlagsWork_tag, 80);
OFFSET_ASSERT(fclCmbFlagsWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbFlagsWork_tag, pFlags, 72);

struct fclCmbModelTaskRef_tag
{
    u8 unk0[72];
    s64 pAttachWork;
};
SIZE_ASSERT(fclCmbModelTaskRef_tag, 80);
OFFSET_ASSERT(fclCmbModelTaskRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbModelTaskRef_tag, pAttachWork, 72);

struct fclCmbPersonaList_tag
{
    u8 unk0[6544];
    s32 personaCount;
};
SIZE_ASSERT(fclCmbPersonaList_tag, 6548);
OFFSET_ASSERT(fclCmbPersonaList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaList_tag, personaCount, 6544);

struct fclMeshRef_tag
{
    u8 unk0[72];
    s64 pFlagResult;
};
SIZE_ASSERT(fclMeshRef_tag, 80);
OFFSET_ASSERT(fclMeshRef_tag, unk0, 0);
OFFSET_ASSERT(fclMeshRef_tag, pFlagResult, 72);

struct fclModelPair_tag
{
    fclRefObject_tag *pRefObject;
    s64 pOwner;
};
SIZE_ASSERT(fclModelPair_tag, 16);
OFFSET_ASSERT(fclModelPair_tag, pRefObject, 0);
OFFSET_ASSERT(fclModelPair_tag, pOwner, 8);

struct fclPersonaRefBlock_tag
{
    u8 unk0[312];
    s32 refCount;
};
SIZE_ASSERT(fclPersonaRefBlock_tag, 316);
OFFSET_ASSERT(fclPersonaRefBlock_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaRefBlock_tag, refCount, 312);

struct fclPersonaRef_tag
{
    u8 unk0[72];
    fclPersonaRefBlock_tag *pBlock;
};
SIZE_ASSERT(fclPersonaRef_tag, 80);
OFFSET_ASSERT(fclPersonaRef_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaRef_tag, pBlock, 72);

struct fclRefObject_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fclRefObject_tag, 17);
OFFSET_ASSERT(fclRefObject_tag, unk0, 0);
OFFSET_ASSERT(fclRefObject_tag, flags, 16);

struct fclStateRef_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(fclStateRef_tag, 80);
OFFSET_ASSERT(fclStateRef_tag, unk0, 0);
OFFSET_ASSERT(fclStateRef_tag, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbModelCreate(s64 a1, s64 a1_, s64 a3);
void fclCmbFlagsSet(fclCmbFlagsWork_tag *a0);
s64 fclCmbModelCheckReady(fclStateRef_tag *a0);
s64 fclCmbFlagResultGet(fclMeshRef_tag *a0);
s64 fclCmbModelGetParam(fclPersonaRef_tag *a0);
s64 fclCmbModelPlay(fclTargetRef_tag *a0, u64 a1, _VmathVector3 *a2, _VmathVector3 *a3, _VmathQuat *a4);
void fclCmbModelAttach(fclCmbModelTaskRef_tag *a0, u32 a1);
s64 fclCmbModelDetach(gfdTask_tag *a0);
s64 fclCmbModelUpdate(gfdTask_tag *a1, f32 a1_);
s64 fclCmbModelDestroy(gfdTask_tag *a0);
u32 *fclCmbPublicViewCreate(fclModelPair_tag *a0, u32 **a1, s32 a2, s32 a3);
s64 fclCmbPublicStart(s64 a1, s64 a1_);
s64 fclCmbPersonaListDrawMain(gfdTask_tag *a1);
s64 fclCmbPublicCheckEnd(void);
void fclCmbResetState(void);
s64 fclCmbCardListCheckInput(fclCmbCardListInputWork_tag *a0, s32 a1);
void fclCmbPersonaListLoad(fclCmbPersonaList_tag *a0);
#ifdef __cplusplus
}
#endif
