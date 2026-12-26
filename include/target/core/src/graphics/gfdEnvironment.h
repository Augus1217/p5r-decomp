#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtFileMisc.h"
#include "app/field/fldMisc.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEnvironmentRelease(gfdEnvironment *a1);
s64 gfdEnvironmentApplyScene(gfdEnvironment *a0);
void gfdEnvironmentLightApplyScene(gfdEnvironmentLight *pEnvLight, s32 index);
void gfdEnvironmentIndependenceLightApplyScene(gfdEnvironmentLight *pEnvLight);
void gfdEnvironmentCameraApplyScene(gfdEnvironmentCamera *pEnvCamera);
void gfdEnvironmentFogApplyScene(gfdEnvironmentFog *pEnvFog);
void gfdEnvironmentHeightFogApplyScene(gfdEnvironmentHeightFog *pEnvHeightFog);
void gfdEnvironmentHDRApplyScene(gfdEnvironmentHDR *pEnvHDR);
s64 gfdEnvironmentDOFApplyScene(gfdEnvironmentDOF *a0, u64 a1);
void gfdEnvironmentPersonaStatusSet(shdPersonaStatusFlagSet *a0);
void gfdEnvironmentShadowApplyScene(gfdEnvironmentShadow *pEnvShadow);
void gfdEnvironmentColorCorrectApplyScene(gfdEnvironmentColorCorrect *pEnvColorCorrect);
void gfdEnvironmentLightMapApplyScene(gfdLightMapSceneState *a0);
void gfdEnvironmentSetStatusFlags(shdPersonaStatusFlagSet *a0);
void gfdEnvironmentSetParam(u32 *a0);
void gfdEnvironmentPhysicsApplyScene(gfdEnvironmentPhysics *pEnvPhysics);
void gfdEnvironmentClearColorApplyScene(u32 clearColor);
s64 gfdEnvironmentAcquireScene(gfdEnvironment *a0);
gfdEnvironment *gfdEnvironmentLoad(s64 a1, s64 a2);
gfdEnvironment *gfdEnvironmentLoadAsyncFromFile(char *pFilename);
void gfdEnvironmentLoadAsyncFromFileJob(gfdJobWork *pWork) HIDDEN;
bool gfdEnvironmentCheckPrepared(gfdEnvironmentObject *pEnv);
char gfdEnvironmentStreamReadInside(gfdStream *pStream, gfdEnvironment *pEnv);
s64 gfdEnvironmentCopy(s64 dst, s64 src);
f32 gfdFadeNearGet(void);
f32 gfdFadeFarGet(void);
extern s32 gfdDeviceOutlineState HIDDEN;
extern s64 gfdEnvironmentStatusValue HIDDEN;
extern s64 gfdEnvironmentParam HIDDEN;
#ifdef __cplusplus
}
#endif
