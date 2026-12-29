#include "include_asm.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/kernel/gfdFreeList.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/utility/gfdHash.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/graphics/gfdObject.h"
#include "app/field/fldProperty.h"

#ifdef NON_MATCHING
// 30/88 words differ
void gfdNodeInitialize(gfdNode *pNode)
{
    pNode->link.root = pNode;
    pNode->link.skinBoneIndex = -1;
    pNode->link.terminate = 0;
    pNode->link.child = NULL;
    pNode->link.next = NULL;
    pNode->visibility = 1.0f;
    pNode->objectHead = NULL;
    pNode->objectTail = NULL;
    gfdObjectInitialize(&pNode->object, 3);
    pNode->transform.rotate.x = 0.0f;
    pNode->transform.rotate.y = 0.0f;
    pNode->transform.rotate.z = 0.0f;
    pNode->transform.rotate.w = 1.0f;
    pNode->name.flags = 0;
    pNode->localTm.col0.y = 0.0f;
    pNode->localTm.col0.z = 0.0f;
    pNode->localTm.col0.w = 0.0f;
    pNode->localTm.col1.x = 0.0f;
    pNode->localTm.col1.y = 1.0f;
    pNode->localTm.col2.z = 1.0f;
    pNode->localTm.col2.w = 0.0f;
    pNode->localTm.col3.x = 0.0f;
    pNode->localTm.col3.y = 0.0f;
    pNode->localTm.col3.z = 0.0f;
    pNode->localTm.col3.w = 1.0f;
    pNode->worldTm.col0.x = 1.0f;
    pNode->worldTm.col0.y = 0.0f;
    pNode->worldTm.col0.z = 0.0f;
    pNode->worldTm.col0.w = 0.0f;
    pNode->worldTm.col1.x = 0.0f;
    pNode->worldTm.col1.y = 1.0f;
    pNode->worldTm.col2.z = 1.0f;
    pNode->worldTm.col2.w = 0.0f;
    pNode->worldTm.col3.x = 0.0f;
    pNode->worldTm.col3.y = 0.0f;
    pNode->worldTm.col3.z = 0.0f;
    pNode->worldTm.col3.w = 1.0f;
    pNode->localTm.col0.x = 1.0f;
    pNode->transform.translate.x = 0.0f;
    pNode->transform.translate.y = 0.0f;
    pNode->transform.translate.z = 0.0f;
    pNode->transform.scale.x = 1.0f;
    pNode->transform.scale.y = 1.0f;
    pNode->transform.scale.z = 1.0f;
    pNode->property = NULL;
    pNode->name.string = NULL;
    pNode->name.length = 0;
    pNode->name.hash = 0;
    pNode->localTm.col1.z = 0.0f;
    pNode->localTm.col1.w = 0.0f;
    pNode->localTm.col2.x = 0.0f;
    pNode->localTm.col2.y = 0.0f;
    pNode->worldTm.col1.z = 0.0f;
    pNode->worldTm.col1.w = 0.0f;
    pNode->worldTm.col2.x = 0.0f;
    pNode->worldTm.col2.y = 0.0f;
}

#else
#ifdef NON_MATCHING
// 28/88 words differ
void gfdNodeInitialize(gfdNode *pNode)
{
    pNode->link.root = pNode;
    pNode->link.skinBoneIndex = -1;
    pNode->link.terminate = 0;
    pNode->link.child = NULL;
    pNode->link.next = NULL;
    pNode->visibility = 1.0f;
    pNode->objectHead = NULL;
    pNode->objectTail = NULL;
    gfdObjectInitialize(&pNode->object, 3);
    pNode->transform.rotate.x = 0.0f;
    pNode->transform.rotate.y = 0.0f;
    pNode->transform.rotate.z = 0.0f;
    pNode->transform.rotate.w = 1.0f;
    pNode->name.flags = 0;
    pNode->localTm.col0.y = 0.0f;
    pNode->localTm.col0.z = 0.0f;
    pNode->localTm.col0.w = 0.0f;
    pNode->localTm.col1.x = 0.0f;
    pNode->localTm.col1.y = 1.0f;
    pNode->localTm.col2.z = 1.0f;
    pNode->localTm.col2.w = 0.0f;
    pNode->localTm.col3.x = 0.0f;
    pNode->localTm.col3.y = 0.0f;
    pNode->localTm.col3.z = 0.0f;
    pNode->localTm.col3.w = 1.0f;
    pNode->worldTm.col0.x = 1.0f;
    pNode->worldTm.col0.y = 0.0f;
    pNode->worldTm.col0.z = 0.0f;
    pNode->worldTm.col0.w = 0.0f;
    pNode->worldTm.col1.x = 0.0f;
    pNode->worldTm.col1.y = 1.0f;
    pNode->worldTm.col2.z = 1.0f;
    pNode->worldTm.col2.w = 0.0f;
    pNode->worldTm.col3.x = 0.0f;
    pNode->worldTm.col3.y = 0.0f;
    pNode->worldTm.col3.z = 0.0f;
    pNode->worldTm.col3.w = 1.0f;
    pNode->localTm.col0.x = 1.0f;
    pNode->transform.translate.x = 0.0f;
    pNode->transform.translate.y = 0.0f;
    pNode->transform.translate.z = 0.0f;
    pNode->transform.scale.x = 1.0f;
    pNode->transform.scale.y = 1.0f;
    pNode->transform.scale.z = 1.0f;
    pNode->property = NULL;
    pNode->name.string = NULL;
    pNode->name.length = 0;
    pNode->name.hash = 0;
    pNode->localTm.col1.z = 0.0f;
    pNode->localTm.col1.w = 0.0f;
    pNode->localTm.col2.x = 0.0f;
    pNode->localTm.col2.y = 0.0f;
    pNode->worldTm.col1.z = 0.0f;
    pNode->worldTm.col1.w = 0.0f;
    pNode->worldTm.col2.x = 0.0f;
    pNode->worldTm.col2.y = 0.0f;
}

#else
#ifdef NON_MATCHING
// 13/44 words differ
void gfdNodeInitialize(gfdNode *pNode)
{
    pNode->link.skinBoneIndex = -1;
    pNode->link.terminate = 0;
    pNode->link.root = pNode;
    pNode->link.child = NULL;
    pNode->link.next = NULL;
    pNode->visibility = 1.0f;
    pNode->objectHead = NULL;
    pNode->objectTail = NULL;
    gfdObjectInitialize(&pNode->object, 3);
    pNode->transform.rotate.x = 0.0f;
    pNode->transform.rotate.y = 0.0f;
    pNode->transform.rotate.z = 0.0f;
    pNode->transform.rotate.w = 1.0f;
    pNode->name.flags = 0;
    pNode->localTm.col0.w = 0.0f;
    pNode->localTm.col1.x = 0.0f;
    pNode->localTm.col0.y = 0.0f;
    pNode->localTm.col0.z = 0.0f;
    pNode->localTm.col1.y = 1.0f;
    pNode->localTm.col2.z = 1.0f;
    pNode->localTm.col3.y = 0.0f;
    pNode->localTm.col3.z = 0.0f;
    pNode->localTm.col2.w = 0.0f;
    pNode->localTm.col3.x = 0.0f;
    pNode->localTm.col3.w = 1.0f;
    pNode->worldTm.col0.x = 1.0f;
    pNode->worldTm.col0.w = 0.0f;
    pNode->worldTm.col1.x = 0.0f;
    pNode->worldTm.col0.y = 0.0f;
    pNode->worldTm.col0.z = 0.0f;
    pNode->worldTm.col1.y = 1.0f;
    pNode->worldTm.col2.z = 1.0f;
    pNode->worldTm.col3.y = 0.0f;
    pNode->worldTm.col3.z = 0.0f;
    pNode->worldTm.col2.w = 0.0f;
    pNode->worldTm.col3.x = 0.0f;
    pNode->worldTm.col3.w = 1.0f;
    pNode->localTm.col0.x = 1.0f;
    pNode->transform.translate.x = 0.0f;
    pNode->transform.translate.y = 0.0f;
    pNode->transform.translate.z = 0.0f;
    pNode->transform.scale.x = 1.0f;
    pNode->transform.scale.y = 1.0f;
    pNode->transform.scale.z = 1.0f;
    pNode->property = NULL;
    pNode->worldTm.col1.z = 0.0f;
    pNode->worldTm.col1.w = 0.0f;
    pNode->worldTm.col2.x = 0.0f;
    pNode->worldTm.col2.y = 0.0f;
    pNode->localTm.col1.z = 0.0f;
    pNode->localTm.col1.w = 0.0f;
    pNode->localTm.col2.x = 0.0f;
    pNode->localTm.col2.y = 0.0f;
    pNode->name.string = NULL;
    pNode->name.length = 0;
    pNode->name.hash = 0;
}

#else
#ifdef NON_MATCHING
// 12/44 words differ
void gfdNodeInitialize(gfdNode *pNode)
{
    pNode->link.root = pNode;
    pNode->link.skinBoneIndex = -1;
    pNode->link.terminate = 0;
    pNode->link.child = NULL;
    pNode->link.next = NULL;
    pNode->visibility = 1.0f;
    pNode->objectHead = NULL;
    pNode->objectTail = NULL;
    gfdObjectInitialize(&pNode->object, 3);
    pNode->transform.rotate.x = 0.0f;
    pNode->transform.rotate.y = 0.0f;
    pNode->transform.rotate.z = 0.0f;
    pNode->transform.rotate.w = 1.0f;
    pNode->name.flags = 0;
    pNode->localTm.col0.x = 1.0f;
    pNode->localTm.col0.y = 0.0f;
    pNode->localTm.col0.z = 0.0f;
    pNode->localTm.col0.w = 0.0f;
    pNode->localTm.col1.x = 0.0f;
    pNode->localTm.col1.y = 1.0f;
    pNode->localTm.col2.z = 1.0f;
    pNode->localTm.col2.w = 0.0f;
    pNode->localTm.col3.x = 0.0f;
    pNode->localTm.col3.y = 0.0f;
    pNode->localTm.col3.z = 0.0f;
    pNode->localTm.col3.w = 1.0f;
    pNode->worldTm.col0.x = 1.0f;
    pNode->worldTm.col0.y = 0.0f;
    pNode->worldTm.col0.z = 0.0f;
    pNode->worldTm.col0.w = 0.0f;
    pNode->worldTm.col1.x = 0.0f;
    pNode->worldTm.col1.y = 1.0f;
    pNode->worldTm.col2.z = 1.0f;
    pNode->worldTm.col2.w = 0.0f;
    pNode->worldTm.col3.x = 0.0f;
    pNode->worldTm.col3.y = 0.0f;
    pNode->worldTm.col3.z = 0.0f;
    pNode->worldTm.col3.w = 1.0f;
    pNode->transform.translate.x = 0.0f;
    pNode->transform.translate.y = 0.0f;
    pNode->transform.translate.z = 0.0f;
    pNode->transform.scale.x = 1.0f;
    pNode->transform.scale.y = 1.0f;
    pNode->transform.scale.z = 1.0f;
    pNode->property = NULL;
    pNode->name.string = NULL;
    pNode->name.length = 0;
    pNode->name.hash = 0;
    pNode->localTm.col1.z = 0.0f;
    pNode->localTm.col1.w = 0.0f;
    pNode->localTm.col2.x = 0.0f;
    pNode->localTm.col2.y = 0.0f;
    pNode->worldTm.col1.z = 0.0f;
    pNode->worldTm.col1.w = 0.0f;
    pNode->worldTm.col2.x = 0.0f;
    pNode->worldTm.col2.y = 0.0f;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void gfdNodeInitialize(gfdNode *pNode)
{
    pNode->link.root = pNode;
    pNode->link.skinBoneIndex = -1;
    pNode->link.terminate = 0;
    pNode->link.child = NULL;
    pNode->link.next = NULL;
    pNode->visibility = 1.0f;
    pNode->objectHead = NULL;
    pNode->objectTail = NULL;
    gfdObjectInitialize(&pNode->object, 3);
    pNode->transform.rotate.x = 0.0f;
    pNode->transform.rotate.y = 0.0f;
    pNode->transform.rotate.z = 0.0f;
    pNode->transform.rotate.w = 1.0f;
    pNode->name.flags = 0;
    pNode->localTm.col0.y = 0.0f;
    pNode->localTm.col0.z = 0.0f;
    pNode->localTm.col0.w = 0.0f;
    pNode->localTm.col1.y = 1.0f;
    pNode->localTm.col2.z = 1.0f;
    pNode->localTm.col2.w = 0.0f;
    pNode->localTm.col3.x = 0.0f;
    pNode->localTm.col3.y = 0.0f;
    pNode->localTm.col3.w = 1.0f;
    pNode->worldTm.col0.x = 1.0f;
    pNode->worldTm.col0.y = 0.0f;
    pNode->worldTm.col0.z = 0.0f;
    pNode->worldTm.col0.w = 0.0f;
    pNode->worldTm.col1.y = 1.0f;
    pNode->worldTm.col2.z = 1.0f;
    pNode->worldTm.col2.w = 0.0f;
    pNode->worldTm.col3.x = 0.0f;
    pNode->worldTm.col3.y = 0.0f;
    pNode->worldTm.col3.w = 1.0f;
    pNode->localTm.col0.x = 1.0f;
    pNode->transform.translate.x = 0.0f;
    pNode->transform.translate.y = 0.0f;
    pNode->transform.translate.z = 0.0f;
    pNode->transform.scale.x = 1.0f;
    pNode->transform.scale.y = 1.0f;
    pNode->transform.scale.z = 1.0f;
    pNode->property = NULL;
    pNode->name.string = NULL;
    pNode->name.length = 0;
    pNode->name.hash = 0;
    pNode->localTm.col1.z = 0.0f;
    pNode->localTm.col1.w = 0.0f;
    pNode->localTm.col2.x = 0.0f;
    pNode->localTm.col2.y = 0.0f;
    pNode->worldTm.col1.z = 0.0f;
    pNode->worldTm.col1.w = 0.0f;
    pNode->worldTm.col2.x = 0.0f;
    pNode->worldTm.col2.y = 0.0f;
}

#else
#ifdef NON_MATCHING
// 10/44 words differ
void gfdNodeInitialize(gfdNode *pNode)
{
    pNode->link.root = pNode;
    pNode->link.child = NULL;
    pNode->link.next = NULL;
    pNode->link.skinBoneIndex = -1;
    pNode->link.terminate = 0;
    pNode->visibility = 1.0f;
    pNode->objectHead = NULL;
    pNode->objectTail = NULL;
    gfdObjectInitialize(&pNode->object, 3);
    pNode->transform.rotate.x = 0.0f;
    pNode->transform.rotate.y = 0.0f;
    pNode->transform.rotate.z = 0.0f;
    pNode->transform.rotate.w = 1.0f;
    pNode->name.flags = 0;
    pNode->localTm.col0.x = 1.0f;
    pNode->localTm.col0.w = 0.0f;
    pNode->localTm.col1.x = 0.0f;
    pNode->localTm.col0.y = 0.0f;
    pNode->localTm.col0.z = 0.0f;
    pNode->localTm.col1.y = 1.0f;
    pNode->localTm.col2.z = 1.0f;
    pNode->localTm.col2.w = 0.0f;
    pNode->localTm.col3.x = 0.0f;
    pNode->localTm.col3.y = 0.0f;
    pNode->localTm.col3.z = 0.0f;
    pNode->localTm.col3.w = 1.0f;
    pNode->worldTm.col0.x = 1.0f;
    pNode->worldTm.col0.y = 0.0f;
    pNode->worldTm.col0.z = 0.0f;
    pNode->worldTm.col0.w = 0.0f;
    pNode->worldTm.col1.x = 0.0f;
    pNode->worldTm.col1.y = 1.0f;
    pNode->worldTm.col2.z = 1.0f;
    pNode->worldTm.col2.w = 0.0f;
    pNode->worldTm.col3.x = 0.0f;
    pNode->worldTm.col3.y = 0.0f;
    pNode->worldTm.col3.z = 0.0f;
    pNode->worldTm.col3.w = 1.0f;
    pNode->transform.translate.x = 0.0f;
    pNode->transform.translate.y = 0.0f;
    pNode->transform.translate.z = 0.0f;
    pNode->transform.scale.x = 1.0f;
    pNode->transform.scale.y = 1.0f;
    pNode->transform.scale.z = 1.0f;
    pNode->property = NULL;
    pNode->name.string = NULL;
    pNode->name.length = 0;
    pNode->name.hash = 0;
    pNode->localTm.col1.z = 0.0f;
    pNode->localTm.col1.w = 0.0f;
    pNode->localTm.col2.x = 0.0f;
    pNode->localTm.col2.y = 0.0f;
    pNode->worldTm.col1.z = 0.0f;
    pNode->worldTm.col1.w = 0.0f;
    pNode->worldTm.col2.x = 0.0f;
    pNode->worldTm.col2.y = 0.0f;
}

#else
INCLUDE_ASM(gfdNodeInitialize);
#endif

#endif

#endif

#endif

#endif

#endif

void gfdNodeFinalize(gfdNode *pNode)
{
    gfdNode *pParent = pNode->object.parent;
    gfdNode *pPrev;
    gfdNode *pChild;
    gfdObject *pObject;
    gfdObject *pPrevObject;

    if (pParent)
    {
        pChild = (gfdNode *)pParent->link.child;
        if (pChild == pNode)
        {
            pParent->link.child = (gfdNodeLink_tag_8_t *)pNode->link.next;
        }
        else
        {
            do
            {
                pPrev = pChild;
                pChild = pChild->link.next;
            } while (pChild != pNode);
            pPrev->link.next = pNode->link.next;
        }
        pNode->object.parent = NULL;
        pNode->link.next = NULL;
        gfdNodeSetRootRecursive(pNode, pNode);
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        pChild->object.parent = NULL;
    }
    for (pObject = pNode->objectTail; pObject; pObject = pPrevObject)
    {
        pPrevObject = pObject->prev;
        gfdObjectRelease(pObject);
    }
    gfdNameClear(&pNode->name);
    if (pNode->property)
    {
        gfdPropertyRelease(pNode->property);
    }
}

gfdNode *gfdNodeGetParent(gfdNode * pCamera)
{
    return pCamera->object.parent;
}

INCLUDE_ASM(gfdNodeDetachChild);
#ifdef NON_MATCHING
// 32/64 words differ
gfdNode *gfdNodeCreate(void)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);

    if (pNode != NULL) {
        pNode->link.root = pNode;
        pNode->link.skinBoneIndex = -1;
        pNode->link.terminate = 0;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->visibility = 1.0f;
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->transform.rotate.x = 0.0f;
        pNode->transform.rotate.y = 0.0f;
        pNode->transform.rotate.z = 0.0f;
        pNode->transform.rotate.w = 1.0f;
        pNode->name.flags = 0;
        pNode->localTm.col0.y = 0.0f;
        pNode->localTm.col0.z = 0.0f;
        pNode->localTm.col0.w = 0.0f;
        pNode->localTm.col1.x = 0.0f;
        pNode->localTm.col1.y = 1.0f;
        pNode->localTm.col2.z = 1.0f;
        pNode->localTm.col2.w = 0.0f;
        pNode->localTm.col3.x = 0.0f;
        pNode->localTm.col3.y = 0.0f;
        pNode->localTm.col3.z = 0.0f;
        pNode->localTm.col3.w = 1.0f;
        pNode->worldTm.col0.x = 1.0f;
        pNode->worldTm.col0.y = 0.0f;
        pNode->worldTm.col0.z = 0.0f;
        pNode->worldTm.col0.w = 0.0f;
        pNode->worldTm.col1.x = 0.0f;
        pNode->worldTm.col1.y = 1.0f;
        pNode->worldTm.col2.z = 1.0f;
        pNode->worldTm.col2.w = 0.0f;
        pNode->worldTm.col3.x = 0.0f;
        pNode->worldTm.col3.y = 0.0f;
        pNode->worldTm.col3.z = 0.0f;
        pNode->worldTm.col3.w = 1.0f;
        pNode->localTm.col0.x = 1.0f;
        pNode->transform.translate.x = 0.0f;
        pNode->transform.translate.y = 0.0f;
        pNode->transform.translate.z = 0.0f;
        pNode->transform.scale.x = 1.0f;
        pNode->transform.scale.y = 1.0f;
        pNode->transform.scale.z = 1.0f;
        pNode->property = NULL;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        pNode->localTm.col1.z = 0.0f;
        pNode->localTm.col1.w = 0.0f;
        pNode->localTm.col2.x = 0.0f;
        pNode->localTm.col2.y = 0.0f;
        pNode->worldTm.col1.z = 0.0f;
        pNode->worldTm.col1.w = 0.0f;
        pNode->worldTm.col2.x = 0.0f;
        pNode->worldTm.col2.y = 0.0f;
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 13/52 words differ
gfdNode *gfdNodeCreate(void)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);

    if (pNode != NULL)
    {
        pNode->link.skinBoneIndex = -1;
        pNode->link.terminate = 0;
        pNode->link.root = pNode;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->visibility = 1.0f;
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->transform.rotate.x = 0.0f;
        pNode->transform.rotate.y = 0.0f;
        pNode->transform.rotate.z = 0.0f;
        pNode->transform.rotate.w = 1.0f;
        pNode->name.flags = 0;
        pNode->localTm.col0.w = 0.0f;
        pNode->localTm.col1.x = 0.0f;
        pNode->localTm.col0.y = 0.0f;
        pNode->localTm.col0.z = 0.0f;
        pNode->localTm.col1.y = 1.0f;
        pNode->localTm.col2.z = 1.0f;
        pNode->localTm.col3.y = 0.0f;
        pNode->localTm.col3.z = 0.0f;
        pNode->localTm.col2.w = 0.0f;
        pNode->localTm.col3.x = 0.0f;
        pNode->localTm.col3.w = 1.0f;
        pNode->worldTm.col0.x = 1.0f;
        pNode->worldTm.col0.w = 0.0f;
        pNode->worldTm.col1.x = 0.0f;
        pNode->worldTm.col0.y = 0.0f;
        pNode->worldTm.col0.z = 0.0f;
        pNode->worldTm.col1.y = 1.0f;
        pNode->worldTm.col2.z = 1.0f;
        pNode->worldTm.col3.y = 0.0f;
        pNode->worldTm.col3.z = 0.0f;
        pNode->worldTm.col2.w = 0.0f;
        pNode->worldTm.col3.x = 0.0f;
        pNode->worldTm.col3.w = 1.0f;
        pNode->localTm.col0.x = 1.0f;
        pNode->transform.translate.x = 0.0f;
        pNode->transform.translate.y = 0.0f;
        pNode->transform.translate.z = 0.0f;
        pNode->transform.scale.x = 1.0f;
        pNode->transform.scale.y = 1.0f;
        pNode->transform.scale.z = 1.0f;
        pNode->property = NULL;
        pNode->worldTm.col1.z = 0.0f;
        pNode->worldTm.col1.w = 0.0f;
        pNode->worldTm.col2.x = 0.0f;
        pNode->worldTm.col2.y = 0.0f;
        pNode->localTm.col1.z = 0.0f;
        pNode->localTm.col1.w = 0.0f;
        pNode->localTm.col2.x = 0.0f;
        pNode->localTm.col2.y = 0.0f;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 12/52 words differ
gfdNode *gfdNodeCreate(void)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);

    if (pNode != NULL) {
        pNode->link.root = pNode;
        pNode->link.skinBoneIndex = -1;
        pNode->link.terminate = 0;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->visibility = 1.0f;
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->transform.rotate.x = 0.0f;
        pNode->transform.rotate.y = 0.0f;
        pNode->transform.rotate.z = 0.0f;
        pNode->transform.rotate.w = 1.0f;
        pNode->name.flags = 0;
        pNode->localTm.col0.x = 1.0f;
        pNode->localTm.col0.y = 0.0f;
        pNode->localTm.col0.z = 0.0f;
        pNode->localTm.col0.w = 0.0f;
        pNode->localTm.col1.x = 0.0f;
        pNode->localTm.col1.y = 1.0f;
        pNode->localTm.col2.z = 1.0f;
        pNode->localTm.col2.w = 0.0f;
        pNode->localTm.col3.x = 0.0f;
        pNode->localTm.col3.y = 0.0f;
        pNode->localTm.col3.z = 0.0f;
        pNode->localTm.col3.w = 1.0f;
        pNode->worldTm.col0.x = 1.0f;
        pNode->worldTm.col0.y = 0.0f;
        pNode->worldTm.col0.z = 0.0f;
        pNode->worldTm.col0.w = 0.0f;
        pNode->worldTm.col1.x = 0.0f;
        pNode->worldTm.col1.y = 1.0f;
        pNode->worldTm.col2.z = 1.0f;
        pNode->worldTm.col2.w = 0.0f;
        pNode->worldTm.col3.x = 0.0f;
        pNode->worldTm.col3.y = 0.0f;
        pNode->worldTm.col3.z = 0.0f;
        pNode->worldTm.col3.w = 1.0f;
        pNode->transform.translate.x = 0.0f;
        pNode->transform.translate.y = 0.0f;
        pNode->transform.translate.z = 0.0f;
        pNode->transform.scale.x = 1.0f;
        pNode->transform.scale.y = 1.0f;
        pNode->transform.scale.z = 1.0f;
        pNode->property = NULL;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        pNode->localTm.col1.z = 0.0f;
        pNode->localTm.col1.w = 0.0f;
        pNode->localTm.col2.x = 0.0f;
        pNode->localTm.col2.y = 0.0f;
        pNode->worldTm.col1.z = 0.0f;
        pNode->worldTm.col1.w = 0.0f;
        pNode->worldTm.col2.x = 0.0f;
        pNode->worldTm.col2.y = 0.0f;
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 23/52 words differ
gfdNode *gfdNodeCreate(void)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);

    if (pNode != NULL)
    {
        pNode->link.root = pNode;
        pNode->link.skinBoneIndex = -1;
        pNode->link.terminate = 0;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->visibility = 1.0f;
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->transform.rotate.x = 0.0f;
        pNode->transform.rotate.y = 0.0f;
        pNode->transform.rotate.z = 0.0f;
        pNode->transform.rotate.w = 1.0f;
        pNode->name.flags = 0;
        pNode->localTm.col0.y = 0.0f;
        pNode->localTm.col0.z = 0.0f;
        pNode->localTm.col0.w = 0.0f;
        pNode->localTm.col1.y = 1.0f;
        pNode->localTm.col2.z = 1.0f;
        pNode->localTm.col2.w = 0.0f;
        pNode->localTm.col3.x = 0.0f;
        pNode->localTm.col3.y = 0.0f;
        pNode->localTm.col3.w = 1.0f;
        pNode->worldTm.col0.x = 1.0f;
        pNode->worldTm.col0.y = 0.0f;
        pNode->worldTm.col0.z = 0.0f;
        pNode->worldTm.col0.w = 0.0f;
        pNode->worldTm.col1.y = 1.0f;
        pNode->worldTm.col2.z = 1.0f;
        pNode->worldTm.col2.w = 0.0f;
        pNode->worldTm.col3.x = 0.0f;
        pNode->worldTm.col3.y = 0.0f;
        pNode->worldTm.col3.w = 1.0f;
        pNode->localTm.col0.x = 1.0f;
        pNode->transform.translate.x = 0.0f;
        pNode->transform.translate.y = 0.0f;
        pNode->transform.translate.z = 0.0f;
        pNode->transform.scale.x = 1.0f;
        pNode->transform.scale.y = 1.0f;
        pNode->transform.scale.z = 1.0f;
        pNode->property = NULL;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        pNode->localTm.col1.z = 0.0f;
        pNode->localTm.col1.w = 0.0f;
        pNode->localTm.col2.x = 0.0f;
        pNode->localTm.col2.y = 0.0f;
        pNode->worldTm.col1.z = 0.0f;
        pNode->worldTm.col1.w = 0.0f;
        pNode->worldTm.col2.x = 0.0f;
        pNode->worldTm.col2.y = 0.0f;
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 10/52 words differ
gfdNode *gfdNodeCreate(void)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);

    if (pNode != NULL)
    {
        pNode->link.root = pNode;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->link.skinBoneIndex = -1;
        pNode->link.terminate = 0;
        pNode->visibility = 1.0f;
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->transform.rotate.x = 0.0f;
        pNode->transform.rotate.y = 0.0f;
        pNode->transform.rotate.z = 0.0f;
        pNode->transform.rotate.w = 1.0f;
        pNode->name.flags = 0;
        pNode->localTm.col0.x = 1.0f;
        pNode->localTm.col0.w = 0.0f;
        pNode->localTm.col1.x = 0.0f;
        pNode->localTm.col0.y = 0.0f;
        pNode->localTm.col0.z = 0.0f;
        pNode->localTm.col1.y = 1.0f;
        pNode->localTm.col2.z = 1.0f;
        pNode->localTm.col2.w = 0.0f;
        pNode->localTm.col3.x = 0.0f;
        pNode->localTm.col3.y = 0.0f;
        pNode->localTm.col3.z = 0.0f;
        pNode->localTm.col3.w = 1.0f;
        pNode->worldTm.col0.x = 1.0f;
        pNode->worldTm.col0.y = 0.0f;
        pNode->worldTm.col0.z = 0.0f;
        pNode->worldTm.col0.w = 0.0f;
        pNode->worldTm.col1.x = 0.0f;
        pNode->worldTm.col1.y = 1.0f;
        pNode->worldTm.col2.z = 1.0f;
        pNode->worldTm.col2.w = 0.0f;
        pNode->worldTm.col3.x = 0.0f;
        pNode->worldTm.col3.y = 0.0f;
        pNode->worldTm.col3.z = 0.0f;
        pNode->worldTm.col3.w = 1.0f;
        pNode->transform.translate.x = 0.0f;
        pNode->transform.translate.y = 0.0f;
        pNode->transform.translate.z = 0.0f;
        pNode->transform.scale.x = 1.0f;
        pNode->transform.scale.y = 1.0f;
        pNode->transform.scale.z = 1.0f;
        pNode->property = NULL;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        pNode->localTm.col1.z = 0.0f;
        pNode->localTm.col1.w = 0.0f;
        pNode->localTm.col2.x = 0.0f;
        pNode->localTm.col2.y = 0.0f;
        pNode->worldTm.col1.z = 0.0f;
        pNode->worldTm.col1.w = 0.0f;
        pNode->worldTm.col2.x = 0.0f;
        pNode->worldTm.col2.y = 0.0f;
    }
    return pNode;
}

#else
INCLUDE_ASM(gfdNodeCreate);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdNodeReleaseDelayed);
void gfdNodeDestroy(gfdNode *pNode)
{
    gfdNodeFinalize(pNode);
    gfdFreeListFree(gfdGlb.gfdNodeFreeList, pNode);
}

INCLUDE_ASM(gfdNodeRelease);
#ifdef NON_MATCHING
// 43/72 words differ
gfdNode *gfdNodeClone(gfdNode *pSrc)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);
    gfdObject *pObject;
    gfdObject *pClone;
    gfdProperty *pProperty;

    if (pNode != NULL)
    {
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->name.flags = 0;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        gfdNameCopy(&pNode->name, &pSrc->name);
        pNode->transform.rotate.x = pSrc->transform.rotate.x;
        pNode->transform.rotate.y = pSrc->transform.rotate.y;
        pNode->transform.rotate.z = pSrc->transform.rotate.z;
        pNode->transform.rotate.w = pSrc->transform.rotate.w;
        pNode->transform.translate.x = pSrc->transform.translate.x;
        pNode->transform.translate.y = pSrc->transform.translate.y;
        pNode->transform.translate.z = pSrc->transform.translate.z;
        pNode->transform.scale.x = pSrc->transform.scale.x;
        pNode->transform.scale.y = pSrc->transform.scale.y;
        pNode->transform.scale.z = pSrc->transform.scale.z;
        pNode->link.root = pNode;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->link.skinBoneIndex = pSrc->link.skinBoneIndex;
        pNode->link.terminate = 0;
        for (pObject = pSrc->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            if (gfdObjectIsCloneable(pObject))
            {
                pClone = gfdObjectClone(pObject);
                gfdObjectSetNode(pClone, pNode);
            }
        }
        pProperty = pSrc->property;
        if (pProperty != NULL)
        {
            pNode->property = pProperty;
            gfdAtomicIncrement(&pProperty->ref.count);
        }
        else
        {
            pNode->property = NULL;
        }
        pNode->visibility = pSrc->visibility;
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 3/72 words differ
gfdNode *gfdNodeClone(gfdNode *pSrc)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);
    gfdObject *pObject;
    gfdObject *pClone;
    gfdProperty *pProperty;

    if (pNode != NULL)
    {
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->name.flags = 0;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        gfdNameCopy(&pNode->name, &pSrc->name);
        pNode->transform.rotate.x = pSrc->transform.rotate.x;
        pNode->transform.rotate.y = pSrc->transform.rotate.y;
        pNode->transform.rotate.z = pSrc->transform.rotate.z;
        pNode->transform.rotate.w = pSrc->transform.rotate.w;
        pNode->transform.translate.x = pSrc->transform.translate.x;
        pNode->transform.translate.y = pSrc->transform.translate.y;
        pNode->transform.translate.z = pSrc->transform.translate.z;
        pNode->transform.scale.x = pSrc->transform.scale.x;
        pNode->transform.scale.y = pSrc->transform.scale.y;
        pNode->transform.scale.z = pSrc->transform.scale.z;
        pNode->link.root = pNode;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->link.skinBoneIndex = pSrc->link.skinBoneIndex;
        pNode->link.terminate = 0;
        for (pObject = pSrc->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            if (gfdObjectIsCloneable((u32 *)pObject) & 1)
            {
                pClone = gfdObjectClone(pObject);
                gfdObjectSetNode(pClone, pNode);
            }
        }
        pProperty = (gfdProperty *)pSrc->property;
        if (pProperty != NULL)
        {
            pNode->property = pProperty;
            gfdAtomicIncrement(&pProperty->ref.count);
        }
        else
        {
            pNode->property = NULL;
        }
        pNode->visibility = pSrc->visibility;
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 1/72 words differ
gfdNode *gfdNodeClone(gfdNode *pSrc)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);
    gfdObject *pObject;
    gfdObject *pClone;
    gfdProperty *pProperty;

    if (pNode != NULL)
    {
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->name.flags = 0;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        gfdNameCopy(&pNode->name, &pSrc->name);
        pNode->transform.rotate.x = pSrc->transform.rotate.x;
        pNode->transform.rotate.y = pSrc->transform.rotate.y;
        pNode->transform.rotate.z = pSrc->transform.rotate.z;
        pNode->transform.rotate.w = pSrc->transform.rotate.w;
        pNode->transform.translate.x = pSrc->transform.translate.x;
        pNode->transform.translate.y = pSrc->transform.translate.y;
        pNode->transform.translate.z = pSrc->transform.translate.z;
        pNode->transform.scale.x = pSrc->transform.scale.x;
        pNode->transform.scale.y = pSrc->transform.scale.y;
        pNode->transform.scale.z = pSrc->transform.scale.z;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->link.root = pNode;
        pNode->link.skinBoneIndex = pSrc->link.skinBoneIndex;
        pNode->link.terminate = 0;
        for (pObject = pSrc->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            if (gfdObjectIsCloneable(pObject) & 1)
            {
                pClone = gfdObjectClone(pObject);
                gfdObjectSetNode(pClone, pNode);
            }
        }
        pProperty = pSrc->property;
        if (pProperty != NULL)
        {
            pNode->property = pProperty;
            gfdAtomicIncrement(&pProperty->ref.count);
        }
        else
        {
            pNode->property = NULL;
        }
        pNode->visibility = pSrc->visibility;
    }
    return pNode;
}

#else
gfdNode *gfdNodeClone(gfdNode *pSrc)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(gfdGlb.gfdNodeFreeList);
    gfdObject *pObject;
    gfdObject *pClone;
    gfdProperty *pProperty;

    if (pNode != NULL)
    {
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->name.flags = 0;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        gfdNameCopy(&pNode->name, &pSrc->name);
        pNode->transform.rotate.x = pSrc->transform.rotate.x;
        pNode->transform.rotate.y = pSrc->transform.rotate.y;
        pNode->transform.rotate.z = pSrc->transform.rotate.z;
        pNode->transform.rotate.w = pSrc->transform.rotate.w;
        pNode->transform.translate.x = pSrc->transform.translate.x;
        pNode->transform.translate.y = pSrc->transform.translate.y;
        pNode->transform.translate.z = pSrc->transform.translate.z;
        pNode->transform.scale.x = pSrc->transform.scale.x;
        pNode->transform.scale.y = pSrc->transform.scale.y;
        pNode->transform.scale.z = pSrc->transform.scale.z;
        pNode->link.next = NULL;
        pNode->link.child = NULL;
        pNode->link.root = pNode;
        pNode->link.skinBoneIndex = pSrc->link.skinBoneIndex;
        pNode->link.terminate = 0;
        for (pObject = pSrc->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            if (gfdObjectIsCloneable(pObject))
            {
                pClone = gfdObjectClone(pObject);
                gfdObjectSetNode(pClone, pNode);
            }
        }
        pProperty = pSrc->property;
        if (pProperty != NULL)
        {
            pNode->property = pProperty;
            gfdAtomicIncrement(&((gfdReference *)pProperty)[14].count);
        }
        else
        {
            pNode->property = NULL;
        }
        pNode->visibility = pSrc->visibility;
    }
    return pNode;
}

#endif

#endif

#endif

INCLUDE_ASM(gfdNodeAttachChild);
INCLUDE_ASM(gfdNodeSetRootRecursive);
gfdNode *gfdNodeGetRoot(gfdNode *pNode)
{
    return pNode->link.root;
}

INCLUDE_ASM(gfdNodeEvaluateWorldTransform);
#ifdef NON_MATCHING
// 5/5 words differ
void gfdNodeSetTranslate(gfdNode *pNode, _VmathVector3 *pTranslate)
{
    gfdNodeTransform *pTransform = &pNode->transform;
    pTransform->translate.z = pTranslate->z;
    pTransform->translate.y = pTranslate->y;
    pTransform->translate.x = pTranslate->x;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void gfdNodeSetTranslate(gfdNode *pNode, _VmathVector3 *pTranslate)
{
    pNode->transform.translate.x = pTranslate->x;
    pNode->transform.translate.y = pTranslate->y;
    pNode->transform.translate.z = pTranslate->z;
}

#else
void gfdNodeSetTranslate(gfdNode *pNode, _VmathVector3 *pTranslate)
{
    pNode->transform.translate.x = pTranslate->x;
    pNode->transform.translate.y = pTranslate->y;
    pNode->transform.translate.z = pTranslate->z;
}

#endif

#endif

_VmathVector3 *gfdNodeGetTranslate(gfdNode *pNode)
{
    return &pNode->transform.translate;
}

void gfdNodeSetRotate(gfdNode *pNode, _VmathQuat *pRotate)
{
    pNode->transform.rotate.x = pRotate->x;
    pNode->transform.rotate.y = pRotate->y;
    pNode->transform.rotate.z = pRotate->z;
    pNode->transform.rotate.w = pRotate->w;
}


_VmathQuat *gfdNodeGetRotate(gfdNode *pNode)
{
    return &pNode->transform.rotate;
}

INCLUDE_ASM(gfdNodeSetRotateAxisAngle);
void gfdNodeSetScale(gfdNode *pNode, _VmathVector3 *pScale)
{
    pNode->transform.scale.x = pScale->x;
    pNode->transform.scale.y = pScale->y;
    pNode->transform.scale.z = pScale->z;
}


_VmathVector3 *gfdNodeGetScale(gfdNode *pNode)
{
    return &pNode->transform.scale;
}

_VmathMatrix4 *gfdNodeGetLocalTransform(gfdNode *pNode)
{
    return &pNode->localTm;
}

_VmathMatrix4 *gfdNodeGetWorldTransform(gfdNode *pNode)
{
    return &pNode->worldTm;
}

#ifdef NON_MATCHING
// 6/36 words differ
void gfdNodeSetWorldMatrix(gfdNode *pNode, _VmathMatrix4 *pMatrix)
{
    pNode->worldTm = *pMatrix;
}

#else
void gfdNodeSetWorldMatrix(gfdNode *pNode, _VmathMatrix4 *pMatrix)
{
    pNode->worldTm.col0.x = pMatrix->col0.x;
    pNode->worldTm.col0.y = pMatrix->col0.y;
    pNode->worldTm.col0.z = pMatrix->col0.z;
    pNode->worldTm.col0.w = pMatrix->col0.w;
    pNode->worldTm.col1.x = pMatrix->col1.x;
    pNode->worldTm.col1.y = pMatrix->col1.y;
    pNode->worldTm.col1.z = pMatrix->col1.z;
    pNode->worldTm.col1.w = pMatrix->col1.w;
    pNode->worldTm.col2.x = pMatrix->col2.x;
    pNode->worldTm.col2.y = pMatrix->col2.y;
    pNode->worldTm.col2.z = pMatrix->col2.z;
    pNode->worldTm.col2.w = pMatrix->col2.w;
    pNode->worldTm.col3.x = pMatrix->col3.x;
    pNode->worldTm.col3.y = pMatrix->col3.y;
    pNode->worldTm.col3.z = pMatrix->col3.z;
    pNode->worldTm.col3.w = pMatrix->col3.w;
}

#endif

#ifdef NON_MATCHING
// 26/32 words differ
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *pKey)
{
    gfdObject *pObject;

    if (pKey->keyType == 17) {
        pNode->transform.translate.x = pKey->translate.x;
        pNode->transform.translate.y = pKey->translate.y;
        pNode->transform.translate.z = pKey->translate.z;
        pNode->transform.rotate.x = pKey->rotate.x;
        pNode->transform.rotate.y = pKey->rotate.y;
        pNode->transform.rotate.z = pKey->rotate.z;
        pNode->transform.rotate.w = pKey->rotate.w;
        pNode->transform.scale.x = pKey->scale.x;
        pNode->transform.scale.y = pKey->scale.y;
        pNode->transform.scale.z = pKey->scale.z;
    } else {
        for (pObject = pNode->objectTail; pObject != NULL; pObject = pObject->prev) {
            gfdObjectApplyKey(pObject, (gfdKeyTrack *)pKey);
        }
    }
}

#else
#ifdef NON_MATCHING
// 19/32 words differ
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *pKey)
{
    gfdObject *pObject;

    if (pKey->keyType == 17)
    {
        f32 tx = pKey->translate.x;
        f32 ty = pKey->translate.y;
        f32 tz = pKey->translate.z;
        f32 rx;
        f32 ry;
        f32 rz;
        f32 rw;
        f32 sx;
        f32 sy;
        f32 sz;

        pNode->transform.translate.x = tx;
        pNode->transform.translate.y = ty;
        pNode->transform.translate.z = tz;
        rx = pKey->rotate.x;
        ry = pKey->rotate.y;
        rz = pKey->rotate.z;
        rw = pKey->rotate.w;
        pNode->transform.rotate.x = rx;
        pNode->transform.rotate.y = ry;
        pNode->transform.rotate.z = rz;
        pNode->transform.rotate.w = rw;
        sx = pKey->scale.x;
        sy = pKey->scale.y;
        sz = pKey->scale.z;
        pNode->transform.scale.x = sx;
        pNode->transform.scale.y = sy;
        pNode->transform.scale.z = sz;
    }
    else
    {
        for (pObject = pNode->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            gfdObjectApplyKey(pObject, (gfdKeyTrack *)pKey);
        }
    }
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *pKey)
{
    gfdObject *pObject;

    if (pKey->keyType == 17) {
        gfdVec3 translate = pKey->translate;
        f32 rotateX = pKey->rotate.x;
        f32 rotateY = pKey->rotate.y;
        f32 rotateZ = pKey->rotate.z;
        f32 rotateW = pKey->rotate.w;
        gfdVec3 scale = pKey->scale;

        pNode->transform.translate.x = translate.x;
        pNode->transform.translate.y = translate.y;
        pNode->transform.translate.z = translate.z;
        pNode->transform.rotate.x = rotateX;
        pNode->transform.rotate.y = rotateY;
        pNode->transform.rotate.z = rotateZ;
        pNode->transform.rotate.w = rotateW;
        pNode->transform.scale.x = scale.x;
        pNode->transform.scale.y = scale.y;
        pNode->transform.scale.z = scale.z;
    } else {
        for (pObject = pNode->objectTail; pObject != NULL; pObject = pObject->prev) {
            gfdObjectApplyKey(pObject, (gfdKeyTrack *)pKey);
        }
    }
}

#else
#ifdef NON_MATCHING
// 24/32 words differ
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *pKey)
{
    gfdObject *pObject;

    if (pKey->keyType == 17)
    {
        gfdVec3 translate = pKey->translate;
        f32 rotateZ;
        f32 rotateW;
        gfdVec3 scale;

        *(gfdVec3 *)&pNode->transform.translate = translate;
        rotateZ = pKey->rotate.z;
        rotateW = pKey->rotate.w;
        pNode->transform.rotate.x = pKey->rotate.x;
        pNode->transform.rotate.y = pKey->rotate.y;
        pNode->transform.rotate.z = rotateZ;
        pNode->transform.rotate.w = rotateW;
        scale = pKey->scale;
        *(gfdVec3 *)&pNode->transform.scale = scale;
    }
    else
    {
        for (pObject = pNode->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            gfdObjectApplyKey(pObject, (gfdKeyTrack *)pKey);
        }
    }
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *pKey)
{
    gfdObject *pObject;

    if (pKey->keyType == 17)
    {
        __builtin_memcpy(&pNode->transform.translate, &pKey->translate, sizeof(gfdVec3));
        __builtin_memcpy(&pNode->transform.rotate, &pKey->rotate, sizeof(gfdVec3));
        pNode->transform.rotate.w = pKey->rotate.w;
        __builtin_memcpy(&pNode->transform.scale, &pKey->scale, sizeof(gfdVec3));
    }
    else
    {
        for (pObject = pNode->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            gfdObjectApplyKey(pObject, (gfdKeyTrack *)pKey);
        }
    }
}

#else
INCLUDE_ASM(gfdNodeApplyKey);
#endif

#endif

#endif

#endif

#endif

void gfdNodeSetVisible(gfdNode *pNode, char visible)
{
    gfdObject *pObject;

    for (pObject = pNode->objectTail; pObject; pObject = pObject->prev)
    {
        gfdObjectSetVisible(pObject, visible & 1);
    }
}

void gfdNodeSetCulled(gfdNode *pNode, char cull)
{
    gfdObject *pObject;

    for (pObject = pNode->objectTail; pObject; pObject = pObject->prev)
    {
        gfdObjectSetCulled(pObject, cull & 1);
    }
}

INCLUDE_ASM(gfdNodeStreamRead);
s32 gfdNodeStreamWrite(gfdStream *pStream, gfdNode *pNode)
{
    return gfdNodeStreamWriteInside(pStream, pNode, 0);
}

INCLUDE_ASM(gfdNodeStreamWriteInside);
gfdNode *gfdNodeCloneTree(gfdNode *pNode)
{
    return gfdNodeCloneHierarchy(pNode, NULL, 1);
}

#ifdef NON_MATCHING
// 11/56 words differ
gfdNode *gfdNodeCloneHierarchy(gfdNode *pNode, gfdNode *pRoot, char ignoreTerminate)
{
    gfdNode *pClone;
    gfdNode *pRootNode;
    gfdNode *pChild;
    gfdNode *pCloned;
    gfdNode *pReversed;
    gfdNode *pNext;

    if (pNode->link.terminate && (ignoreTerminate & 1) == 0)
    {
        return NULL;
    }
    pClone = gfdNodeClone(pNode);
    if (pClone == NULL)
    {
        return NULL;
    }
    pRootNode = pClone;
    if (pRoot != NULL)
    {
        pRootNode = pRoot;
        pClone->link.root = pRoot;
    }
    pChild = (gfdNode *)pNode->link.child;
    if (pChild != NULL)
    {
        pReversed = NULL;
        do
        {
            if (!pChild->link.terminate)
            {
                pCloned = gfdNodeCloneHierarchy(pChild, pRootNode, 0);
                if (pCloned == NULL)
                {
                    gfdNodeReleaseRecursive(pClone, 1);
                    return NULL;
                }
                pCloned->link.next = pReversed;
                pReversed = pCloned;
                pCloned->object.parent = pClone;
            }
            pChild = pChild->link.next;
        } while (pChild != NULL);
        if (pReversed != NULL)
        {
            void *pHead = pClone->link.child;
            do
            {
                pNext = pReversed->link.next;
                pReversed->link.next = pHead;
                pClone->link.child = (gfdNodeLink_tag_8_t *)pReversed;
                pHead = pReversed;
                pReversed = pNext;
            } while (pNext != NULL);
        }
    }
    return pClone;
}

#else
#ifdef NON_MATCHING
// 11/56 words differ
gfdNode *gfdNodeCloneHierarchy(gfdNode *pNode, gfdNode *pRoot, char ignoreTerminate)
{
    gfdNode *pClone;
    gfdNode *pRootNode;
    gfdNode *pChild;
    gfdNode *pCloned;
    gfdNode *pReversed;
    gfdNode *pNext;

    s16 terminate = pNode->link.terminate;

    if (terminate != 0 && (ignoreTerminate & 1) == 0)
    {
        return NULL;
    }
    pClone = gfdNodeClone(pNode);
    if (pClone == NULL)
    {
        return NULL;
    }
    pRootNode = pClone;
    if (pRoot != NULL)
    {
        pRootNode = pRoot;
        pClone->link.root = pRoot;
    }
    pChild = (gfdNode *)pNode->link.child;
    if (pChild != NULL)
    {
        pReversed = NULL;
        do
        {
            if (!pChild->link.terminate)
            {
                pCloned = gfdNodeCloneHierarchy(pChild, pRootNode, 0);
                if (pCloned == NULL)
                {
                    gfdNodeReleaseRecursive(pClone, 1);
                    return NULL;
                }
                pCloned->link.next = pReversed;
                pReversed = pCloned;
                pCloned->object.parent = pClone;
            }
            pChild = (gfdNode *)pChild->link.next;
        } while (pChild != NULL);
        while (pReversed != NULL)
        {
            pNext = (gfdNode *)pReversed->link.next;
            pReversed->link.next = pClone->link.child;
            pClone->link.child = (gfdNodeLink_tag_8_t *)pReversed;
            pReversed = pNext;
        }
    }
    return pClone;
}

#else
#ifdef NON_MATCHING
// 11/56 words differ
gfdNode *gfdNodeCloneHierarchy(gfdNode *pNode, gfdNode *pRoot, char ignoreTerminate)
{
    gfdNode *pClone;
    gfdNode *pRootNode;
    gfdNode *pChild;
    gfdNode *pCloned;
    gfdNode *pReversed;
    gfdNode *pNext;

    if (pNode->link.terminate != 0)
    {
        if (!(ignoreTerminate & 1))
        {
            return NULL;
        }
    }
    pClone = gfdNodeClone(pNode);
    if (pClone == NULL)
    {
        return NULL;
    }
    pRootNode = pClone;
    if (pRoot != NULL)
    {
        pRootNode = pRoot;
        pClone->link.root = pRoot;
    }
    pChild = (gfdNode *)pNode->link.child;
    if (pChild != NULL)
    {
        pReversed = NULL;
        do
        {
            if (!pChild->link.terminate)
            {
                pCloned = gfdNodeCloneHierarchy(pChild, pRootNode, 0);
                if (pCloned == NULL)
                {
                    gfdNodeReleaseRecursive(pClone, 1);
                    return NULL;
                }
                pCloned->link.next = pReversed;
                pReversed = pCloned;
                pCloned->object.parent = pClone;
            }
            pChild = pChild->link.next;
        } while (pChild != NULL);
        if (pReversed != NULL)
        {
            gfdNode *pHead = (gfdNode *)pClone->link.child;
            do
            {
                pNext = pReversed->link.next;
                pReversed->link.next = pHead;
                pClone->link.child = (gfdNodeLink_tag_8_t *)pReversed;
                pHead = pReversed;
                pReversed = pNext;
            } while (pNext != NULL);
        }
    }
    return pClone;
}

#else
#ifdef NON_MATCHING
// 11/56 words differ
gfdNode *gfdNodeCloneHierarchy(gfdNode *pNode, gfdNode *pRoot, char ignoreTerminate)
{
    gfdNode *pClone;
    gfdNode *pRootNode;
    gfdNode *pChild;
    gfdNode *pCloned;
    gfdNode *pReversed;
    gfdNode *pNext;

    if (pNode->link.terminate != 0)
    {
        if (!(ignoreTerminate & 1))
        {
            return NULL;
        }
    }
    pClone = gfdNodeClone(pNode);
    if (pClone == NULL)
    {
        return NULL;
    }
    pRootNode = pClone;
    if (pRoot != NULL)
    {
        pRootNode = pRoot;
        pClone->link.root = pRoot;
    }
    pChild = (gfdNode *)pNode->link.child;
    if (pChild != NULL)
    {
        pReversed = NULL;
        do
        {
            if (!pChild->link.terminate)
            {
                pCloned = gfdNodeCloneHierarchy(pChild, pRootNode, 0);
                if (pCloned == NULL)
                {
                    gfdNodeReleaseRecursive(pClone, 1);
                    return NULL;
                }
                pCloned->link.next = pReversed;
                pReversed = pCloned;
                pCloned->object.parent = pClone;
            }
            pChild = pChild->link.next;
        } while (pChild != NULL);
        while (pReversed != NULL)
        {
            pNext = pReversed->link.next;
            pReversed->link.next = (gfdNode *)pClone->link.child;
            pClone->link.child = (gfdNodeLink_tag_8_t *)pReversed;
            pReversed = pNext;
        }
    }
    return pClone;
}

#else
INCLUDE_ASM(gfdNodeCloneHierarchy);
#endif

#endif

#endif

#endif

void gfdNodeReleaseHierarchy(gfdNode *pHierarchy)
{
    gfdNodeReleaseRecursive(pHierarchy, 1);
}

INCLUDE_ASM(gfdNodeReleaseRecursive);
INCLUDE_ASM(gfdNodeEvaluateTransformHierarchy);
j_gfdNode_FA9D70_ret_t *j_gfdNodeEvaluateTransformHierarchy(gfdNode *pNode)
{
    return (j_gfdNode_FA9D70_ret_t *)gfdNodeEvaluateTransformHierarchy(pNode);
}

gfdNode *gfdNodeStreamReadHierarchy(gfdStream *pStream)
{
    gfdNode *pNode;
    gfdNode *pChild;
    gfdNode *pParent;
    gfdNode *pPrev;
    gfdNode *pCur;
    s32 count;
    s32 i;

    pNode = gfdNodeStreamRead(pStream);
    count = gfdStreamReadInt32(pStream);
    for (i = 0; i < count; i++) {
        pChild = gfdNodeStreamReadHierarchy(pStream);
        pParent = pChild->object.parent;
        if (pParent != NULL) {
            pCur = (gfdNode *)pParent->link.child;
            if (pCur == pChild) {
                pParent->link.child = (gfdNodeLink_tag_8_t *)pChild->link.next;
            } else {
                do {
                    pPrev = pCur;
                    pCur = pCur->link.next;
                } while (pCur != pChild);
                pPrev->link.next = pChild->link.next;
            }
            pChild->object.parent = NULL;
            pChild->link.next = NULL;
            gfdNodeSetRootRecursive(pChild, pChild);
        }
        pChild->link.next = (gfdNode *)pNode->link.child;
        pNode->link.child = (gfdNodeLink_tag_8_t *)pChild;
        pChild->object.parent = pNode;
        gfdNodeSetRootRecursive(pChild, pNode->link.root);
    }
    return pNode;
}

s32 gfdNodeStreamWriteHierarchy(gfdStream *pStream, gfdNode *pRoot)
{
    return gfdNodeStreamWriteHierarchyInsideRecursive(pStream, pRoot, 0, 1);
}

gfdNode *gfdNodeFindHierarchyByName(gfdNode *pRoot, char *pName)
{
    u32 hash = gfdHash32CRCCalc(pName, j_strlen_got(pName));

    return (gfdNameEqualStringHash(&pRoot->name, pName, hash) & 1) ? pRoot : gfdNodeFindHierarchyByNameRecursive(pRoot, pName, hash, 1);
}


gfdNode *gfdNodeFindHierarchyByNameRecursive(gfdNode *pNode, char *pName, u32 hash, bool root)
{
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate)
    {
        if (!(root & 1))
        {
            return NULL;
        }
    }
    if (gfdNameEqualStringHash(&pNode->name, pName, hash) & 1)
    {
        return pNode;
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        pFound = gfdNodeFindHierarchyByNameRecursive(pChild, pName, hash, 0);
        if (pFound)
        {
            return pFound;
        }
    }
    return NULL;
}


gfdNode *gfdNodeFindByHelperID(gfdNodeHierarchy *pRoot, u32 helperId)
{
    if (pRoot)
    {
        return gfdNodeFindByHelperIDRecursive(pRoot, helperId, 1);
    }
    return NULL;
}

gfdNode *gfdNodeFindByHelperIDRecursive(gfdNodeHierarchy *pHierarchy, u32 helperId, bool ignoreTerminate)
{
    gfdNode *pNode = (gfdNode *)pHierarchy;
    gfdPropertyChunk *pChunk;
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate && !(ignoreTerminate & 1))
    {
        return NULL;
    }
    if (pNode->property)
    {
        pChunk = gfdPropertyFind(pNode->property, "gfdHelperID");
        if (pChunk && pChunk->value == helperId)
        {
            return pNode;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        pFound = gfdNodeFindByHelperIDRecursive((gfdNodeHierarchy *)pChild, helperId, 0);
        if (pFound)
        {
            return pFound;
        }
    }
    return NULL;
}


u32 gfdNodeGetCount(gfdNode *pNode)
{
    return gfdNodeGetCountRecursive(pNode, true);
}

u32 gfdNodeGetCountRecursive(gfdNode *pNode, bool ignoreTerminate)
{
    u32 count;
    gfdNode *pChild;

    if (pNode->link.terminate && !ignoreTerminate)
    {
        return 0;
    }
    count = 1;
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        count += gfdNodeGetCountRecursive(pChild, false);
    }
    return count;
}

u32 gfdNodeCollect(gfdNode *pNode, gfdItemArray *pArray)
{
    return gfdNodeCollectRecursive(pNode, pArray, 1);
}

u32 gfdNodeCollectRecursive(gfdNode *pNode, gfdItemArray *pArray, bool ignoreTerminate)
{
    u32 count;
    gfdNode *pChild;

    if (pNode->link.terminate && (ignoreTerminate & 1) == 0)
    {
        return 0;
    }
    gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
    count = 1;
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        count += gfdNodeCollectRecursive(pChild, pArray, 0);
    }
    return count;
}


u32 gfdNodeGetObjectCount(gfdNode *pNode, u32 type)
{
    return gfdNodeGetObjectCountRecursive(pNode, type, 1);
}

u32 gfdNodeGetObjectCountRecursive(gfdNode *pNode, u32 type, bool ignoreTerminate)
{
    u32 count;
    gfdObject *pObject;
    gfdNode *pChild;

    if (pNode->link.terminate && !(ignoreTerminate & 1))
    {
        return 0;
    }
    count = type == 3;
    for (pObject = pNode->objectTail; pObject; pObject = pObject->prev)
    {
        count += (type == 0) | (pObject->id == type);
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        count += gfdNodeGetObjectCountRecursive(pChild, type, 0);
    }
    return count;
}


u32 gfdNodeCollectObject(gfdNode *pNode, u32 type, gfdItemArray *pArray)
{
    return gfdNodeCollectObjectRecursive(pNode, type, pArray, 1);
}

u32 gfdNodeCollectObjectRecursive(gfdNode *pNode, u32 type, gfdItemArray *pArray, bool ignoreTerminate)
{
    u32 count;
    gfdObject *pObject;
    gfdNode *pChild;

    if (pNode->link.terminate && (ignoreTerminate & 1) == 0)
    {
        return 0;
    }
    count = 0;
    if (type == 3)
    {
        gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
        count = 1;
    }
    pObject = pNode->objectTail;
    if (pObject != NULL)
    {
        if (type == 0)
        {
            do
            {
                gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pObject;
                pObject = pObject->prev;
                count++;
            } while (pObject != NULL);
        }
        else
        {
            do
            {
                if (pObject->id == type)
                {
                    gfdItemArrayNewEntry_ret_t *pEntry = gfdItemArrayNewEntry(pArray, 0);
                    count++;
                    pEntry->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pObject;
                }
                pObject = pObject->prev;
            } while (pObject != NULL);
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = pChild->link.next)
    {
        count += gfdNodeCollectObjectRecursive(pChild, type, pArray, 0);
    }
    return count;
}


u32 gfdNodeCollectHelper(gfdNodeHierarchy *node, gfdItemArray *pArray)
{
    return gfdNodeCollectHelperRecursive(node, pArray, true);
}

u32 gfdNodeCollectHelperRecursive(gfdNodeHierarchy *pHierarchy, gfdItemArray *pArray, bool ignoreTerminate)
{
    gfdNode *pNode = (gfdNode *)pHierarchy;
    u32 count;
    gfdNode *pChild;

    if (pNode->link.terminate && !ignoreTerminate)
    {
        return 0;
    }
    count = 0;
    if (pNode->property && gfdPropertyFind(pNode->property, "gfdHelperID"))
    {
        gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pHierarchy;
        count = 1;
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        count += gfdNodeCollectHelperRecursive((gfdNodeHierarchy *)pChild, pArray, false);
    }
    return count;
}

#ifdef NON_MATCHING
// 36/76 words differ
s32 gfdNodeStreamWriteHierarchyInsideRecursive(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit, char root)
{
    s32 size;
    s32 count;
    s32 i;
    gfdItemArray *pChildren;
    gfdNode *pChild;

    if (pNode->link.terminate && (root & 1) == 0)
    {
        return 0;
    }
    size = gfdNodeStreamWriteInside(pStream, pNode, exclusionBit);
    if (pNode->link.child == NULL)
    {
        return gfdStreamWriteInt32(pStream, 0) + size;
    }
    pChildren = gfdItemArrayCreateHint(128, 8, NULL, 0xFF000007);
    pChild = (gfdNode *)pNode->link.child;
    do
    {
        if (!pChild->link.terminate)
        {
            gfdItemArrayNewEntry(pChildren, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pChild;
        }
        pChild = pChild->link.next;
    } while (pChild != NULL);
    count = pChildren->count;
    size += gfdStreamWriteInt32(pStream, count);
    for (i = count - 1; i >= 0; i--)
    {
        u8 *pItems = (u8 *)pChildren->buffer;
        gfdNode *pItem = *(gfdNode **)(pItems + pChildren->element * (s64)i);

        size += gfdNodeStreamWriteHierarchyInsideRecursive(pStream, pItem, exclusionBit, 0);
    }
    gfdItemArrayRelease(pChildren);
    return size;
}

#else
#ifdef NON_MATCHING
// 39/76 words differ
s32 gfdNodeStreamWriteHierarchyInsideRecursive(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit, char root)
{
    s32 size;
    s32 count;
    s32 index;
    gfdItemArray *pChildren;
    gfdNode *pChild;

    if (pNode->link.terminate)
    {
        if ((root & 1) == 0)
        {
            return 0;
        }
    }
    size = gfdNodeStreamWriteInside(pStream, pNode, exclusionBit);
    if (pNode->link.child == NULL)
    {
        return gfdStreamWriteInt32(pStream, 0) + size;
    }
    pChildren = gfdItemArrayCreateHint(128, 8, NULL, 0xFF000007);
    pChild = (gfdNode *)pNode->link.child;
    do
    {
        if (!pChild->link.terminate)
        {
            gfdItemArrayNewEntry(pChildren, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pChild;
        }
        pChild = pChild->link.next;
    } while (pChild != NULL);
    count = pChildren->count;
    size = gfdStreamWriteInt32(pStream, count) + size;
    if (count >= 1)
    {
        index = count + 1;
        do
        {
            size = gfdNodeStreamWriteHierarchyInsideRecursive(pStream, *(gfdNode **)((u8 *)pChildren->buffer + pChildren->element * (s64)(index - 2)), exclusionBit, 0) + size;
            index--;
        } while (index > 1);
    }
    gfdItemArrayRelease(pChildren);
    return size;
}

#else
#ifdef NON_MATCHING
// 39/76 words differ
s32 gfdNodeStreamWriteHierarchyInsideRecursive(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit, char root)
{
    s32 size;
    s32 count;
    s32 index;
    gfdItemArray *pChildren;
    gfdNode *pChild;

    if (pNode->link.terminate != 0 && !(root & 1))
    {
        return 0;
    }
    size = gfdNodeStreamWriteInside(pStream, pNode, exclusionBit);
    if (pNode->link.child != NULL)
    {
        pChildren = gfdItemArrayCreateHint(128, 8, NULL, 0xFF000007);
        pChild = (gfdNode *)pNode->link.child;
        do
        {
            if (!pChild->link.terminate)
            {
                gfdItemArrayNewEntry(pChildren, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pChild;
            }
            pChild = pChild->link.next;
        } while (pChild != NULL);
        count = pChildren->count;
        size = gfdStreamWriteInt32(pStream, count) + size;
        if (count >= 1)
        {
            index = count + 1;
            do
            {
                s32 slot = index - 2;
                gfdNode *pItem = *(gfdNode **)((u8 *)pChildren->buffer + (s64)pChildren->element * (s64)slot);

                size = gfdNodeStreamWriteHierarchyInsideRecursive(pStream, pItem, exclusionBit, 0) + size;
                index--;
            } while (index > 1);
        }
        gfdItemArrayRelease(pChildren);
    }
    else
    {
        size = gfdStreamWriteInt32(pStream, 0) + size;
    }
    return size;
}

#else
#ifdef NON_MATCHING
// 53/72 words differ
s32 gfdNodeStreamWriteHierarchyInsideRecursive(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit, char root)
{
    s32 size;
    s32 count;
    s32 index;
    gfdItemArray *pChildren;
    gfdNode *pChild;

    if (pNode->link.terminate != 0 && !(root & 1))
    {
        return 0;
    }
    size = gfdNodeStreamWriteInside(pStream, pNode, exclusionBit);
    if (pNode->link.child == NULL)
    {
        return gfdStreamWriteInt32(pStream, 0) + size;
    }
    pChildren = gfdItemArrayCreateHint(128, 8, NULL, 0xFF000007);
    for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = pChild->link.next)
    {
        if (!pChild->link.terminate)
        {
            gfdItemArrayNewEntry(pChildren, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pChild;
        }
    }
    count = pChildren->count;
    size = gfdStreamWriteInt32(pStream, count) + size;
    index = count;
    while (index-- > 0)
    {
        gfdNode **ppItem = (gfdNode **)((u8 *)pChildren->buffer + (s64)pChildren->element * index);

        size = gfdNodeStreamWriteHierarchyInsideRecursive(pStream, *ppItem, exclusionBit, 0) + size;
    }
    gfdItemArrayRelease(pChildren);
    return size;
}

#else
INCLUDE_ASM(gfdNodeStreamWriteHierarchyInsideRecursive);
#endif

#endif

#endif

#endif
