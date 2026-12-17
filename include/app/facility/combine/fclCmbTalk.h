#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct fclCmbTalkObject
{
    fclCmbTalkObjectOwner_tag *pOwner;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    virtual ~fclCmbTalkObject();
    virtual s64 GetInfo();
};
#else
struct fclCmbTalkObject
{
    fclCmbTalkObject_vtbl *__vftable;
    fclCmbTalkObjectOwner_tag *pOwner;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
};
#endif
SIZE_ASSERT(fclCmbTalkObject, 40);
OFFSET_ASSERT(fclCmbTalkObject, pOwner, 8);
OFFSET_ASSERT(fclCmbTalkObject, pRefA, 16);
OFFSET_ASSERT(fclCmbTalkObject, pRefB, 24);
OFFSET_ASSERT(fclCmbTalkObject, pRefC, 32);

struct fclCmbTalkObjectLink_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(fclCmbTalkObjectLink_tag, 32);
OFFSET_ASSERT(fclCmbTalkObjectLink_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTalkObjectLink_tag, pNext, 24);

struct fclCmbTalkObjectOwner_tag
{
    fclCmbTalkObjectLink_tag *pLink;
};
SIZE_ASSERT(fclCmbTalkObjectOwner_tag, 8);
OFFSET_ASSERT(fclCmbTalkObjectOwner_tag, pLink, 0);

struct fclCmbTalkObject_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInfo)(void);
};
SIZE_ASSERT(fclCmbTalkObject_vtbl, 24);
OFFSET_ASSERT(fclCmbTalkObject_vtbl, dtor, 0);
OFFSET_ASSERT(fclCmbTalkObject_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclCmbTalkObject_vtbl, GetInfo, 16);

struct fclCmbTalkWork_tag
{
    u8 unk0[8];
    s64 pViewRef;
    s64 pSelectItems;
    s64 pMenuRef;
    s64 pInputList;
};
SIZE_ASSERT(fclCmbTalkWork_tag, 40);
OFFSET_ASSERT(fclCmbTalkWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTalkWork_tag, pViewRef, 8);
OFFSET_ASSERT(fclCmbTalkWork_tag, pSelectItems, 16);
OFFSET_ASSERT(fclCmbTalkWork_tag, pMenuRef, 24);
OFFSET_ASSERT(fclCmbTalkWork_tag, pInputList, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbTalkInit(fclCmbTalkWork_tag *a0, s64 a1);
s64 fclCmbTalkStart(gfdTask_tag *a0);
s64 fclCmbTalkMain(gfdTask_tag *proc, f32 deltaTime);
void fclCmbTalkDell(gfdTask_tag *proc);
void *fclCmbTalkDrawMain(gfdTask_tag *proc, f32 deltaTime);
char fclCmbTalkCheckEnd(void);
void fclCmbTalkSetCursor(fclTargetRef_tag *a0, s32 a1);
void fclCmbTalkSetPos(fclTargetRef_tag *a0, f32 a1, f32 a2);
s64 fclCmbTaskGetStatusHandle(gfdTask_tag *a0);
gfdTask_tag *fclCmbTalkIsFlagSet(void);
#ifdef __cplusplus
}
#endif
