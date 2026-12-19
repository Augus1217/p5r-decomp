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
s64 btlPassThroughU32(s64 a1, s64 a2, s64 a3, s64 a4);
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
