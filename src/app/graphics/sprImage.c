#include "include_asm.h"
#include "app/graphics/sprImage.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/facility/fclScriptImage.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldFBN.h"
#include "app/utility/utlList.h"

INCLUDE_ASM(sprImageManagerCreate);
INCLUDE_ASM(sprImageManagerUpdate);
INCLUDE_ASM(sprImageManagerDestroy);
#ifdef NON_MATCHING
// 6/13 words differ
gfdTask *sprImageManagerGetTask(void)
{
    if (!sprImageManagerUid) {
        return NULL;
    }
    gfdTask *task = gfdTaskFindByUID(sprImageManagerUid);
    if (task) {
        gfdTask_tag_48_t *work = task->workData;
        if (work) {
            return (gfdTask *)utlListRemoveNodeAll((utlListWork_s *)work->flags);
        }
    }
    return task;
}
#else
INCLUDE_ASM(sprImageManagerGetTask);
#endif

INCLUDE_ASM(sprImageManagerAddEntry);
#ifdef NON_MATCHING
// 54/62 words differ
void sprImageJobRelease(gfdTexture **a1)
{
    gfdMemAllocCore_ret_t *params;

    if (a1[0] && gfdTextureCheckPrepared(a1[0])) {
        gfdTextureReleaseInside((gfdName *)a1[0]);
        a1[0] = NULL;
    }
    if (a1[1] && gfdMeshCheckPrepared((gfdMesh *)a1[1])) {
        gfdSceneRemoveDelayed((gfdScene *)gfdRenderGetState(1), (gfdObject *)a1[1]);
        gfdMeshSetNode((gfdMesh *)a1[1], NULL);
        gfdMeshReleaseDelayed((gfdMesh *)a1[1]);
        a1[1] = NULL;
    }
    if (a1[2]) {
        gfdNodeReleaseDelayed((gfdNode *)a1[2]);
        a1[2] = NULL;
    }
    if (a1[0] || a1[1]) {
        params = gfdMemAllocCore(16);
        params->pList = (gfdMemAllocCore_ret_t_0_t *)a1[0];
        params->pData = (gfdMemAllocCore_ret_t_8_t *)a1[1];
        gfdTaskStartCore(NULL, "imgJobRelease", 9, 0, 0, 0, (s32 (*)(gfdTask *, f32))sprImageManagerRelease, NULL, (void (*)(gfdTask *))sprImageManagerFreeWork, params, NULL);
    }
    gfdMemFree(a1);
}

#else
INCLUDE_ASM(sprImageJobRelease);
#endif

utlListNodeWork_s *sprImageManagerGetNode(u32 a1)
{
    utlListWork_s *list = (utlListWork_s *)gfdTaskFindByUID(sprImageManagerUid)->workData->flags;
    utlListNodeWork_s *node;

    if (a1) {
        node = (utlListNodeWork_s *)utlListGetNodeDataFromID(list, a1);
        if (!node) {
            return node;
        }
    } else {
        node = utlListGetNodeTail(list);
        if (!node) {
            return node;
        }
        node = (utlListNodeWork_s *)utlListNodeGetData(node);
        if (!node) {
            return node;
        }
    }
    node->m_Flags |= 0x20000;
    return (utlListNodeWork_s *)1;
}

utlListNodeWork_s *sprImageManagerGetTailNode(u32 a1)
{
    utlListWork_s *list = (utlListWork_s *)gfdTaskFindByUID(sprImageManagerUid)->workData->flags;
    utlListNodeWork_s *node;

    if (a1) {
        node = (utlListNodeWork_s *)utlListGetNodeDataFromID(list, a1);
        if (!node) {
            return node;
        }
    } else {
        node = utlListGetNodeTail(list);
        if (!node) {
            return node;
        }
        node = (utlListNodeWork_s *)utlListNodeGetData(node);
        if (!node) {
            return node;
        }
    }
    node->m_Flags |= 0x40000;
    return (utlListNodeWork_s *)1;
}

INCLUDE_ASM(fclImageSetPlayParams);
INCLUDE_ASM(fclImageCheckAnimEnd);
INCLUDE_ASM(fclImageGetPlayCount);
