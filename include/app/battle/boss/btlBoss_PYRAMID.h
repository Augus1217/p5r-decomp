#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
s64 btlBossPyramidPlayEvent(btl::boss::PYRAMID *pThis, btl::Package *a1, u64 a2, u64 a3);
void btlBossPyramidInvertMatrix(_VmathMatrix4 *pOut, const _VmathMatrix4 *pIn);
f32 btlBossPyramidMultiplyMatrix(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
extern f32 btlBossPyramidTargetOffsetX[5] HIDDEN;
extern f32 btlBossPyramidTargetOffsetY[5] HIDDEN;
extern f32 btlBossPyramidTargetOffsetZ[5] HIDDEN;
extern datCameraAnimationTable btlBossPyramidCameraAnimTable HIDDEN;
extern const char *btlBossPyramidVtblRef HIDDEN;
}
