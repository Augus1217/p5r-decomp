#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appResrcHold_tag
{
    u8 unk0[16]; ///< 0x0
    u8 stat; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 holdId; ///< 0x14
} appResrcHold;
SIZE_ASSERT(appResrcHold, 24);
OFFSET_ASSERT(appResrcHold, unk0, 0);
OFFSET_ASSERT(appResrcHold, stat, 16);
OFFSET_ASSERT(appResrcHold, unk11, 17);
OFFSET_ASSERT(appResrcHold, holdId, 20);

/// Size 0x10.
class gameNotifier
{
public:
    s64 m_pOwner; ///< 0x8

    virtual void OnReset();
    virtual s64 Notify();
};
SIZE_ASSERT(gameNotifier, 16);
OFFSET_ASSERT(gameNotifier, m_pOwner, 8);

/// Size 0x18.
typedef struct itfMesNotifyItems_tag
{
    s32 mode; ///< 0x0
    s32 num; ///< 0x4
    s32 first; ///< 0x8
    s32 step; ///< 0xC
    s32 last; ///< 0x10
    s32 total; ///< 0x14
} itfMesNotifyItems;
SIZE_ASSERT(itfMesNotifyItems, 24);
OFFSET_ASSERT(itfMesNotifyItems, mode, 0);
OFFSET_ASSERT(itfMesNotifyItems, num, 4);
OFFSET_ASSERT(itfMesNotifyItems, first, 8);
OFFSET_ASSERT(itfMesNotifyItems, step, 12);
OFFSET_ASSERT(itfMesNotifyItems, last, 16);
OFFSET_ASSERT(itfMesNotifyItems, total, 20);

/// Size 0x10.
typedef struct itfMesNotifySingle_tag
{
    s64 enabled; ///< 0x0
    s32 value; ///< 0x8
    s32 unkc; ///< 0xC
} itfMesNotifySingle;
SIZE_ASSERT(itfMesNotifySingle, 16);
OFFSET_ASSERT(itfMesNotifySingle, enabled, 0);
OFFSET_ASSERT(itfMesNotifySingle, value, 8);
OFFSET_ASSERT(itfMesNotifySingle, unkc, 12);

/// Size 0x8.
typedef struct itfMesNotifyState_tag
{
    u8 isEnabled; ///< 0x0
    u8 isReady; ///< 0x1
    u8 unk2; ///< 0x2
    u8 unk3[5]; ///< 0x3
} itfMesNotifyState;
SIZE_ASSERT(itfMesNotifyState, 8);
OFFSET_ASSERT(itfMesNotifyState, isEnabled, 0);
OFFSET_ASSERT(itfMesNotifyState, isReady, 1);
OFFSET_ASSERT(itfMesNotifyState, unk2, 2);
OFFSET_ASSERT(itfMesNotifyState, unk3, 3);

extern "C" {
s64 datGlobalGameDataCreate(void);
s64 datGlobalGameDataDestroy(void);
s64 appCueTableInit(void);
s64 appCueTableUpdateFlags(appResrcHold *a0);
s64 appCueTableApplyCue(appResrcHold *a0, s64 a1, s64 a3);
void datCollectionFlagUpdate(fldCrowdUnitPartList *a0, s32 a1);
void datCollectionFlagUpdateByName(s64 a1, s64 a2);
gfdTask *subCheckMessageStart(gfdTask *pParent);
s32 subCheckMessageUpdate(gfdTask *pTask, f32 dt) HIDDEN;
void gameFreeWorkDataAndClear(gfdTask *pTask) HIDDEN;
s32 subAudienceIsActive(void);
s32 subAudienceIsReady(void);
extern u32 datCollectionTable[285] HIDDEN;
extern u32 subFlagIdTable[153] HIDDEN;
extern u64 datCollectionNameTable[1] HIDDEN;
extern itfMesNotifyState subAudienceState HIDDEN;
extern u8 gfdAudienceInitReady HIDDEN;
extern itfMesNotifyItems subMesNotifyItems HIDDEN;
extern itfMesNotifySingle subMesNotifySingle HIDDEN;
}
