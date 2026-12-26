#include "include_asm.h"
#include "app/battle/btlScene.h"
#include "target/core/src/graphics/gfdScene.h"

INCLUDE_ASM(btlSceneSetFrequency);
INCLUDE_ASM(btlSceneGetFrequency);
INCLUDE_ASM(btlSceneStartTransition);
INCLUDE_ASM(btlSceneUpdate);
void btlSceneRestoreCamera(btlCameraRestore *pRestore)
{
    if (pRestore->pScene != 0) {
        gfdCamera *camera = gfdSceneGetCamera(pRestore->pScene);
        if (camera != pRestore->pCamera) {
            gfdSceneSetCamera(pRestore->pScene, pRestore->pCamera);
        }
    }
}
