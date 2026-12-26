#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x12C.
typedef struct evtRequest_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
    u8 unk8[32]; ///< 0x8
    u8 flags; ///< 0x28
    u8 unk29[255]; ///< 0x29
    u8 subFlags; ///< 0x128
    u8 pad_129[3]; ///< 0x129
} evtRequest;
SIZE_ASSERT(evtRequest, 300);
OFFSET_ASSERT(evtRequest, unk0, 0);
OFFSET_ASSERT(evtRequest, state, 4);
OFFSET_ASSERT(evtRequest, unk8, 8);
OFFSET_ASSERT(evtRequest, flags, 40);
OFFSET_ASSERT(evtRequest, unk29, 41);
OFFSET_ASSERT(evtRequest, subFlags, 296);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtGetDataA(void);
s64 evtGetDataB(void);
s64 evtGetDataC(void);
bool evtStructIsFlag28Bit2Off(evtRequest *pRequest);
bool evtStructIsFlag28Bit1Off(evtRequest *pRequest);
extern u8 evtDataA[8] HIDDEN;
extern u8 evtDataB[8] HIDDEN;
extern u8 evtDataC[8] HIDDEN;
#ifdef __cplusplus
}
#endif
