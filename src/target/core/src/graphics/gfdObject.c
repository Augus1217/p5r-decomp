#include "include_asm.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/gfdMesh.h"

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
#ifdef NON_MATCHING
// 6/8 words differ
gfdObject *gfdObjectClone(gfdObject *pObject)
{
    u64 id = (u32)pObject->id;
    u64 index = 14 * id;
    return ((gfdObject *(*)(gfdObject *))gfdObjectFunctionTable[index + 1])(pObject);
}
#else
INCLUDE_ASM(gfdObjectClone);
#endif

void gfdObjectReleaseDelayed(gfdObject *pObject)
{
    u64 id = (u32)pObject->id;
    ((void (*)(gfdObject *))gfdObjectFunctionTable[14 * id + 3])(pObject);
}

void gfdObjectRelease(gfdObject *pObject)
{
    u64 id = (u32)pObject->id;
    ((void (*)(gfdObject *))gfdObjectFunctionTable[14 * id + 2])(pObject);
}

void gfdObjectApplyKey(gfdObject *pObject, gfdKeyTrack *pKey)
{
    u64 id = (u32)pObject->id;
    if (((0x277ULL >> id) & 1) == 0) {
        ((void (*)(gfdObject *, gfdKeyTrack *))gfdObjectFunctionTable[14 * id + 4])(pObject, pKey);
    }
}

void gfdObjectSetVisible(gfdObject *pObject, char visible)
{
    u64 id = (u32)pObject->id;
    if (((0x263ULL >> id) & 1) == 0) {
        ((void (*)(gfdObject *, char))gfdObjectFunctionTable[14 * id + 5])(pObject, visible & 1);
    }
}

void gfdObjectSetCulled(gfdObject *pObject, char cull)
{
    u64 id = (u32)pObject->id;
    if (((0x363ULL >> id) & 1) == 0) {
        ((void (*)(gfdObject *, char))gfdObjectFunctionTable[14 * id + 6])(pObject, cull & 1);
    }
}

gfdObject *gfdObjectStreamRead(gfdStream *pStream)
{
    u32 id = (u32)gfdStreamReadUInt32(pStream);
    return ((gfdObject *(*)(gfdStream *))gfdObjectFunctionTable[14 * (u64)id + 7])(pStream);
}

s32 gfdObjectStreamWrite(gfdStream *pStream, gfdObject *pObject)
{
    s32 written = gfdStreamWriteUInt32(pStream, pObject->id);
    u64 id = (u32)pObject->id;
    return ((s32 (*)(gfdStream *, gfdObject *))gfdObjectFunctionTable[14 * id + 8])(pStream, pObject) + written;
}

char *gfdObjectGetIdName(gfdObject *pObject)
{
    u64 id = (u32)pObject->id;
    return (char *)gfdObjectFunctionTable[14 * id];
}

void gfdObjectAddRef(gfdObject *pObject)
{
    u64 id = (u32)pObject->id;
    ((void (*)(gfdObject *))gfdObjectFunctionTable[14 * id + 9])(pObject);
}

s32 gfdObjectIsCloneable(u32 *object)
{
    u64 id = *object;
    if (id == 7 || id == 2) {
        return ((s32 (*)(u32 *))gfdObjectFunctionTable[14 * id + 13])(object);
    }
    return 1;
}

#ifdef NON_MATCHING
// 12/12 words differ
char gfdObjectCheckDirtied(gfdObject *pObject, u32 mask)
{
    if (pObject->id != 2) {
        return 0;
    }
    return gfdMeshCheckDirtied(pObject, mask);
}
#else
INCLUDE_ASM(gfdObjectCheckDirtied);
#endif

INCLUDE_ASM(gfdObjectEntrySyncCallback);
bool gfdJobIsQueued(gfdJobHeader *a0)
{
    return a0->queued != 0;
}

INCLUDE_ASM(gfdJobQueueDrain);
INCLUDE_ASM(gfdFadeRectDraw);
