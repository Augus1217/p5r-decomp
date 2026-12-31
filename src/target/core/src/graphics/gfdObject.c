#include "include_asm.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/animation/gfdAnimationKey.h"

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

#ifdef NON_MATCHING
// 25/28 words differ
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode)
{
    gfdNode *pParent = pObject->parent;

    if (pParent != NULL)
    {
        if (pObject->next != NULL)
        {
            pObject->next->prev = pObject->prev;
        }
        else
        {
            pParent->objectTail = pObject->prev;
        }
        if (pObject->prev != NULL)
        {
            pObject->prev->next = pObject->next;
        }
        else
        {
            pParent->objectHead = pObject->next;
        }
    }
    pObject->parent = pNode;
    if (pNode != NULL)
    {
        pObject->prev = NULL;
        if (pNode->objectHead != NULL)
        {
            pObject->next = pNode->objectHead;
            pNode->objectHead->prev = pObject;
        }
        else
        {
            pNode->objectTail = pObject;
            pObject->next = NULL;
        }
        pNode->objectHead = pObject;
    }
}

#else
INCLUDE_ASM(gfdObjectSetNode);
#endif

#ifdef NON_MATCHING
// 6/8 words differ
gfdObject *gfdObjectClone(gfdObject *pObject)
{
    u64 id = pObject->id;
    u64 index = 14 * id;
    return ((gfdObject *(*)(gfdObject *))gfdObjectFunctionTable[index + 1])(pObject);
}

#else
gfdObject *gfdObjectClone(gfdObject *pObject)
{
    u32 id = pObject->id;
    return (gfdObject *)(&gfdObjectFunctionTable)[id][1]((u64)pObject);
}

#endif

void gfdObjectReleaseDelayed(gfdObject *pObject)
{
    u64 id = pObject->id;
    ((void (*)(gfdObject *))gfdObjectFunctionTable[14 * id + 3])(pObject);
}

void gfdObjectRelease(gfdObject *pObject)
{
    u64 id = pObject->id;
    ((void (*)(gfdObject *))gfdObjectFunctionTable[14 * id + 2])(pObject);
}

void gfdObjectApplyKey(gfdObject *pObject, gfdKeyTrack *pKey)
{
    u64 id = pObject->id;
    if (((0x277ULL >> id) & 1) == 0) {
        ((void (*)(gfdObject *, gfdKeyTrack *))gfdObjectFunctionTable[14 * id + 4])(pObject, pKey);
    }
}

void gfdObjectSetVisible(gfdObject *pObject, char visible)
{
    u64 id = pObject->id;
    if (((0x263ULL >> id) & 1) == 0) {
        ((void (*)(gfdObject *, char))gfdObjectFunctionTable[14 * id + 5])(pObject, visible & 1);
    }
}

void gfdObjectSetCulled(gfdObject *pObject, char cull)
{
    u64 id = pObject->id;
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
    u64 id = pObject->id;
    return ((s32 (*)(gfdStream *, gfdObject *))gfdObjectFunctionTable[14 * id + 8])(pStream, pObject) + written;
}

char *gfdObjectGetIdName(gfdObject *pObject)
{
    u64 id = pObject->id;
    return (char *)gfdObjectFunctionTable[14 * id];
}

void gfdObjectAddRef(gfdObject *pObject)
{
    u64 id = pObject->id;
    ((void (*)(gfdObject *))gfdObjectFunctionTable[14 * id + 9])(pObject);
}

bool gfdObjectIsCloneable(gfdObject *pObject)
{
    u64 id = pObject->id;
    if (id == 7 || id == 2) {
        return ((bool (*)(gfdObject *))gfdObjectFunctionTable[14 * id + 13])(pObject);
    }
    return true;
}

bool gfdObjectCheckDirtied(gfdObject *pObject, u32 mask)
{
    if (pObject->id == 2)
    {
        return gfdMeshCheckDirtied(pObject, mask);
    }
    return false;
}

INCLUDE_ASM(gfdObjectEntrySyncCallback);
bool gfdJobIsQueued(gfdJobHeader *pJob)
{
    return pJob->queued != 0;
}

INCLUDE_ASM(gfdJobQueueDrain);
#ifdef NON_MATCHING
// 13/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVertices = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 4 * sizeof(gfdIm2DVertexG4));
    f32 left = rect->posX;
    f32 top = rect->posY;
    f32 right = left + rect->width;
    f32 bottom = top + rect->height;
    s32 rgba = __builtin_bswap32(*color);

    pVertices[0].z = z;
    pVertices[1].z = z;
    pVertices[2].z = z;
    pVertices[0].x = left;
    pVertices[1].x = left;
    pVertices[0].y = top;
    pVertices[2].y = top;
    pVertices[0].rgba = rgba;
    pVertices[1].y = bottom;
    pVertices[3].x = right;
    pVertices[2].x = right;
    pVertices[3].y = bottom;
    pVertices[3].z = z;
    pVertices[1].rgba = rgba;
    pVertices[2].rgba = rgba;
    pVertices[3].rgba = rgba;
    gfdIm2DRenderPrimitiveG4(layer, 4, pVertices, 4, flags | 1);
}

#else
INCLUDE_ASM(gfdFadeRectDraw);
#endif
