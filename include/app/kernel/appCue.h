#pragma once

#include "types.h"
#include "forward.h"

struct appResrcHold_tag
{
    u8 unk0[16];
    u8 stat;
    u8 unk11[7];
};
SIZE_ASSERT(appResrcHold_tag, 24);
OFFSET_ASSERT(appResrcHold_tag, unk0, 0);
OFFSET_ASSERT(appResrcHold_tag, stat, 16);
OFFSET_ASSERT(appResrcHold_tag, unk11, 17);

struct gameNotifier_fields
{
    s64 m_pOwner;
};
SIZE_ASSERT(gameNotifier_fields, 8);
OFFSET_ASSERT(gameNotifier_fields, m_pOwner, 0);

#ifdef __cplusplus
struct gameNotifier
{
    gameNotifier_fields fields;
    virtual void OnReset();
    virtual s64 Notify();
};
#else
struct gameNotifier
{
    gameNotifier_vtbl *__vftable;
    gameNotifier_fields fields;
};
#endif
SIZE_ASSERT(gameNotifier, 16);
OFFSET_ASSERT(gameNotifier, fields, 8);

struct gameNotifier_vtbl
{
    s64(*OnReset)(void);
    s64(*Notify)(void);
};
SIZE_ASSERT(gameNotifier_vtbl, 16);
OFFSET_ASSERT(gameNotifier_vtbl, OnReset, 0);
OFFSET_ASSERT(gameNotifier_vtbl, Notify, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 datGlobalGameDataCreate(void);
s64 datGlobalGameDataDestroy(void);
s64 appCueTableInit(void);
s64 appCueTableUpdateFlags(appResrcHold_tag *a0);
s64 appCueTableApplyCue(appResrcHold_tag *a0, s64 a1, s64 a3);
void datCollectionFlagUpdate(fldCrowdUnitPartList_tag *a0, s32 a1);
void datCollectionFlagUpdateByName(s64 a1, s64 a1_);
u32 *subCheckMessageStart(gfdTask_tag *a0);
s64 subCheckMessageUpdate(gfdTask_tag *a0);
s64 gameFreeWorkDataAndClear(gfdTask_tag *a0);
s64 subAudienceIsActive(void);
s64 subAudienceIsReady(void);
#ifdef __cplusplus
}
#endif
