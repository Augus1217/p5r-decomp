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
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"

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
#ifdef NON_MATCHING
// 206/236 words differ
gfdNode *sprMeshGetViewNode(gfdMesh *pMesh)
{
    gfdNode *pNode;
    gfdCamera *pCamera;
    f32 tanHalf;
    f32 mA, mB, mC, mD, mE, mF, mG, mH, mI, mJ, mK, mL, mM, mN, mO, mP;
    f32 tmp0, tmp1, tmp2, tmp3, tmp4, tmp5, detInv;
    _VmathVector4 res0, res1, res2, res3;
    _VmathMatrix4 mtx;
    _VmathMatrix4 invView;

    if (pMesh == NULL || pMesh->hierarchy == NULL)
    {
        return NULL;
    }
    pNode = gfdMeshGetNode(pMesh);
    if (pNode == NULL)
    {
        return NULL;
    }
    gfdNodeEvaluateWorldTransform(pNode);
    pCamera = gfdRenderGetSceneCamera(1);
    tanHalf = j_tanf_got(pCamera->fovy * 0.017453292f * 0.5f);

    mA = pCamera->view.col0.x;
    mB = pCamera->view.col0.y;
    mC = pCamera->view.col0.z;
    mD = pCamera->view.col0.w;
    mE = pCamera->view.col1.x;
    mF = pCamera->view.col1.y;
    mG = pCamera->view.col1.z;
    mH = pCamera->view.col1.w;
    mI = pCamera->view.col2.x;
    mJ = pCamera->view.col2.y;
    mK = pCamera->view.col2.z;
    mL = pCamera->view.col2.w;
    mM = pCamera->view.col3.x;
    mN = pCamera->view.col3.y;
    mO = pCamera->view.col3.z;
    mP = pCamera->view.col3.w;
    tmp0 = (mK * mD) - (mC * mL);
    tmp1 = (mO * mH) - (mG * mP);
    tmp2 = (mB * mK) - (mJ * mC);
    tmp3 = (mF * mO) - (mN * mG);
    tmp4 = (mJ * mD) - (mB * mL);
    tmp5 = (mN * mH) - (mF * mP);
    res0.x = ((mJ * tmp1) - (mL * tmp3)) - (mK * tmp5);
    res0.y = ((mN * tmp0) - (mP * tmp2)) - (mO * tmp4);
    res0.z = ((mD * tmp3) + (mC * tmp5)) - (mB * tmp1);
    res0.w = ((mH * tmp2) + (mG * tmp4)) - (mF * tmp0);
    detInv = 1.0f / ((((mA * res0.x) + (mE * res0.y)) + (mI * res0.z)) + (mM * res0.w));
    res1.x = mI * tmp1;
    res1.y = mM * tmp0;
    res1.z = mA * tmp1;
    res1.w = mE * tmp0;
    res3.x = mI * tmp3;
    res3.y = mM * tmp2;
    res3.z = mA * tmp3;
    res3.w = mE * tmp2;
    res2.x = mI * tmp5;
    res2.y = mM * tmp4;
    res2.z = mA * tmp5;
    res2.w = mE * tmp4;
    tmp0 = (mI * mB) - (mA * mJ);
    tmp1 = (mM * mF) - (mE * mN);
    tmp2 = (mI * mD) - (mA * mL);
    tmp3 = (mM * mH) - (mE * mP);
    tmp4 = (mI * mC) - (mA * mK);
    tmp5 = (mM * mG) - (mE * mO);
    res2.x = ((mL * tmp1) - (mJ * tmp3)) + res2.x;
    res2.y = ((mP * tmp0) - (mN * tmp2)) + res2.y;
    res2.z = ((mB * tmp3) - (mD * tmp1)) - res2.z;
    res2.w = ((mF * tmp2) - (mH * tmp0)) - res2.w;
    res3.x = ((mJ * tmp5) - (mK * tmp1)) + res3.x;
    res3.y = ((mN * tmp4) - (mO * tmp0)) + res3.y;
    res3.z = ((mC * tmp1) - (mB * tmp5)) - res3.z;
    res3.w = ((mG * tmp0) - (mF * tmp4)) - res3.w;
    res1.x = ((mK * tmp3) - (mL * tmp5)) - res1.x;
    res1.y = ((mO * tmp2) - (mP * tmp4)) - res1.y;
    res1.z = ((mD * tmp5) - (mC * tmp3)) + res1.z;
    res1.w = ((mH * tmp4) - (mG * tmp2)) + res1.w;
    invView.col0.x = res0.x * detInv;
    invView.col0.y = res0.y * detInv;
    invView.col0.z = res0.z * detInv;
    invView.col0.w = res0.w * detInv;
    invView.col1.x = res1.x * detInv;
    invView.col1.y = res1.y * detInv;
    invView.col1.z = res1.z * detInv;
    invView.col1.w = res1.w * detInv;
    invView.col2.x = res2.x * detInv;
    invView.col2.y = res2.y * detInv;
    invView.col2.z = res2.z * detInv;
    invView.col2.w = res2.w * detInv;
    invView.col3.x = res3.x * detInv;
    invView.col3.y = res3.y * detInv;
    invView.col3.z = res3.z * detInv;
    invView.col3.w = res3.w * detInv;

    mtx.col0.x = 1.0f;
    mtx.col0.y = 0.0f;
    mtx.col0.z = 0.0f;
    mtx.col0.w = 0.0f;
    mtx.col1.x = 0.0f;
    mtx.col1.y = 1.0f;
    mtx.col1.z = 0.0f;
    mtx.col1.w = 0.0f;
    mtx.col2.x = 0.0f;
    mtx.col2.y = 0.0f;
    mtx.col2.z = 1.0f;
    mtx.col2.w = 0.0f;
    mtx.col3.x = 0.0f;
    mtx.col3.y = 0.0f;
    mtx.col3.z = -360.0f / tanHalf;
    mtx.col3.w = 1.0f;
    sprCalcMatrixDistance(&mtx.col0.x, gfdNodeGetWorldTransform(pNode), &mtx.col0.x);
    sprCalcMatrixDistance(&mtx.col0.x, &invView, &mtx.col0.x);
    gfdNodeSetWorldMatrix(pNode, &mtx);
    return (gfdNode *)j_gfdNodeEvaluateTransformHierarchy(pMesh->hierarchy);
}
#else
INCLUDE_ASM(sprMeshGetViewNode);
#endif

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
