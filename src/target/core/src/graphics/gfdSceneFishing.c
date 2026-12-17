#include "include_asm.h"
#include "target/core/src/graphics/gfdSceneFishing.h"

INCLUDE_ASM(gfdSceneLightStateSetup); // void gfdSceneLightStateSetup(fldFishingSceneNode_tag *node, gfdSceneLightState_tag *state)
INCLUDE_ASM(gfdSceneBuildList); // __int64 gfdSceneBuildList(gfdSceneState_tag *)
INCLUDE_ASM(gfdSceneSetVisible); // __int64 gfdSceneSetVisible(gfdSceneState_tag *scene, char visible)
INCLUDE_ASM(gfdFishingYarnSimulate); // void gfdFishingYarnSimulate(gfdSceneNodeState_tag *)
INCLUDE_ASM(gfdFishingLineDraw); // void gfdFishingLineDraw(gfdSceneCameraState_tag *)
INCLUDE_ASM(gfdFishingUpdate); // void gfdFishingUpdate(gfdFishing_tag *pFishing, fldSelectHolder_tag *pSelect, float dt)
INCLUDE_ASM(gfdSceneStart); // __int64 gfdSceneStart(gfdSceneState_tag *)
INCLUDE_ASM(fldFishingRodNodeUpdate); // void fldFishingRodNodeUpdate(__int64, fldFishingRodNodeWork_tag *)
INCLUDE_ASM(gfdSceneEffectStateRelease); // void gfdSceneEffectStateRelease(fldFishingSceneNode_tag *, gfdSceneEffectState_tag *)
