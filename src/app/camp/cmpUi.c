#include "include_asm.h"
#include "app/camp/cmpUi.h"

f32 cmpUiAnimGetPosX(cmpPanelSearchObjAnimEntry *a0)
{
    return a0->progress;
}

f32 cmpUiAnimGetPosY(cmpUiAnimObjectState *a0)
{
    return a0->posY;
}

f32 cmpUiAnimGetScaleX(cmpFadeTimerState *a0)
{
    return a0->timer;
}

f32 cmpUiAnimGetScaleY(cmpUiAnimObjectState *a0)
{
    return a0->scaleY;
}

f32 cmpUiAnimGetAngle(cmpPanelStampAnimState *a0)
{
    return a0->animTime;
}

f32 cmpUiAnimGetAlpha(cmpUiAnimObjectState *a0)
{
    return a0->keyValueX;
}

f32 cmpUiAnimGetProgress(cmpUiAnimObjectState *a0)
{
    return a0->keyValueY;
}

f32 cmpUiAnimGetLayoutIndex(cmpUiAnimObjectState *a0)
{
    return a0->keyValueZ;
}

INCLUDE_ASM(cmpListGroupCreate);
INCLUDE_ASM(cmpUiAnimFree);
INCLUDE_ASM(cmpUiAnimFinish);
INCLUDE_ASM(cmpFlagSet);
INCLUDE_ASM(j_cmpUiAnimFinish);
INCLUDE_ASM(cmpUiAnimSyncEndPos);
INCLUDE_ASM(cmpUiAnimUpdate);
INCLUDE_ASM(cmpUiAnimIsIdle);
INCLUDE_ASM(cmpUiAnimSetPos);
INCLUDE_ASM(cmpUiAnimKeyFrameCreate);
INCLUDE_ASM(cmpUiAnimSetScale);
INCLUDE_ASM(cmpUiAnimSetRot);
INCLUDE_ASM(cmpUiAnimSetBlendRate);
INCLUDE_ASM(cmpUiAnimSetAlpha);
INCLUDE_ASM(cmpUiAnimSetOffset);
INCLUDE_ASM(cmpUiAnimObjectSetMoverTime);
INCLUDE_ASM(cmpUiAnimArgSetMoverTime);
INCLUDE_ASM(cmpUiAnimPanelSetMoverTime);
INCLUDE_ASM(cmpUiAnimStampSetMoverTime);
INCLUDE_ASM(cmpUiAnimTextSetMoverTime);
INCLUDE_ASM(cmpParticleParamLoad);
INCLUDE_ASM(cmpParticleParamSetScrollDir);
