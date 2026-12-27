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
#ifdef NON_MATCHING
// 7/16 words differ
gfdTask *sprImageManagerGetTask(void)
{
    gfdTask *task = (gfdTask *)sprImageManagerUid;

    if (sprImageManagerUid) {
        task = gfdTaskFindByUID(sprImageManagerUid);
        if (task) {
            utlListWork_s **work = (utlListWork_s **)task->workData;
            if (work) {
                return (gfdTask *)utlListRemoveNodeAll(*work);
            }
        }
    }
    return task;
}
#else
INCLUDE_ASM(sprImageManagerGetTask);
#endif

#endif

INCLUDE_ASM(sprImageManagerAddEntry);
void sprImageJobRelease(gfdTexture **pRes)
{
    gfdMemAllocCore_ret_t *params;

    if (pRes[0] && gfdTextureCheckPrepared(pRes[0])) {
        gfdTextureReleaseInside((gfdName *)pRes[0]);
        pRes[0] = NULL;
    }
    if (pRes[1] && gfdMeshCheckPrepared((gfdMesh *)pRes[1])) {
        gfdSceneRemoveDelayed(gfdRenderGetState(1), (gfdObject *)pRes[1]);
        gfdMeshSetNode((gfdMesh *)pRes[1], NULL);
        gfdMeshReleaseDelayed((gfdMesh *)pRes[1]);
        pRes[1] = NULL;
    }
    if (pRes[2]) {
        gfdNodeReleaseDelayed((gfdNode *)pRes[2]);
        pRes[2] = NULL;
    }
    if (pRes[0] || pRes[1]) {
        params = gfdMemAllocCore(16);
        params->pList = (gfdMemAllocCore_ret_t_0_t *)pRes[0];
        params->pData = (gfdMemAllocCore_ret_t_8_t *)pRes[1];
        gfdTaskStartCore(NULL, "imgJobRelease", 9, 0, 0, 0, (s32 (*)(gfdTask *, f32))sprImageManagerRelease, NULL, (void (*)(gfdTask *))sprImageManagerFreeWork, params, NULL);
    }
    gfdMemFree(pRes);
}


utlListNodeWork_s *sprImageManagerGetNode(u32 id)
{
    gfdTask_tag_48_t *pWorkData = gfdTaskFindByUID(sprImageManagerUid)->workData;
    utlListWork_s *list = (utlListWork_s *)pWorkData->flags;
    utlListNodeWork_s *node;

    if (id) {
        node = (utlListNodeWork_s *)utlListGetNodeDataFromID(list, id);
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

utlListNodeWork_s *sprImageManagerGetTailNode(u32 id)
{
    gfdTask_tag_48_t *pWorkData = gfdTaskFindByUID(sprImageManagerUid)->workData;
    utlListWork_s *list = (utlListWork_s *)pWorkData->flags;
    utlListNodeWork_s *node;

    if (id) {
        node = (utlListNodeWork_s *)utlListGetNodeDataFromID(list, id);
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
