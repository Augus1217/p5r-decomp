#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 btlGetFlagOff(void);
s32 btlGetCountZero(void);
s32 btlGetStateNone(void);
s32 btlGetKindNone(void);
s32 btlGetIndexNone(void);
u32 btlPassThroughU32(s32 a1, s32 a2, s32 a3, u32 value);
void btlOnExitNoop(s64 a0);
s64 btlIsAvailable(void);
s32 btlGetInvalidId(void);
s32 btlGetFormationNone(void);
s32 btlGetInvalidCollisionType(void);
void btlOnDrawNoop(s64 a0);
s32 btlGetModeNone(void);
s64 btlIsVisible(void);
s64 btlIsEnabledAlways(void);
s32 btlGetSlotNone(void);
s32 btlGetUnitNone(void);
void btlOnUpdateNoop(s64 a0);
s32 btlGetResultNone(void);
void btlNoopThis(s64 a0);
#ifdef __cplusplus
}
#endif
