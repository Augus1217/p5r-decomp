#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdPhysicsWorldSetGravity(_VmathVector3 *pGravity);
void gfdPhysicsWorldGetGravity(_VmathVector3 *pGravity);
void gfdPhysicsWorldGetWind(_VmathVector3 *pWind);
void gfdShakeUpdate(f32 deltaTime);
#ifdef __cplusplus
}
#endif
