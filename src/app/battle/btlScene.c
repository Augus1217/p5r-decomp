#include "include_asm.h"
#include "app/battle/btlScene.h"

INCLUDE_ASM(btlSceneSetFrequency); // __int64 btlSceneSetFrequency(gfw::Scene *, long double)
INCLUDE_ASM(btlSceneGetFrequency); // float btlSceneGetFrequency(gfw::Scene *)
INCLUDE_ASM(btlSceneStartTransition); // __int64 btlSceneStartTransition(gfw::Scene *, float, float)
INCLUDE_ASM(btlSceneUpdate); // __int64 btlSceneUpdate(gfw::Scene *, long double)
INCLUDE_ASM(btlSceneRestoreCamera); // void btlSceneRestoreCamera(btlCameraRestore_tag *)
