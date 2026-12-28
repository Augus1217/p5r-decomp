#include "include_asm.h"
#include "app/battle/btlScene.h"
#include "target/core/src/graphics/gfdScene.h"

void btlSceneSetFrequency(void *scene, f32 frequency)
{
    gfdSceneSetFrequency(*(gfdScene **)((u8 *)scene + 8), frequency);
}

f32 btlSceneGetFrequency(void *scene)
{
    return gfdSceneGetFrequency(*(gfdScene **)((u8 *)scene + 8));
}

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
