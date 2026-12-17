#include "include_asm.h"
#include "target/core/src/graphics/gfdSceneFishing.h"

INCLUDE_ASM(gfdSceneLightStateSetup); // void gfdSceneLightStateSetup(fldFishingSceneNode *node, gfdSceneLightState *state)
INCLUDE_ASM(gfdSceneBuildList); // __int64 gfdSceneBuildList(gfdSceneState *)
INCLUDE_ASM(gfdSceneSetVisible); // __int64 gfdSceneSetVisible(gfdSceneState *scene, char visible)
INCLUDE_ASM(gfdFishingYarnSimulate); // void gfdFishingYarnSimulate(gfdSceneNodeState *)
INCLUDE_ASM(gfdFishingLineDraw); // void gfdFishingLineDraw(gfdSceneCameraState *)
INCLUDE_ASM(gfdFishingUpdate); // void gfdFishingUpdate(gfdFishing *pFishing, fldSelectHolder *pSelect, float dt)
INCLUDE_ASM(gfdSceneStart); // __int64 gfdSceneStart(gfdSceneState *)
INCLUDE_ASM(fldFishingRodNodeUpdate); // void fldFishingRodNodeUpdate(__int64, fldFishingRodNodeWork *)
INCLUDE_ASM(gfdSceneEffectStateRelease); // void gfdSceneEffectStateRelease(fldFishingSceneNode *, gfdSceneEffectState *)
