#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct btlNetLoginRecord_tag
{
    bool isLoggedIn; ///< 0x0
    s8 isConnected; ///< 0x1
    s8 isPending; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s32 status; ///< 0x4
} btlNetLoginRecord;
SIZE_ASSERT(btlNetLoginRecord, 8);
OFFSET_ASSERT(btlNetLoginRecord, isLoggedIn, 0);
OFFSET_ASSERT(btlNetLoginRecord, isConnected, 1);
OFFSET_ASSERT(btlNetLoginRecord, isPending, 2);
OFFSET_ASSERT(btlNetLoginRecord, unk3, 3);
OFFSET_ASSERT(btlNetLoginRecord, status, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpConfigTaskDestroy(gfdTask *a0) HIDDEN;
s32 cmpConfigIsRunning(void);
s32 cmpConfigGetSequenceValue(void);
s64 appDisconnectDispTaskStart(void);
s64 cmpConfigTaskUpdate(gfdTask *a0) HIDDEN;
s64 khFontTestFreeTaskWork(gfdTask *a0) HIDDEN;
void khFontTestResetNewsPaperState(void);
extern btlNetLoginRecord btlNetLoginState HIDDEN;
#ifdef __cplusplus
}
#endif
