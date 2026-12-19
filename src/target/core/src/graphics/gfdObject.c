#include "include_asm.h"
#include "target/core/src/graphics/gfdObject.h"

#ifdef NON_MATCHING
// 2/4 words differ
void gfdObjectInitialize(gfdObject *pObject, u32 id)
{
    pObject->id = id;
    pObject->parent = NULL;
    pObject->prev = NULL;
    pObject->next = NULL;
}

#else
INCLUDE_ASM(gfdObjectInitialize);
#endif

INCLUDE_ASM(gfdObjectSetNode);
INCLUDE_ASM(gfdObjectClone);
INCLUDE_ASM(gfdObjectReleaseDelayed);
INCLUDE_ASM(gfdObjectRelease);
INCLUDE_ASM(gfdObjectApplyKey);
INCLUDE_ASM(gfdObjectSetVisible);
INCLUDE_ASM(gfdObjectSetCulled);
INCLUDE_ASM(gfdObjectStreamRead);
INCLUDE_ASM(gfdObjectStreamWrite);
INCLUDE_ASM(gfdObjectGetIdName);
INCLUDE_ASM(gfdObjectAddRef);
INCLUDE_ASM(gfdObjectIsCloneable);
INCLUDE_ASM(gfdObjectCheckDirtied);
INCLUDE_ASM(gfdObjectEntrySyncCallback);
bool gfdJobIsQueued(gfdJobHeader *a0)
{
    return a0->queued != 0;
}

INCLUDE_ASM(gfdJobQueueDrain);
INCLUDE_ASM(gfdFadeRectDraw);
