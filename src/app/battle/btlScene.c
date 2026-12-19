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
        gfdCamera *camera = gfdSceneGetCamera((gfdScene *)a0->pScene);
        if (camera != (gfdCamera *)a0->pCamera) {
            gfdSceneSetCamera((gfdScene *)a0->pScene, (gfdCamera *)a0->pCamera);
        }
    }
}
