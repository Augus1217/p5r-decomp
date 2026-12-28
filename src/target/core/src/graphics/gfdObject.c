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
#ifdef NON_MATCHING
// 2/4 words differ
void gfdObjectInitialize(gfdObject *pObject, u32 id)
{
    pObject->id = id;
    pObject->next = NULL;
    pObject->prev = NULL;
    pObject->parent = NULL;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
void gfdObjectInitialize(gfdObject *pObject, u32 id)
{
    pObject->parent = NULL;
    pObject->prev = NULL;
    pObject->next = NULL;
    pObject->id = id;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
void gfdObjectInitialize(gfdObject *pObject, u32 id)
{
    pObject->id = id;
    pObject->next = NULL;
    pObject->parent = NULL;
    pObject->prev = NULL;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
void gfdObjectInitialize(gfdObject *pObject, u32 id)
{
    pObject->id = id;
    pObject->next = NULL;
    pObject->parent = NULL;
    pObject->prev = NULL;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
void gfdObjectInitialize(gfdObject *pObject, u32 id)
{
    pObject->id = id;
    pObject->prev = NULL;
    pObject->next = NULL;
    pObject->parent = NULL;
}
#else
INCLUDE_ASM(gfdObjectInitialize);
#endif

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 20/28 words differ
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode)
{
    gfdNode *pParent = (gfdNode *)pObject->parent;

    if (pParent != NULL) {
        gfdObject *pPrev = (gfdObject *)pObject->prev;
        gfdObject *pNext = (gfdObject *)pObject->next;
        if (pNext != NULL) {
            pNext->prev = pPrev;
        } else {
            pParent->objectTail = pPrev;
        }
        gfdObject *pPrev2 = (gfdObject *)pObject->prev;
        gfdObject *pNext2 = (gfdObject *)pObject->next;
        if (pPrev2 == NULL) {
            pParent->objectHead = pNext2;
            pObject->parent = pNode;
            if (pNode == NULL) {
                return;
            }
        } else {
            pPrev2->next = pNext2;
            pObject->parent = pNode;
            if (pNode == NULL) {
                return;
            }
        }
    } else {
        pObject->parent = pNode;
        if (pNode == NULL) {
            return;
        }
    }
    pObject->prev = NULL;
    if (pNode->objectHead != NULL) {
        pObject->next = pNode->objectHead;
        ((gfdObject *)pNode->objectHead)->prev = pObject;
    } else {
        pNode->objectTail = pObject;
        pObject->next = NULL;
    }
    pNode->objectHead = pObject;
}

#else
#ifdef NON_MATCHING
// 20/28 words differ
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode)
{
    gfdNode *pParent = (gfdNode *)pObject->parent;

    if (pParent != NULL) {
        gfdObject *pPrev = (gfdObject *)pObject->prev;
        gfdObject *pNext = (gfdObject *)pObject->next;
        if (pNext != NULL) {
            pNext->prev = pPrev;
        } else {
            pParent->objectTail = pPrev;
        }
        gfdObject *pPrev2 = (gfdObject *)pObject->prev;
        gfdObject *pNext2 = (gfdObject *)pObject->next;
        if (pPrev2 == NULL) {
            pParent->objectHead = pNext2;
            pObject->parent = pNode;
            if (pNode == NULL) {
                return;
            }
        } else {
            pPrev2->next = pNext2;
            pObject->parent = pNode;
            if (pNode == NULL) {
                return;
            }
        }
    } else {
        pObject->parent = pNode;
        if (pNode == NULL) {
            return;
        }
    }
    pObject->prev = NULL;
    if (pNode->objectHead != NULL) {
        pObject->next = pNode->objectHead;
        ((gfdObject *)pNode->objectHead)->prev = pObject;
    } else {
        pNode->objectTail = pObject;
        pObject->next = NULL;
    }
    pNode->objectHead = pObject;
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode)
{
    gfdNode *pParent = (gfdNode *)pObject->parent;

    if (pParent != NULL)
    {
        gfdObject *pPrev = (gfdObject *)pObject->prev;
        gfdObject *pNext = (gfdObject *)pObject->next;

        if (pNext != NULL)
        {
            pNext->prev = pPrev;
        }
        else
        {
            pParent->objectTail = pPrev;
        }
        pPrev = (gfdObject *)pObject->prev;
        pNext = (gfdObject *)pObject->next;
        if (pPrev != NULL)
        {
            pPrev->next = pNext;
        }
        else
        {
            pParent->objectHead = pNext;
        }
    }
    pObject->parent = pNode;
    if (pNode != NULL)
    {
        pObject->prev = NULL;
        if (pNode->objectHead != NULL)
        {
            pObject->next = pNode->objectHead;
            ((gfdObject *)pNode->objectHead)->prev = pObject;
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
#ifdef NON_MATCHING
// 25/28 words differ
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode)
{
    gfdNode *pParent = (gfdNode *)pObject->parent;

    if (pParent != NULL)
    {
        gfdObject *pPrev = (gfdObject *)pObject->prev;
        gfdObject *pNext = (gfdObject *)pObject->next;

        if (pNext != NULL)
        {
            pNext->prev = pPrev;
        }
        else
        {
            pParent->objectTail = (gfdNode_tag_118_t *)pPrev;
        }
        pPrev = (gfdObject *)pObject->prev;
        pNext = (gfdObject *)pObject->next;
        if (pPrev != NULL)
        {
            pPrev->next = (gfdObject_tag_18_t *)pNext;
        }
        else
        {
            pParent->objectHead = (gfdNode_tag_110_t *)pNext;
        }
    }
    pObject->parent = (gfdObject_tag_8_t *)pNode;
    if (pNode != NULL)
    {
        pObject->prev = NULL;
        if (pNode->objectHead != NULL)
        {
            pObject->next = (gfdObject_tag_18_t *)pNode->objectHead;
            ((gfdObject *)pNode->objectHead)->prev = pObject;
        }
        else
        {
            pNode->objectTail = (gfdNode_tag_118_t *)pObject;
            pObject->next = NULL;
        }
        pNode->objectHead = (gfdNode_tag_110_t *)pObject;
    }
}

#else
#ifdef NON_MATCHING
// 26/28 words differ
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode)
{
    gfdNode *pParent = pObject->parent;

    if (pParent != NULL)
    {
        gfdObject *pPrev = pObject->prev;
        gfdObject *pNext = pObject->next;
        if (pNext != NULL)
        {
            pNext->prev = pPrev;
        }
        else
        {
            pParent->objectTail = pPrev;
        }
        gfdObject *pPrev2 = pObject->prev;
        gfdObject *pNext2 = pObject->next;
        if (pPrev2 == NULL)
        {
            pParent->objectHead = pNext2;
            pObject->parent = pNode;
            if (pNode == NULL)
            {
                return;
            }
        }
        else
        {
            pPrev2->next = pNext2;
            pObject->parent = pNode;
            if (pNode == NULL)
            {
                return;
            }
        }
    }
    else
    {
        pObject->parent = pNode;
        if (pNode == NULL)
        {
            return;
        }
    }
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

#else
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
#ifdef NON_MATCHING
// 21/28 words differ
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode)
{
    gfdNode *pParent = pObject->parent;

    if (pParent != NULL)
    {
        gfdObject *pPrev = pObject->prev;
        gfdObject *pNext = pObject->next;

        if (pNext != NULL)
        {
            pNext->prev = pPrev;
        }
        else
        {
            pParent->objectTail = pPrev;
        }
        pPrev = pObject->prev;
        pNext = pObject->next;
        if (pPrev == NULL)
        {
            pParent->objectHead = pNext;
            pObject->parent = pNode;
            if (pNode == NULL)
            {
                return;
            }
        }
        else
        {
            pPrev->next = pNext;
            pObject->parent = pNode;
            if (pNode == NULL)
            {
                return;
            }
        }
    }
    else
    {
        pObject->parent = pNode;
        if (pNode == NULL)
        {
            return;
        }
    }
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
#else
INCLUDE_ASM(gfdObjectSetNode);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 1/8 words differ
gfdObject *gfdObjectClone(gfdObject *pObject)
{
    return (gfdObject *)(&gfdObjectFunctionTable)[pObject->id][1]((u64)pObject);
}

#else
gfdObject *gfdObjectClone(gfdObject *pObject)
{
    u32 id = pObject->id;
    return (gfdObject *)(&gfdObjectFunctionTable)[id][1]((u64)pObject);
}

#endif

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
#ifdef NON_MATCHING
// 5/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVertices = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 posX = rect->posX;
    f32 posY = rect->posY;
    f32 width = rect->width;
    f32 bottom = posY + rect->height;
    u32 rgba = *color;
    pVertices[0].z = z;
    pVertices[1].z = z;
    pVertices[2].z = z;
    pVertices[0].x = posX;
    pVertices[1].x = posX;
    f32 right = posX + width;
    rgba = __builtin_bswap32(rgba);
    pVertices[0].y = posY;
    pVertices[2].y = posY;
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
#ifdef NON_MATCHING
// 2/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVertices = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 4 * sizeof(gfdIm2DVertexG4));
    f32 posX = rect->posX;
    f32 posY = rect->posY;
    f32 width = rect->width;
    f32 bottom = posY + rect->height;
    u32 rgba = *color;

    pVertices[0].z = z;
    pVertices[1].z = z;
    pVertices[2].z = z;
    pVertices[0].x = posX;
    pVertices[1].x = posX;
    f32 right = posX + width;
    rgba = __builtin_bswap32(rgba);
    pVertices[0].y = posY;
    pVertices[2].y = posY;
    pVertices[0].rgba = rgba;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    pVertices[3].z = z;
    pVertices[1].rgba = rgba;
    pVertices[2].rgba = rgba;
    pVertices[3].rgba = rgba;
    gfdIm2DRenderPrimitiveG4(layer, 4, pVertices, 4, flags | 1);
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVtx = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 x = rect->posX;
    f32 y = rect->posY;
    f32 w = rect->width;
    f32 bottom = y + rect->height;
    s32 rgba = __builtin_bswap32(*color);
    f32 right;

    pVtx[0].z = z;
    pVtx[1].z = z;
    pVtx[2].z = z;
    pVtx[0].x = x;
    pVtx[1].x = x;
    right = x + w;
    pVtx[0].y = y;
    pVtx[2].y = y;
    pVtx[0].rgba = rgba;
    pVtx[1].y = bottom;
    pVtx[2].x = right;
    pVtx[3].x = right;
    pVtx[3].y = bottom;
    pVtx[3].z = z;
    pVtx[1].rgba = rgba;
    pVtx[2].rgba = rgba;
    pVtx[3].rgba = rgba;
    gfdIm2DRenderPrimitiveG4(layer, 4, pVtx, 4, flags | 1);
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVtx = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 4 * sizeof(gfdIm2DVertexG4));
    f32 x = rect->posX;
    f32 y = rect->posY;
    f32 w = rect->width;
    f32 bottom = y + rect->height;
    s32 rgba = __builtin_bswap32(*color);
    f32 right;

    pVtx[0].z = z;
    pVtx[1].z = z;
    pVtx[2].z = z;
    pVtx[0].x = x;
    pVtx[1].x = x;
    right = x + w;
    pVtx[0].y = y;
    pVtx[2].y = y;
    pVtx[0].rgba = rgba;
    pVtx[1].y = bottom;
    pVtx[2].x = right;
    pVtx[3].x = right;
    pVtx[3].y = bottom;
    pVtx[3].z = z;
    pVtx[1].rgba = rgba;
    pVtx[2].rgba = rgba;
    pVtx[3].rgba = rgba;
    gfdIm2DRenderPrimitiveG4(layer, 4, pVtx, 4, flags | 1);
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 posX = rect->posX;
    f32 posY = rect->posY;
    f32 width = rect->width;
    f32 bottom = posY + rect->height;
    u32 c = *color;

    pVerts[0].z = z;
    pVerts[1].z = z;
    pVerts[2].z = z;
    pVerts[0].x = posX;
    pVerts[1].x = posX;
    f32 right = posX + width;
    s32 rgba = __builtin_bswap32(c);
    pVerts[0].y = posY;
    pVerts[2].y = posY;
    pVerts[0].rgba = rgba;
    pVerts[1].y = bottom;
    pVerts[2].x = right;
    pVerts[3].x = right;
    pVerts[3].y = bottom;
    pVerts[3].z = z;
    pVerts[1].rgba = rgba;
    pVerts[2].rgba = rgba;
    pVerts[3].rgba = rgba;
    gfdIm2DRenderPrimitiveG4(layer, 4, pVerts, 4, flags | 1);
}

#else
#ifdef NON_MATCHING
// 19/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVtx = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), sizeof(gfdIm2DVertexG4) * 4);
    f32 x = rect->posX;
    f32 y = rect->posY;
    f32 w = rect->width;
    f32 bottom = y + rect->height;
    s32 rgba = __builtin_bswap32(*color);

    pVtx[0].z = z;
    pVtx[1].z = z;
    pVtx[2].z = z;
    pVtx[0].x = x;
    pVtx[1].x = x;
    pVtx[0].y = y;
    pVtx[2].y = y;
    pVtx[0].rgba = rgba;
    pVtx[1].y = bottom;
    pVtx[3].x = x + w;
    pVtx[2].x = x + w;
    pVtx[3].y = bottom;
    pVtx[3].z = z;
    pVtx[1].rgba = rgba;
    pVtx[2].rgba = rgba;
    pVtx[3].rgba = rgba;
    gfdIm2DRenderPrimitiveG4(layer, 4, pVtx, 4, flags | 1);
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z)
{
    gfdIm2DVertexG4 *pVtx = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 x = rect->posX;
    f32 y = rect->posY;
    f32 w = rect->width;
    f32 bottom = y + rect->height;
    s32 rgba = __builtin_bswap32(*color);
    f32 right;

    pVtx[0].z = z;
    pVtx[1].z = z;
    pVtx[2].z = z;
    pVtx[0].x = x;
    pVtx[1].x = x;
    right = x + w;
    pVtx[0].y = y;
    pVtx[2].y = y;
    pVtx[0].rgba = rgba;
    pVtx[1].y = bottom;
    pVtx[2].x = right;
    pVtx[3].x = right;
    pVtx[3].y = bottom;
    pVtx[3].z = z;
    pVtx[1].rgba = rgba;
    pVtx[2].rgba = rgba;
    pVtx[3].rgba = rgba;
    gfdIm2DRenderPrimitiveG4(layer, 4, pVtx, 4, flags | 1);
}
#else
INCLUDE_ASM(gfdFadeRectDraw);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif
