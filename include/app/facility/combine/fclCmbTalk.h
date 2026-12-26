#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
class fclCmbTalkObject
{
public:
    fclCmbTalkObjectOwner *pOwner; ///< 0x8
    utlRefCounted2 *pRefA; ///< 0x10
    utlRefCounted2 *pRefB; ///< 0x18
    utlRefCounted2 *pRefC; ///< 0x20

    virtual ~fclCmbTalkObject();
    virtual s64 GetInfo();

    static void operator delete(void *p);
};
SIZE_ASSERT(fclCmbTalkObject, 40);
OFFSET_ASSERT(fclCmbTalkObject, pOwner, 8);
OFFSET_ASSERT(fclCmbTalkObject, pRefA, 16);
OFFSET_ASSERT(fclCmbTalkObject, pRefB, 24);
OFFSET_ASSERT(fclCmbTalkObject, pRefC, 32);

/// Size 0x20.
typedef struct fclCmbTalkObjectLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*callback)(fclCmbTalkObjectOwner *, void *); ///< 0x18
} fclCmbTalkObjectLink;
SIZE_ASSERT(fclCmbTalkObjectLink, 32);
OFFSET_ASSERT(fclCmbTalkObjectLink, unk0, 0);
OFFSET_ASSERT(fclCmbTalkObjectLink, callback, 24);

/// Size 0x8.
typedef struct fclCmbTalkObjectOwner_tag
{
    fclCmbTalkObjectLink *pLink; ///< 0x0
} fclCmbTalkObjectOwner;
SIZE_ASSERT(fclCmbTalkObjectOwner, 8);
OFFSET_ASSERT(fclCmbTalkObjectOwner, pLink, 0);

/// Size 0x28.
typedef struct fclCmbTalkWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pViewRef; ///< 0x8
    s64 pSelectItems; ///< 0x10
    s64 pMenuRef; ///< 0x18
    s64 pInputList; ///< 0x20
} fclCmbTalkWork;
SIZE_ASSERT(fclCmbTalkWork, 40);
OFFSET_ASSERT(fclCmbTalkWork, unk0, 0);
OFFSET_ASSERT(fclCmbTalkWork, pViewRef, 8);
OFFSET_ASSERT(fclCmbTalkWork, pSelectItems, 16);
OFFSET_ASSERT(fclCmbTalkWork, pMenuRef, 24);
OFFSET_ASSERT(fclCmbTalkWork, pInputList, 32);

extern "C" {
s64 fclCmbTalkInit(fclCmbTalkWork *a0, s64 a1);
s64 fclCmbTalkStart(gfdTask *a0);
s64 fclCmbTalkMain(gfdTask *proc, f32 deltaTime) HIDDEN;
void fclCmbTalkDell(gfdTask *proc) HIDDEN;
void *fclCmbTalkDrawMain(gfdTask *proc, f32 deltaTime) HIDDEN;
char fclCmbTalkCheckEnd(void);
void fclCmbTalkSetCursor(fclTargetRef *a0, s32 a1);
void fclCmbTalkSetPos(fclTargetRef *a0, f32 a1, f32 a2);
s64 fclCmbTaskGetStatusHandle(gfdTask *a0);
gfdTask *fclCmbTalkIsFlagSet(void);
extern f32 fclCmbTalkScrollParams[8] HIDDEN;
extern const char *fclCmbTalkArgs[2] HIDDEN;
extern const char *fclCmbTalkLabel HIDDEN;
extern void(*fclCmbTalkHandlers[1])(u64, u64) HIDDEN;
}
