#include "include_asm.h"
#include "app/battle/btlScene.h"
#include "target/core/src/graphics/gfdScene.h"

INCLUDE_ASM(btlSceneSetFrequency);
INCLUDE_ASM(btlSceneGetFrequency);
INCLUDE_ASM(btlSceneStartTransition);
INCLUDE_ASM(btlSceneUpdate);
void btlSceneRestoreCamera(btlCameraRestore *a0)
{
    if (a0->pScene != 0) {
        gfdCamera *camera = gfdSceneGetCamera(a0->pScene);
        if (camera != a0->pCamera) {
            gfdSceneSetCamera(a0->pScene, a0->pCamera);
        }
    }
}
