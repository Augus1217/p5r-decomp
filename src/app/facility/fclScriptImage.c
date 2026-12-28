#include "include_asm.h"
#include "app/facility/fclScriptImage.h"
#include "app/script/scrTraceCode.h"
#include "app/graphics/sprImage.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"

INCLUDE_ASM(fclScript_IMG_CREATE);
s64 fclScript_IMG_DELETE(void)
{
    s32 id = scrGetIntPara(0);
    utlListWork_s *list;
    utlListNodeGetData_ret_t *node;

    if (id < 0) {
        if (sprImageManagerUid != 0) {
            gfdTask *task = gfdTaskFindByUID(sprImageManagerUid);
            if (task != NULL) {
                gfdTask_tag_48_t *work = task->workData;
                if (work != NULL) {
                    utlListNodeWork_s *it = utlListGetNodeHead((utlListWork_s *)work->flags);
                    while (it != NULL) {
                        node = utlListNodeGetData(it);
                        node->entryFlags |= 0x20000;
                        it = utlListNodeGetNext(it);
                    }
                }
            }
        }
        return 1;
    }
    gfdTask_tag_48_t *pWorkData = gfdTaskFindByUID(sprImageManagerUid)->workData;
    list = (utlListWork_s *)pWorkData->flags;
    if (id != 0) {
        node = (utlListNodeGetData_ret_t *)utlListGetNodeDataFromID(list, id);
        if (node == NULL) {
            return 1;
        }
    } else {
        utlListNodeWork_s *tail = utlListGetNodeTail(list);
        if (tail == NULL) {
            return 1;
        }
        node = utlListNodeGetData(tail);
        if (node == NULL) {
            return 1;
        }
    }
    node->entryFlags |= 0x20000;
    return 1;
}

s64 fclScript_IMG_LOAD_CALL(void)
{
    s32 id = scrGetIntPara(0);
    gfdTask_tag_48_t *pWorkData = gfdTaskFindByUID(sprImageManagerUid)->workData;
    utlListWork_s *list = (utlListWork_s *)pWorkData->flags;
    utlListNodeGetData_ret_t *node;

    if (id != 0) {
        node = (utlListNodeGetData_ret_t *)utlListGetNodeDataFromID(list, id);
        if (node == NULL) {
            return 1;
        }
    } else {
        utlListNodeWork_s *tail = utlListGetNodeTail(list);
        if (tail == NULL) {
            return 1;
        }
        node = utlListNodeGetData(tail);
        if (node == NULL) {
            return 1;
        }
    }
    node->entryFlags |= 0x40000;
    return 1;
}

#ifdef NON_MATCHING
// 12/29 words differ
s64 fclScript_IMG_LOAD_SYNC(void)
{
    s32 id = scrGetIntPara(0);
    gfdTask_tag_48_t *pWorkData = gfdTaskFindByUID(sprImageManagerUid)->workData;
    utlListWork_s *list = (utlListWork_s *)pWorkData->flags;
    utlListNodeGetData_ret_t *node;

    if (id != 0) {
        node = (utlListNodeGetData_ret_t *)utlListGetNodeDataFromID(list, id);
        if (node == NULL) {
            return 1;
        }
    } else {
        utlListNodeWork_s *tail = utlListGetNodeTail(list);
        if (tail == NULL) {
            return 1;
        }
        node = utlListNodeGetData(tail);
        if (node == NULL) {
            return 1;
        }
    }
    return ((u8)node->entryFlags & 1) != 0;
}

#else
INCLUDE_ASM(fclScript_IMG_LOAD_SYNC);
#endif

INCLUDE_ASM(fclScript_IMG_ANIM_CALL);
#ifdef NON_MATCHING
// 5/9 words differ
s64 fclScript_IMG_ANIM_SYNC(void)
{
    s32 id = scrGetIntPara(0);
    return fclImageCheckAnimEnd(id) & 1;
}

#else
INCLUDE_ASM(fclScript_IMG_ANIM_SYNC);
#endif

INCLUDE_ASM(fclScript_IMG_DSP);
INCLUDE_ASM(fclScript_IMG_CLS);
INCLUDE_ASM(sprMeshGetViewNode);
INCLUDE_ASM(sprCalcMatrixDistance);
#ifdef NON_MATCHING
// 8/37 words differ
s64 sprImageManagerRelease(gfdTask *pTask)
{
    gfdTask_tag_48_t *work = pTask->workData;

    if (work->flags != NULL && (gfdTextureCheckPrepared((gfdTexture *)work->flags) & 1) != 0) {
        gfdTextureReleaseInside((gfdName *)work->flags);
        work->flags = NULL;
    }
    if (work->pWorkPart != NULL && gfdMeshCheckPrepared((gfdMesh *)work->pWorkPart)) {
        gfdSceneRemoveDelayed(gfdRenderGetState(1), (gfdObject *)work->pWorkPart);
        gfdMeshSetNode((gfdMesh *)work->pWorkPart, NULL);
        gfdMeshReleaseDelayed((gfdMesh *)work->pWorkPart);
        work->pWorkPart = NULL;
    }
    if (work->flags != NULL) {
        return 0;
    }
    if (work->pWorkPart != NULL) {
        return 0;
    }
    return -1;
}

#else
INCLUDE_ASM(sprImageManagerRelease);
#endif

s64 sprImageManagerFreeWork(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}
