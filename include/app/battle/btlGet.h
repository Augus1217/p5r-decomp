#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 btlGetFlagOff(void);
s64 btlGetCountZero(void);
s64 btlGetStateNone(void);
s64 btlGetKindNone(void);
s64 btlGetIndexNone(void);
s64 btlPassThroughU32(s64 a1, s64 a1_, s64 a3, s64 a4);
void btlOnExitNoop(s64 a0);
s64 btlIsAvailable(void);
s64 btlGetInvalidId(void);
s64 btlGetFormationNone(void);
s64 btlGetInvalidCollisionType(void);
void btlOnDrawNoop(s64 a0);
s64 btlGetModeNone(void);
s64 btlIsVisible(void);
s64 btlIsEnabledAlways(void);
s64 btlGetSlotNone(void);
s64 btlGetUnitNone(void);
void btlOnUpdateNoop(s64 a0);
s64 btlGetResultNone(void);
void btlNoopThis(s64 a0);
#ifdef __cplusplus
}
#endif
