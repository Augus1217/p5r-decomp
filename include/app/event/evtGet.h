#pragma once

#include "types.h"
#include "forward.h"

struct evtRequest_tag
{
    u8 unk0[4];
    s32 state;
    u8 unk8[32];
    u8 flags;
    u8 unk29[255];
    u8 subFlags;
    u8 pad_129[3];
};
SIZE_ASSERT(evtRequest_tag, 300);
OFFSET_ASSERT(evtRequest_tag, unk0, 0);
OFFSET_ASSERT(evtRequest_tag, state, 4);
OFFSET_ASSERT(evtRequest_tag, unk8, 8);
OFFSET_ASSERT(evtRequest_tag, flags, 40);
OFFSET_ASSERT(evtRequest_tag, unk29, 41);
OFFSET_ASSERT(evtRequest_tag, subFlags, 296);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtGetDataA(void);
s64 evtGetDataB(void);
s64 evtGetDataC(void);
bool evtStructIsFlag28Bit2Off(evtRequest_tag *a0);
bool evtStructIsFlag28Bit1Off(evtRequest_tag *a0);
#ifdef __cplusplus
}
#endif
