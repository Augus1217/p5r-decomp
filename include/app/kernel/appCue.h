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

#ifdef __cplusplus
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
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 datGlobalGameDataCreate(void);
s64 datGlobalGameDataDestroy(void);
s64 appCueTableInit(void);
s64 appCueTableUpdateFlags(appResrcHold *a0);
s64 appCueTableApplyCue(appResrcHold *a0, s64 a1, s64 a3);
void datCollectionFlagUpdate(fldCrowdUnitPartList *a0, s32 a1);
void datCollectionFlagUpdateByName(s64 a1, s64 a2);
u32 *subCheckMessageStart(gfdTask *a0);
s64 subCheckMessageUpdate(gfdTask *a0);
s64 gameFreeWorkDataAndClear(gfdTask *a0);
s32 subAudienceIsActive(void);
s32 subAudienceIsReady(void);
extern u32 datCollectionTable[285] HIDDEN;
extern u32 subFlagIdTable[153] HIDDEN;
extern u64 datCollectionNameTable[1] HIDDEN;
extern itfMesNotifyState subAudienceState HIDDEN;
extern itfMesNotifyItems subMesNotifyItems HIDDEN;
extern itfMesNotifySingle subMesNotifySingle HIDDEN;
#ifdef __cplusplus
}
#endif
