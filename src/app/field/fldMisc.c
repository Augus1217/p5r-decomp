#include "include_asm.h"
#include "app/field/fldMisc.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocalTable.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldEnvList.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/animation/gfdAnimationEffector.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/field/fldPC.h"
#include "target/core/src/utility/gfdProperty.h"
#include "app/field/fldPC.h"
#include "app/field/fldPC.h"
#include "target/core/src/kernel/gfdTask.h"

const char *fldMiscPathGetBaseName(const char *path, char *name)
{
    char *pDot = j_strchr_got(path, '.');
    s32 i;

    if (pDot != NULL) {
        i = (pDot + 1) - path;
        while (--i > 0) {
            if (path[i] == '\\' || path[i] == '/') {
                i++;
                break;
            }
        }
        if (name != NULL) {
            s32 len = j_strlen_got(path);
            j_strncpy_got(name, &path[i], len - i);
        }
        path += i;
    }
    return path;
}

INCLUDE_ASM(fldMiscPathStripExtension);
#ifdef NON_MATCHING
// 2/6 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pMesh->hierarchy, visible & 1);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    gfdNode *pNode = pMesh->hierarchy;
    bool bVisible = visible & 1;

    objectHierarchySetting(gfdObjectSetVisible, pNode, bVisible);
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pMesh->hierarchy, visible & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pMesh->hierarchy, visible & 1);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    gfdNode *pNode = pMesh->hierarchy;

    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pMesh->hierarchy, visible & 1);
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, (gfdNode *)pMesh->hierarchy, visible & 1);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    gfdNode *pNode = pMesh->hierarchy;
    bool bVisible = visible & 1;

    objectHierarchySetting(gfdObjectSetVisible, pNode, bVisible);
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pMesh->hierarchy, visible & 1);
}

#else
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pMesh->hierarchy, visible & 1);
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void objectHierarchySetting(void *pFunc, gfdNode *pNode, bool flag)
{
    gfdObject *pObj = pNode->objectHead;
    gfdNode *pChild;

    while (pObj != NULL)
    {
        ((void (*)(gfdObject *, bool))pFunc)(pObj, flag & 1);
        pObj = pObj->next;
    }
    pChild = (gfdNode *)pNode->link.child;
    while (pChild != NULL)
    {
        objectHierarchySetting(pFunc, pChild, flag & 1);
        pChild = pChild->link.next;
    }
}


#ifdef NON_MATCHING
// 3/6 words differ
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#else
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(gfdObjectSetVisible, pNode, visible & 1);
}

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 7/7 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    objectHierarchySetting(gfdObjectSetCulled, pMesh->hierarchy, culled & 1);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    gfdNode *pNode = pMesh->hierarchy;

    objectHierarchySetting(gfdObjectSetCulled, pNode, culled & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    objectHierarchySetting(gfdObjectSetCulled, pMesh->hierarchy, culled & 1);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    gfdNode *pNode = pMesh->hierarchy;

    objectHierarchySetting(gfdObjectSetCulled, pNode, culled & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    objectHierarchySetting(gfdObjectSetCulled, pMesh->hierarchy, culled & 1);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    gfdNode *pNode = pMesh->hierarchy;
    bool bCulled = culled & 1;

    objectHierarchySetting(gfdObjectSetCulled, pNode, bCulled);
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    objectHierarchySetting(gfdObjectSetCulled, pMesh->hierarchy, culled & 1);
}

#else
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    objectHierarchySetting(gfdObjectSetCulled, pMesh->hierarchy, culled & 1);
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/6 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag)
{
    objectHierarchySetting(gfdObjectSetCulled, pNode, flag);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag)
{
    bool bFlag = flag & 1;

    objectHierarchySetting(gfdObjectSetCulled, pNode, bFlag);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag)
{
    objectHierarchySetting(gfdObjectSetCulled, pNode, flag & 1);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool bCulled)
{
    objectHierarchySetting(gfdObjectSetCulled, pNode, bCulled);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag)
{
    objectHierarchySetting(gfdObjectSetCulled, pNode, flag);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag)
{
    objectHierarchySetting(gfdObjectSetCulled, pNode, flag);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag)
{
    objectHierarchySetting(gfdObjectSetCulled, pNode, flag);
}

#else
void fldMiscObjectHierarchySet(gfdNode *pNode, bool bCulled)
{
    objectHierarchySetting(gfdObjectSetCulled, pNode, bCulled);
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

gfdNode *fldMiscSetMeshCollision(gfdMesh *pMesh, char setting)
{
    gfdNode *pNode = NULL;

    meshHierarchyCollisionSetting(pMesh->hierarchy, setting & 1, (u64 *)&pNode, (s64)"fldCollisObj");
    return pNode;
}


void meshHierarchyCollisionSetting(gfdNode *pNode, bool setting, gfdNode **ppCollision, const char *pName)
{
    gfdPropertyChunk *pChunk;
    gfdNode *pChild;

    if (pNode->property != NULL
        && (pChunk = gfdPropertyFind(pNode->property, (char *)pName)) != NULL
        && pChunk->kind == 1
        && pChunk->value == 1)
    {
        if (*ppCollision == NULL)
        {
            *ppCollision = pNode;
            fldMiscSetNodeCollision((fldMiscNode *)pNode, setting);
        }
        return;
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = pChild->link.next)
    {
        meshHierarchyCollisionSetting(pChild, setting, ppCollision, pName);
    }
}


INCLUDE_ASM(fldMiscGetCameraCollisObj);
void fldMiscSetNodeCollision(fldMiscNode *pNode, bool bEnable)
{
    fldCollisNode *pCollis = pNode->pCollisList;
    fldMiscNode *pChild;

    if (pCollis != NULL)
    {
        s32 setting = (bEnable & 1) ? 2 : 0;

        do
        {
            if (pCollis->kind == 4)
            {
                pCollis->collisSetting = setting;
            }
            pCollis = pCollis->pNext;
        } while (pCollis != NULL);
    }
    for (pChild = pNode->pChild; pChild != NULL; pChild = pChild->pNext)
    {
        fldMiscSetNodeCollision(pChild, (bool)(bEnable & 1));
    }
}


INCLUDE_ASM(fldMiscCreateCoverMesh);
void fldMiscRemoveCoverMesh(gfdMesh *pMesh)
{
    gfdMeshRelease(pMesh);
}

void fldMiscMeshResetEffect(gfdMesh *pMesh)
{
    gfdMesh_tag_60_t *pList = pMesh->effectArray;
    s32 num;
    u32 i;

    if (pList == NULL)
    {
        return;
    }
    num = pList->num;
    if (num < 1)
    {
        return;
    }
    for (i = 0; i != num; i++)
    {
        s64 stride = pList->stride;

        gfdEPLReset(*(gfdEPL **)((u8 *)pList->pData + stride * (s32)i));
    }
}

INCLUDE_ASM(fldMiscMeshClearAnimEffect);
void fldMiscSetMeshEffectSpeed(gfdMesh *a1, f32 a2)
{
    gfdAnimController *pCtrl;
    gfdAnimEffector *pEffector;

    if (a1->animEffector != NULL)
    {
        for (gfdMesh_tag_78_t_0_t *pNode = a1->animEffector->pHead; pNode != NULL; pNode = (gfdMesh_tag_78_t_0_t *)pNode->pNext)
        {
            gfdEPLSetSpeed((gfdEPL *)pNode->pScene, a2);
        }
    }
    pCtrl = gfdMeshGetAnimController(a1);
    if (pCtrl != NULL)
    {
        pEffector = gfdAnimControllerGetEffector(pCtrl);
        if (pEffector != NULL)
        {
            for (gfdAnimEffector_tag_0_t *pEffect = pEffector->effect; pEffect != NULL; pEffect = (gfdAnimEffector_tag_0_t *)pEffect->pNext)
            {
                gfdEPLSetSpeed((gfdEPL *)pEffect->pEpl, a2);
            }
        }
    }
}


INCLUDE_ASM(fldMiscMeshEffectExecFunc);
INCLUDE_ASM(fldMiscMeshSetLight);
INCLUDE_ASM(fldMiscLightContainerSet);
INCLUDE_ASM(fldMiscMeshFindNodeByHelperID_0);
gfdNode *fldMiscMeshFindNodeByName(gfdMesh *a0, char *pName)
{
    return gfdNodeFindHierarchyByName(a0->hierarchy, pName);
}

INCLUDE_ASM(fldMiscMeshCopyPhysics);
INCLUDE_ASM(fldMiscMeshSetCulled);
#ifdef NON_MATCHING
// 31/36 words differ
f32 fldMiscGetEulerX(_VmathQuat *pQuat)
{
    f32 x = pQuat->x;
    f32 y = pQuat->y;
    f32 z = pQuat->z;
    f32 w = pQuat->w;
    f32 v = z * ((w * 0.0f + y) - z * 0.0f)
          + ((w * ((w * 0.0f + z * 0.0f) - x) + y * (z + (y * 0.0f + x * 0.0f)))
             - x * ((w + x * 0.0f) - y * 0.0f));

    return -asinf(v < -1.0f ? -1.0f : (v > 1.0f ? 1.0f : v));
}

#else
#ifdef NON_MATCHING
// 23/36 words differ
f32 fldMiscGetEulerX(_VmathQuat *pQuat)
{
    f32 x = pQuat->x;
    f32 y = pQuat->y;
    f32 z = pQuat->z;
    f32 w = pQuat->w;
    f32 v = z * ((w * 0.0f + y) - z * 0.0f)
        + ((w * ((w * 0.0f + z * 0.0f) - x) + y * (z + (y * 0.0f + x * 0.0f)))
            - x * ((w + x * 0.0f) - y * 0.0f));
    f32 clamped = -1.0f;
    if (v >= -1.0f)
    {
        clamped = 1.0f;
        if (v <= 1.0f)
        {
            clamped = v;
        }
    }
    return -j_asinf_got(clamped);
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
f32 fldMiscGetEulerX(_VmathQuat *pQuat)
{
    f32 tmpX = ((pQuat->w * 0.0f) + pQuat->y) - (pQuat->z * 0.0f);
    f32 tmpY = ((pQuat->w * 0.0f) + (pQuat->z * 0.0f)) - pQuat->x;
    f32 tmpZ = (pQuat->w + (pQuat->x * 0.0f)) - (pQuat->y * 0.0f);
    f32 tmpW = ((pQuat->x * 0.0f) + (pQuat->y * 0.0f)) + pQuat->z;
    f32 dirY = (((tmpW * pQuat->y) + (tmpY * pQuat->w)) - (tmpZ * pQuat->x)) + (tmpX * pQuat->z);
    f32 clamped = -1.0f;

    if (dirY >= -1.0f)
    {
        clamped = 1.0f;
        if (dirY <= 1.0f)
        {
            clamped = dirY;
        }
    }
    return -j_asinf_got(clamped);
}

#else
f32 fldMiscGetEulerX(_VmathQuat *pQuat)
{
    f32 tmpX = ((pQuat->w * 0.0f) + pQuat->y) - (pQuat->z * 0.0f);
    f32 tmpY = ((pQuat->w * 0.0f) + (pQuat->z * 0.0f)) - pQuat->x;
    f32 tmpZ = (pQuat->w + (pQuat->x * 0.0f)) - (pQuat->y * 0.0f);
    f32 tmpW = ((pQuat->x * 0.0f) + (pQuat->y * 0.0f)) + pQuat->z;
    f32 dirY = (((tmpW * pQuat->y) + (tmpY * pQuat->w)) - (tmpZ * pQuat->x)) + (tmpX * pQuat->z);
    f32 clamped = -1.0f;

    if (!(dirY < -1.0f)) {
        clamped = 1.0f;
        if (!(dirY > 1.0f)) {
            clamped = dirY;
        }
    }
    return -j_asinf_got(clamped);
}

#endif

#endif

#endif

f32 fldMiscGetEulerPitch(_VmathVector3 *pVec)
{
    f32 y = pVec->y;
    f32 clamped = -1.0f;

    if (!(y < -1.0f)) {
        clamped = 1.0f;
        if (!(y > 1.0f)) {
            clamped = y;
        }
    }
    return -j_asinf_got(clamped);
}

f32 fldMiscGetEulerY(_VmathQuat *pQuat)
{
    f32 tmpX = ((pQuat->w * 0.0f) + pQuat->y) - (pQuat->z * 0.0f);
    f32 tmpY = ((pQuat->w * 0.0f) + (pQuat->z * 0.0f)) - pQuat->x;
    f32 tmpZ = (pQuat->w + (pQuat->x * 0.0f)) - (pQuat->y * 0.0f);
    f32 tmpW = ((pQuat->x * 0.0f) + (pQuat->y * 0.0f)) + pQuat->z;
    f32 dirX = (((tmpW * pQuat->x) + (tmpX * pQuat->w)) - (tmpY * pQuat->z)) + (tmpZ * pQuat->y);
    f32 dirZ = (((tmpW * pQuat->z) + (tmpZ * pQuat->w)) - (tmpX * pQuat->y)) + (tmpY * pQuat->x);

    return j_atan2f_got(dirX, dirZ);
}

f32 fldMiscGetEulerYaw(_VmathVector3 *pVec)
{
    return j_atan2f_got(pVec->x, pVec->z);
}

f32 fldMiscGetEulerZ(_VmathQuat *pQuat)
{
    _VmathVector3 axis;
    _VmathVector3 fwd;
    f32 axisTmpX = (pQuat->w + (pQuat->y * 0.0f)) - (pQuat->z * 0.0f);
    f32 axisTmpY = ((pQuat->w * 0.0f) + pQuat->z) - (pQuat->x * 0.0f);
    f32 axisTmpZ = ((pQuat->w * 0.0f) + (pQuat->x * 0.0f)) - pQuat->y;
    f32 axisTmpW = (pQuat->x + (pQuat->y * 0.0f)) + (pQuat->z * 0.0f);
    f32 fwdTmpX = ((pQuat->w * 0.0f) + pQuat->y) - (pQuat->z * 0.0f);
    f32 fwdTmpY = ((pQuat->w * 0.0f) + (pQuat->z * 0.0f)) - pQuat->x;
    f32 fwdTmpZ = (pQuat->w + (pQuat->x * 0.0f)) - (pQuat->y * 0.0f);
    f32 fwdTmpW = ((pQuat->x * 0.0f) + (pQuat->y * 0.0f)) + pQuat->z;

    axis.x = (((axisTmpW * pQuat->x) + (axisTmpX * pQuat->w)) - (axisTmpY * pQuat->z)) + (axisTmpZ * pQuat->y);
    axis.y = (((axisTmpW * pQuat->y) + (axisTmpY * pQuat->w)) - (axisTmpZ * pQuat->x)) + (axisTmpX * pQuat->z);
    axis.z = (((axisTmpW * pQuat->z) + (axisTmpZ * pQuat->w)) - (axisTmpX * pQuat->y)) + (axisTmpY * pQuat->x);
    fwd.x = (((fwdTmpW * pQuat->x) + (fwdTmpX * pQuat->w)) - (fwdTmpY * pQuat->z)) + (fwdTmpZ * pQuat->y);
    fwd.y = (((fwdTmpW * pQuat->y) + (fwdTmpY * pQuat->w)) - (fwdTmpZ * pQuat->x)) + (fwdTmpX * pQuat->z);
    fwd.z = (((fwdTmpW * pQuat->z) + (fwdTmpZ * pQuat->w)) - (fwdTmpX * pQuat->y)) + (fwdTmpY * pQuat->x);
    return fldMiscGetEulerRoll(&axis, &fwd);
}

INCLUDE_ASM(fldMiscGetEulerRoll);
f32 fldMiscAdjustDeg180(f32 a1)
{
    if (a1 <= -360.0f || a1 >= 360.0f)
    {
        a1 = a1 - (f32)(s32)(a1 / 360.0f) * 360.0f;
    }
    if (a1 < -180.0f || a1 > 180.0f)
    {
        return a1 + (f32)(s32)(a1 / 180.0f) * -360.0f;
    }
    return a1;
}

f32 fldCalcRateLinear(f32 prog, f32 start, f32 end)
{
    f32 rate;
    if (end - start == 0.0f)
    {
        return 1.0f;
    }
    if (prog <= start)
    {
        rate = 0.0f;
    }
    else if (prog >= end)
    {
        rate = 1.0f;
    }
    else
    {
        rate = (prog - start) / (end - start);
    }
    f32 clamped = 1.0f < rate ? 1.0f : rate;
    if (rate < 0.0f)
    {
        return 0.0f;
    }
    return clamped;
}

#ifdef NON_MATCHING
// 18/21 words differ
f32 fldCalcRateAcc(f32 prog, f32 start, f32 end)
{
    f32 rate;
    f32 result;
    if (end - start == 0.0f)
    {
        result = 1.0f;
    }
    else
    {
        if (prog <= start)
        {
            rate = 0.0f;
        }
        else if (prog >= end)
        {
            rate = 1.0f;
        }
        else
        {
            rate = (prog - start) / (end - start);
        }
        result = 1.0f < rate ? 1.0f : rate;
        if (rate < 0.0f)
        {
            result = 0.0f;
        }
    }
    return result * result;
}

#else
f32 fldCalcRateAcc(f32 prog, f32 start, f32 end)
{
    f32 rate;
    f32 t;
    f32 clamped;

    if (end - start == 0.0f)
    {
        rate = 1.0f;
    }
    else
    {
        if (prog <= start)
        {
            t = 0.0f;
        }
        else if (prog >= end)
        {
            t = 1.0f;
        }
        else
        {
            t = (prog - start) / (end - start);
        }
        clamped = 1.0f < t ? 1.0f : t;
        rate = t < 0.0f ? 0.0f : clamped;
    }
    return rate * rate;
}

#endif

f32 fldCalcRateDec(f32 prog, f32 start, f32 end)
{
    f32 rate;
    f32 t;
    f32 clamped;

    if (end - start == 0.0f)
    {
        rate = 1.0f;
    }
    else
    {
        if (prog <= start)
        {
            t = 0.0f;
        }
        else if (prog >= end)
        {
            t = 1.0f;
        }
        else
        {
            t = (prog - start) / (end - start);
        }
        clamped = 1.0f < t ? 1.0f : t;
        rate = t < 0.0f ? 0.0f : clamped;
    }
    return 1.0f - (1.0f - rate) * (1.0f - rate);
}

#ifdef NON_MATCHING
// 9/32 words differ
f32 fldCalcRateSigmoid(f32 prog, f32 start, f32 end)
{
    f32 range = end - start;
    f32 t = 1.0f;

    if (range != 0.0f)
    {
        f32 s = 0.0f;

        t = 0.0f;
        if (!(prog <= start))
        {
            if (prog >= end)
            {
                s = 1.0f;
            }
            else
            {
                s = (prog - start) / range;
            }
        }
        f32 clamped = 1.0f < s ? 1.0f : s;
        if (s >= 0.0f)
        {
            t = clamped;
        }
    }
    f32 v = t * (t * 3.0f) - t * (t * (t + t));
    f32 vc = 1.0f < v ? 1.0f : v;
    f32 result = 0.0f;
    if (!(v < 0.0f))
    {
        return vc;
    }
    return result;
}

#else
f32 fldCalcRateSigmoid(f32 prog, f32 start, f32 end)
{
    f32 range = end - start;
    f32 t = 1.0f;
    f32 cube;
    f32 square;
    f32 v;

    if (range != 0.0f) {
        f32 s = 0.0f;

        if (!(prog <= start)) {
            if (prog >= end) {
                s = 1.0f;
            } else {
                s = (prog - start) / range;
            }
        }
        t = s < 0.0f ? 0.0f : (1.0f < s ? 1.0f : s);
    }
    cube = t * (t * (t + t));
    square = t * (t * 3.0f);
    v = square - cube;
    return v < 0.0f ? 0.0f : (1.0f < v ? 1.0f : v);
}

#endif

f32 fldCalcRateWave(f32 prog, f32 start, f32 end)
{
    f32 range = end - start;
    f32 t = 1.0f;
    f32 square;
    f32 cube;
    f32 quart;
    f32 v;

    if (range != 0.0f) {
        f32 s = 0.0f;

        if (!(prog <= start)) {
            if (prog >= end) {
                s = 1.0f;
            } else {
                s = (prog - start) / range;
            }
        }
        t = s < 0.0f ? 0.0f : (1.0f < s ? 1.0f : s);
    }
    square = t * (t * 16.0f);
    quart = t * (t * square);
    cube = t * (t * (t * 32.0f));
    v = square + (quart - cube);
    return v < 0.0f ? 0.0f : (1.0f < v ? 1.0f : v);
}


f32 fldCalcRateQuintic(f32 prog, f32 start, f32 end)
{
    f32 rate = 1.0f;
    f32 t;
    f32 clamped;
    f32 inv;

    if (end - start != 0.0f)
    {
        if (prog <= start)
        {
            t = 0.0f;
        }
        else if (prog >= end)
        {
            t = 1.0f;
        }
        else
        {
            t = (prog - start) / (end - start);
        }
        clamped = 1.0f < t ? 1.0f : t;
        rate = t < 0.0f ? 0.0f : clamped;
    }
    inv = 1.0f - rate;
    return 1.0f - inv * (inv * (inv * (inv * inv)));
}

#ifdef NON_MATCHING
// 10/32 words differ
f32 fldMiscNop(f32 a0, f32 a1)
{
    f32 t = __builtin_fminf(a1 / 0.033333335f, 4.0f);
    f32 half = t * 0.5f;
    f32 neg = -a0;
    f32 u = (1.0f - half * a0) * neg;
    f32 uu = u + u;
    f32 v = (half * u + 1.0f) * neg;
    f32 vv = v + v;
    f32 k = t * v + 1.0f;
    f32 w = uu - a0;

    return t * ((w + vv) - k * a0) / 6.0f + 1.0f;
}

#else
#ifdef NON_MATCHING
// 10/32 words differ
f32 fldMiscNop(f32 a0, f32 a1)
{
    f32 t = __builtin_fminf(a1 / 0.033333335f, 4.0f);
    f32 half = t * 0.5f;
    f32 neg = -a0;
    f32 u = (1.0f - half * a0) * neg;
    f32 uu = u + u;
    f32 v = (half * u + 1.0f) * neg;
    f32 vv = v + v;
    f32 k = t * v + 1.0f;
    f32 w = uu - a0;

    return t * ((w + vv) - k * a0) / 6.0f + 1.0f;
}

#else
#ifdef NON_MATCHING
// 10/32 words differ
f32 fldMiscNop(f32 rate, f32 deltaTime)
{
    f32 t = __builtin_fminf(deltaTime / 0.033333335f, 4.0f);
    f32 half = t * 0.5f;
    f32 neg = -rate;
    f32 u = (1.0f - half * rate) * neg;
    f32 uu = u + u;
    f32 v = (half * u + 1.0f) * neg;
    f32 vv = v + v;
    f32 k = t * v + 1.0f;
    f32 w = uu - rate;
    return t * ((w + vv) - k * rate) / 6.0f + 1.0f;
}

#else
f32 fldMiscNop(f32 rate, f32 deltaTime)
{
    f32 t = __builtin_fminf(deltaTime / 0.033333335f, 4.0f);
    f32 half = t * 0.5f;
    f32 neg = -rate;
    f32 u = (1.0f - half * rate) * neg;
    f32 v = (half * u + 1.0f) * neg;
    f32 k = t * v + 1.0f;

    return t * (((u + u) - rate) + (v + v) - k * rate) / 6.0f + 1.0f;
}

#endif

#endif

#endif

fldVec2Out *fldVec2Normalize(fldVec2Out *pOut, fldVec2 *pIn)
{
    f32 len = sqrtf(fmaxf(pIn->x * pIn->x + pIn->y * pIn->y, 0.0f));

    if (len > 0.0f)
    {
        pOut->x = pIn->x / len;
        pOut->y = pIn->y / len;
    }
    else
    {
        pOut->x = 0.0f;
        pOut->y = 0.0f;
    }
    return pOut;
}

f32 fldVec3Normalize(_VmathVector3 *pOut, _VmathVector3 *pIn)
{
    f32 x = pIn->x;
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 len = sqrtf(fmaxf(x * x + y * y + z * z, 0.0f));

    if (len > 0.0f)
    {
        pOut->x = pIn->x / len;
        pOut->y = pIn->y / len;
        pOut->z = pIn->z / len;
    }
    else
    {
        pOut->x = fldDefaultPcPoint->x;
        pOut->y = fldDefaultPcPoint->y;
        pOut->z = fldDefaultPcPoint->z;
    }
    return len;
}


#ifdef NON_MATCHING
// 40/68 words differ
void fldQuatMakeRotationArc(_VmathQuat *pQuat, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 cosAngle = pVecA->x * pVecB->x + pVecA->y * pVecB->y + pVecA->z * pVecB->z;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    if (cosAngle < -0.99999f) {
        x = 0.0f;
        y = 1.0f;
        z = 0.0f;
        w = -4.37113883e-08f;
    } else {
        f32 s = sqrtf(fmaxf((cosAngle + 1.0f) + (cosAngle + 1.0f), 0.0f));
        f32 inv = 1.0f / s;
        x = inv * (pVecA->y * pVecB->z - pVecA->z * pVecB->y);
        y = inv * (pVecA->z * pVecB->x - pVecA->x * pVecB->z);
        z = inv * (pVecA->x * pVecB->y - pVecA->y * pVecB->x);
        w = s * 0.5f;
    }
    pQuat->x = x;
    pQuat->y = y;
    pQuat->z = z;
    pQuat->w = w;
}

#else
#ifdef NON_MATCHING
// 27/68 words differ
void fldQuatMakeRotationArc(_VmathQuat *pQuat, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 cosAngle = pVecA->x * pVecB->x + pVecA->y * pVecB->y + pVecA->z * pVecB->z;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    if (cosAngle < -0.99999f)
    {
        x = 0.0f;
        y = 1.0f;
        z = 0.0f;
        w = -4.37113883e-08f;
    }
    else
    {
        f32 s = sqrtf(fmaxf((cosAngle + 1.0f) + (cosAngle + 1.0f), 0.0f));
        f32 az = pVecA->z;
        f32 bz = pVecB->z;
        f32 ay = pVecA->y;
        f32 by = pVecB->y;
        f32 inv = 1.0f / s;
        x = inv * (ay * bz - az * by);
        y = inv * (az * pVecB->x - pVecA->x * bz);
        z = inv * (pVecA->x * by - ay * pVecB->x);
        w = s * 0.5f;
    }
    pQuat->x = x;
    pQuat->y = y;
    pQuat->z = z;
    pQuat->w = w;
}

#else
#ifdef NON_MATCHING
// 27/68 words differ
void fldQuatMakeRotationArc(_VmathQuat *pQuat, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 cosAngle = pVecA->x * pVecB->x + pVecA->y * pVecB->y + pVecA->z * pVecB->z;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    if (cosAngle < -0.99999f)
    {
        x = 0.0f;
        y = 1.0f;
        z = 0.0f;
        w = -4.37113883e-08f;
    }
    else
    {
        f32 s = sqrtf(fmaxf((cosAngle + 1.0f) + (cosAngle + 1.0f), 0.0f));
        f32 az = pVecA->z;
        f32 bz = pVecB->z;
        f32 ax = pVecA->x;
        f32 ay = pVecA->y;
        f32 bx = pVecB->x;
        f32 by = pVecB->y;
        f32 crossX = ay * bz - az * by;
        f32 crossY = az * bx - ax * bz;
        f32 crossZ = ax * by - ay * bx;
        f32 inv = 1.0f / s;
        x = inv * crossX;
        y = inv * crossY;
        z = inv * crossZ;
        w = s * 0.5f;
    }
    pQuat->x = x;
    pQuat->y = y;
    pQuat->z = z;
    pQuat->w = w;
}
#else
INCLUDE_ASM(fldQuatMakeRotationArc);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 13/13 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    _VmathVector3 diff;
    _VmathVector3 step;

    diff.x = pVecB->x - pVecA->x;
    diff.y = pVecB->y - pVecA->y;
    diff.z = pVecB->z - pVecA->z;
    step.x = diff.x * rate;
    step.y = diff.y * rate;
    step.z = diff.z * rate;
    pDst->x = pVecA->x + step.x;
    pDst->y = pVecA->y + step.y;
    pDst->z = pVecA->z + step.z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#else
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldVec3Rotate);
#ifdef NON_MATCHING
// 17/32 words differ
f32 fldMiscGetSignedAngleXZ(fldMiscPointResult *a1, fldMiscPointResult *a2)
{
    f32 z = a2->z;
    f32 z1 = a1->z;
    f32 dot = a1->x * a2->x + a1->y * a2->y + z1 * z;
    f32 cross = z1 * a2->x - a1->x * z;
    f32 clamped = dot >= -1.0f ? (1.0f < dot ? 1.0f : dot) : -1.0f;
    f32 angle = j_acosf_got(clamped);
    f32 sign = 0.0f;

    if (cross < 0.0f)
    {
        sign = -1.0f;
    }
    if (cross > 0.0f)
    {
        sign = 1.0f;
    }
    return angle * sign;
}

#else
#ifdef NON_MATCHING
// 15/32 words differ
f32 fldMiscGetSignedAngleXZ(fldMiscPointResult *pA, fldMiscPointResult *pB)
{
    f32 ax = pA->x;
    f32 ay = pA->y;
    f32 bx = pB->x;
    f32 by = pB->y;
    f32 bz = pB->z;
    f32 az = pA->z;
    f32 dot = ((ax * bx) + (ay * by)) + (az * bz);
    f32 cross = (az * bx) - (ax * bz);
    f32 clamped = dot < -1.0f ? -1.0f : (1.0f < dot ? 1.0f : dot);
    f32 angle = j_acosf_got(clamped);
    f32 sign = 0.0f;

    if (cross < 0.0f) {
        sign = -1.0f;
    }
    if (cross > 0.0f) {
        sign = 1.0f;
    }
    return angle * sign;
}

#else
f32 fldMiscGetSignedAngleXZ(fldMiscPointResult *pA, fldMiscPointResult *pB)
{
    f32 ax = pA->x;
    f32 ay = pA->y;
    f32 az = pA->z;
    f32 bx = pB->x;
    f32 by = pB->y;
    f32 bz = pB->z;
    f32 cross = (az * bx) - (ax * bz);
    f32 dot = ((ax * bx) + (ay * by)) + (az * bz);
    f32 clamped = dot < -1.0f ? -1.0f : (1.0f < dot ? 1.0f : dot);
    f32 angle = j_acosf_got(clamped);
    f32 sign = 0.0f;

    if (cross < 0.0f)
    {
        sign = -1.0f;
    }
    if (cross > 0.0f)
    {
        sign = 1.0f;
    }
    return angle * sign;
}

#endif

#endif

#ifdef NON_MATCHING
// 13/13 words differ
void fldMiscLerpVec3(fldMiscPointResult *a0, fldMiscPointResult *a1, fldMiscPointResult *a2, f32 a3)
{
    f32 y = a1->y + (a2->y - a1->y) * a3;
    f32 x = a1->x + (a2->x - a1->x) * a3;
    f32 z = a1->z + (a2->z - a1->z) * a3;

    a0->x = x;
    a0->y = y;
    a0->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldMiscLerpVec3(fldMiscPointResult *a0, fldMiscPointResult *a1, fldMiscPointResult *a2, f32 a3)
{
    f32 y = a1->v[1] + (a2->v[1] - a1->v[1]) * a3;
    f32 x = a1->v[0] + (a2->v[0] - a1->v[0]) * a3;
    f32 z = a1->v[2] + (a2->v[2] - a1->v[2]) * a3;

    a0->v[0] = x;
    a0->v[1] = y;
    a0->v[2] = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate)
{
    f32 y = pFrom->v[1] + (pTo->v[1] - pFrom->v[1]) * rate;
    f32 x = pFrom->v[0] + (pTo->v[0] - pFrom->v[0]) * rate;
    f32 z = pFrom->v[2] + (pTo->v[2] - pFrom->v[2]) * rate;

    pOut->v[0] = x;
    pOut->v[1] = y;
    pOut->v[2] = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate)
{
    f32 y = pFrom->y + (pTo->y - pFrom->y) * rate;
    f32 x = pFrom->x + (pTo->x - pFrom->x) * rate;
    f32 z = pFrom->z + (pTo->z - pFrom->z) * rate;

    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate)
{
    s32 i;

    for (i = 0; i < 3; i++) {
        pOut->v[i] = pFrom->v[i] + (pTo->v[i] - pFrom->v[i]) * rate;
    }
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate)
{
    f32 x = pFrom->x + (pTo->x - pFrom->x) * rate;
    f32 y = pFrom->y + (pTo->y - pFrom->y) * rate;
    f32 z = pFrom->z + (pTo->z - pFrom->z) * rate;

    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate)
{
    f32 y = pFrom->v[1] + (pTo->v[1] - pFrom->v[1]) * rate;
    f32 x = pFrom->v[0] + (pTo->v[0] - pFrom->v[0]) * rate;
    f32 z = pFrom->v[2] + (pTo->v[2] - pFrom->v[2]) * rate;

    pOut->v[0] = x;
    pOut->v[1] = y;
    pOut->v[2] = z;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate)
{
    f32 y = pFrom->y + (pTo->y - pFrom->y) * rate;
    f32 x = pFrom->x + (pTo->x - pFrom->x) * rate;
    f32 z = pFrom->z + (pTo->z - pFrom->z) * rate;

    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
}

#else
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate)
{
    f32 x = pFrom->x + (pTo->x - pFrom->x) * rate;
    f32 y = pFrom->y + (pTo->y - pFrom->y) * rate;
    f32 z = pFrom->z + (pTo->z - pFrom->z) * rate;

    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void fldMiscCopyCameraInterpParam(fldMiscInterpParam *a0, fldMiscInterpParam *a1)
{
    s64 posXY = a1->posXY;
    s32 posZ = a1->posZ;

    a0->posXY = posXY;
    a0->posZ = posZ;
}

void fldMatrix4GetYAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx)
{
    f32 x = pMtx->col1.x;
    f32 y = pMtx->col1.y;
    f32 z = pMtx->col1.z;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

void fldMatrix4GetZAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx)
{
    f32 x = pMtx->col2.x;
    f32 y = pMtx->col2.y;
    f32 z = pMtx->col2.z;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

void fldMatrix4GetPos(_VmathVector3 *pDst, _VmathMatrix4 *pMtx)
{
    f32 x = pMtx->col3.x;
    f32 y = pMtx->col3.y;
    f32 z = pMtx->col3.z;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

INCLUDE_ASM(fldMatrix4GetRot);
#ifdef NON_MATCHING
// 21/21 words differ
void fldMiscRotateVec3(f32 *a1, _VmathMatrix4 *a2, f32 *a3)
{
    f32 x = a3[0];
    f32 y = a3[1];
    f32 z = a3[2];
    f32 outY = (x * a2->col0.y + y * a2->col1.y) + z * a2->col2.y;
    f32 outZ = (x * a2->col0.z + y * a2->col1.z) + z * a2->col2.z;

    a1[0] = (x * a2->col0.x + y * a2->col1.x) + z * a2->col2.x;
    a1[1] = outY;
    a1[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 21/28 words differ
void fldMiscRotateVec3(f32 *a1, _VmathMatrix4 *a2, f32 *a3)
{
    f32 x = a3[0];
    f32 y = a3[1];
    f32 z = a3[2];
    f32 outX = (x * a2->col0.x + y * a2->col1.x) + z * a2->col2.x;
    f32 outY = (x * a2->col0.y + y * a2->col1.y) + z * a2->col2.y;
    f32 outZ = (x * a2->col0.z + y * a2->col1.z) + z * a2->col2.z;

    a1[0] = outX;
    a1[1] = outY;
    a1[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 22/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outY = pIn[0] * pMtx->col0.y + y * pMtx->col1.y + z * pMtx->col2.y;
    f32 outZ = pIn[0] * pMtx->col0.z + y * pMtx->col1.z + z * pMtx->col2.z;

    pOut[0] = pIn[0] * pMtx->col0.x + y * pMtx->col1.x + z * pMtx->col2.x;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 22/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outY = pIn[0] * pMtx->col0.y + y * pMtx->col1.y + z * pMtx->col2.y;
    f32 outZ = pIn[0] * pMtx->col0.z + y * pMtx->col1.z + z * pMtx->col2.z;

    pOut[0] = pIn[0] * pMtx->col0.x + y * pMtx->col1.x + z * pMtx->col2.x;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 21/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outX = x * pMtx->col0.x + y * pMtx->col1.x + z * pMtx->col2.x;
    f32 outY = x * pMtx->col0.y + y * pMtx->col1.y + z * pMtx->col2.y;
    f32 outZ = x * pMtx->col0.z + y * pMtx->col1.z + z * pMtx->col2.z;

    pOut[0] = outX;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 22/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 ry = x * pMtx->col0.y + y * pMtx->col1.y + z * pMtx->col2.y;
    f32 rz = x * pMtx->col0.z + y * pMtx->col1.z + z * pMtx->col2.z;

    pOut[0] = x * pMtx->col0.x + y * pMtx->col1.x + z * pMtx->col2.x;
    pOut[1] = ry;
    pOut[2] = rz;
}

#else
#ifdef NON_MATCHING
// 22/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMat, f32 *pIn)
{
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outY = pIn[0] * pMat->col0.y + y * pMat->col1.y + z * pMat->col2.y;
    f32 outZ = pIn[0] * pMat->col0.z + y * pMat->col1.z + z * pMat->col2.z;

    pOut[0] = pIn[0] * pMat->col0.x + y * pMat->col1.x + z * pMat->col2.x;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 21/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outX = x * pMtx->col0.x + y * pMtx->col1.x + z * pMtx->col2.x;
    f32 outY = x * pMtx->col0.y + y * pMtx->col1.y + z * pMtx->col2.y;
    f32 outZ = x * pMtx->col0.z + y * pMtx->col1.z + z * pMtx->col2.z;

    pOut[0] = outX;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 15/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 xx = x * pMtx->col0.x;
    f32 xy = x * pMtx->col0.y;
    f32 xz = x * pMtx->col0.z;
    f32 yx = y * pMtx->col1.x;
    f32 yy = y * pMtx->col1.y;
    f32 yz = y * pMtx->col1.z;
    f32 zx = z * pMtx->col2.x;
    f32 zy = z * pMtx->col2.y;
    f32 zz = z * pMtx->col2.z;
    f32 outX = xx + yx + zx;
    f32 outY = xy + yy + zy;
    f32 outZ = xz + yz + zz;

    pOut[0] = outX;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 23/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 xx = x * pMtx->col0.x;
    f32 xy = x * pMtx->col0.y;
    f32 xz = x * pMtx->col0.z;
    f32 yx = y * pMtx->col1.x;
    f32 yy = y * pMtx->col1.y;
    f32 yz = y * pMtx->col1.z;
    f32 z = pIn[2];
    f32 outX = xx + yx + z * pMtx->col2.x;
    f32 outY = xy + yy + z * pMtx->col2.y;
    f32 outZ = xz + yz + z * pMtx->col2.z;

    pOut[0] = outX;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 24/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outY = (pIn[0] * pMtx->col0.y + y * pMtx->col1.y) + z * pMtx->col2.y;
    f32 outZ = (pIn[0] * pMtx->col0.z + y * pMtx->col1.z) + z * pMtx->col2.z;

    pOut[0] = (pIn[0] * pMtx->col0.x + y * pMtx->col1.x) + z * pMtx->col2.x;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 24/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outX = ((x * pMtx->col0.x) + (y * pMtx->col1.x)) + (z * pMtx->col2.x);
    f32 outY = ((x * pMtx->col0.y) + (y * pMtx->col1.y)) + (z * pMtx->col2.y);
    f32 outZ = ((x * pMtx->col0.z) + (y * pMtx->col1.z)) + (z * pMtx->col2.z);

    pOut[0] = outX;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 24/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outY = ((x * pMtx->col0.y) + (y * pMtx->col1.y)) + (z * pMtx->col2.y);
    f32 outZ = ((x * pMtx->col0.z) + (y * pMtx->col1.z)) + (z * pMtx->col2.z);

    pOut[0] = ((x * pMtx->col0.x) + (y * pMtx->col1.x)) + (z * pMtx->col2.x);
    pOut[1] = outY;
    pOut[2] = outZ;
}

#else
#ifdef NON_MATCHING
// 15/28 words differ
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 xx = x * pMtx->col0.x;
    f32 xy = x * pMtx->col0.y;
    f32 xz = x * pMtx->col0.z;
    f32 yx = y * pMtx->col1.x;
    f32 yy = y * pMtx->col1.y;
    f32 yz = y * pMtx->col1.z;
    f32 zx = z * pMtx->col2.x;
    f32 zy = z * pMtx->col2.y;
    f32 zz = z * pMtx->col2.z;

    pOut[0] = (xx + yx) + zx;
    pOut[1] = (xy + yy) + zy;
    pOut[2] = (xz + yz) + zz;
}

#else
void fldMiscRotateVec3(f32 *pOut, _VmathMatrix4 *pMtx, f32 *pIn)
{
    f32 x = pIn[0];
    f32 y = pIn[1];
    f32 z = pIn[2];
    f32 outX = (x * pMtx->col0.x + y * pMtx->col1.x) + z * pMtx->col2.x;
    f32 outY = (x * pMtx->col0.y + y * pMtx->col1.y) + z * pMtx->col2.y;
    f32 outZ = (x * pMtx->col0.z + y * pMtx->col1.z) + z * pMtx->col2.z;

    pOut[0] = outX;
    pOut[1] = outY;
    pOut[2] = outZ;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 24/25 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 outY = m->posY + ((x * m->xAxisY + y * m->yAxisY) + z * m->zAxisY);
    f32 outZ = m->posZ + ((x * m->xAxisZ + y * m->yAxisZ) + z * m->zAxisZ);

    out->x = m->posX + ((x * m->xAxisX + y * m->yAxisX) + z * m->zAxisX);
    out->y = outY;
    out->z = outZ;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 outX = m->posX + ((x * m->xAxisX + y * m->yAxisX) + z * m->zAxisX);
    f32 outY = m->posY + ((x * m->xAxisY + y * m->yAxisY) + z * m->zAxisY);
    f32 outZ = m->posZ + ((x * m->xAxisZ + y * m->yAxisZ) + z * m->zAxisZ);

    out->x = outX;
    out->y = outY;
    out->z = outZ;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 outX = m->posX + (x * m->xAxisX + y * m->yAxisX + z * m->zAxisX);
    f32 outY = m->posY + (x * m->xAxisY + y * m->yAxisY + z * m->zAxisY);
    f32 outZ = m->posZ + (x * m->xAxisZ + y * m->yAxisZ + z * m->zAxisZ);

    out->x = outX;
    out->y = outY;
    out->z = outZ;
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *pOut, fldMiscTransform *pMtx, fldMiscVec3 *pIn)
{
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 outY = pMtx->posY + (pIn->x * pMtx->xAxisY + y * pMtx->yAxisY + z * pMtx->zAxisY);
    f32 outZ = pMtx->posZ + (pIn->x * pMtx->xAxisZ + y * pMtx->yAxisZ + z * pMtx->zAxisZ);

    pOut->x = pMtx->posX + (pIn->x * pMtx->xAxisX + y * pMtx->yAxisX + z * pMtx->zAxisX);
    pOut->y = outY;
    pOut->z = outZ;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *pOut, fldMiscTransform *pMtx, fldMiscVec3 *pIn)
{
    f32 x = pIn->x;
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 outX = pMtx->posX + (x * pMtx->xAxisX + y * pMtx->yAxisX + z * pMtx->zAxisX);
    f32 outY = pMtx->posY + (x * pMtx->xAxisY + y * pMtx->yAxisY + z * pMtx->zAxisY);
    f32 outZ = pMtx->posZ + (x * pMtx->xAxisZ + y * pMtx->yAxisZ + z * pMtx->zAxisZ);

    pOut->x = outX;
    pOut->y = outY;
    pOut->z = outZ;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 ry = m->posY + (x * m->xAxisY + y * m->yAxisY + z * m->zAxisY);
    f32 rz = m->posZ + (x * m->xAxisZ + y * m->yAxisZ + z * m->zAxisZ);

    out->x = m->posX + (x * m->xAxisX + y * m->yAxisX + z * m->zAxisX);
    out->y = ry;
    out->z = rz;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 outY = m->posY + (x * m->xAxisY + y * m->yAxisY + z * m->zAxisY);
    f32 outZ = m->posZ + (x * m->xAxisZ + y * m->yAxisZ + z * m->zAxisZ);

    out->x = m->posX + (x * m->xAxisX + y * m->yAxisX + z * m->zAxisX);
    out->y = outY;
    out->z = outZ;
}

#else
#ifdef NON_MATCHING
// 30/80 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 outX = x * m->xAxisX + y * m->yAxisX + z * m->zAxisX;
    f32 outY = x * m->xAxisY + y * m->yAxisY + z * m->zAxisY;
    f32 outZ = x * m->xAxisZ + y * m->yAxisZ + z * m->zAxisZ;

    out->x = m->posX + outX;
    out->y = m->posY + outY;
    out->z = m->posZ + outZ;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *pOut, fldMiscTransform *pMtx, fldMiscVec3 *pIn)
{
    f32 x = pIn->x;
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 xx = x * pMtx->xAxisX;
    f32 xy = x * pMtx->xAxisY;
    f32 xz = x * pMtx->xAxisZ;
    f32 yx = y * pMtx->yAxisX;
    f32 yy = y * pMtx->yAxisY;
    f32 yz = y * pMtx->yAxisZ;
    f32 zx = z * pMtx->zAxisX;
    f32 zy = z * pMtx->zAxisY;
    f32 zz = z * pMtx->zAxisZ;
    f32 outX = pMtx->posX + (xx + yx + zx);
    f32 outY = pMtx->posY + (xy + yy + zy);
    f32 outZ = pMtx->posZ + (xz + yz + zz);

    pOut->x = outX;
    pOut->y = outY;
    pOut->z = outZ;
}

#else
#ifdef NON_MATCHING
// 3/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *pOut, fldMiscTransform *pMtx, fldMiscVec3 *pIn)
{
    f32 x = pIn->x;
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 rotX = x * pMtx->xAxisX + y * pMtx->yAxisX + z * pMtx->zAxisX;
    f32 rotY = x * pMtx->xAxisY + y * pMtx->yAxisY + z * pMtx->zAxisY;
    f32 rotZ = x * pMtx->xAxisZ + y * pMtx->yAxisZ + z * pMtx->zAxisZ;
    f32 outX = pMtx->posX + rotX;
    f32 outY = pMtx->posY + rotY;
    f32 outZ = pMtx->posZ + rotZ;

    pOut->x = outX;
    pOut->y = outY;
    pOut->z = outZ;
}

#else
#ifdef NON_MATCHING
// 29/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 y = in->y;
    f32 z = in->z;
    f32 outY = m->posY + ((in->x * m->xAxisY + y * m->yAxisY) + z * m->zAxisY);
    f32 outZ = m->posZ + ((in->x * m->xAxisZ + y * m->yAxisZ) + z * m->zAxisZ);

    out->x = m->posX + ((in->x * m->xAxisX + y * m->yAxisX) + z * m->zAxisX);
    out->y = outY;
    out->z = outZ;
}

#else
#ifdef NON_MATCHING
// 36/80 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;

    out->x = m->posX + (((x * m->xAxisX) + (y * m->yAxisX)) + (z * m->zAxisX));
    out->y = m->posY + (((x * m->xAxisY) + (y * m->yAxisY)) + (z * m->zAxisY));
    out->z = m->posZ + (((x * m->xAxisZ) + (y * m->yAxisZ)) + (z * m->zAxisZ));
}

#else
#ifdef NON_MATCHING
// 27/32 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 outY = m->posY + (((x * m->xAxisY) + (y * m->yAxisY)) + (z * m->zAxisY));
    f32 outZ = m->posZ + (((x * m->xAxisZ) + (y * m->yAxisZ)) + (z * m->zAxisZ));

    out->x = m->posX + (((x * m->xAxisX) + (y * m->yAxisX)) + (z * m->zAxisX));
    out->y = outY;
    out->z = outZ;
}

#else
void fldMiscTransformPoint(fldMiscPointResult *pOut, fldMiscTransform *pMtx, fldMiscVec3 *pIn)
{
    f32 x = pIn->x;
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 rotX = ((x * pMtx->xAxisX) + (y * pMtx->yAxisX)) + (z * pMtx->zAxisX);
    f32 outX = pMtx->posX + rotX;
    f32 rotY = ((x * pMtx->xAxisY) + (y * pMtx->yAxisY)) + (z * pMtx->zAxisY);
    f32 outY = pMtx->posY + rotY;
    f32 rotZ = ((x * pMtx->xAxisZ) + (y * pMtx->yAxisZ)) + (z * pMtx->zAxisZ);
    f32 outZ = pMtx->posZ + rotZ;

    pOut->x = outX;
    pOut->y = outY;
    pOut->z = outZ;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldVec3MakeOrientation);
#ifdef NON_MATCHING
// 6/10 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    f32 z0 = pSrc0->z;
    f32 z1 = pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z0 - z1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    f32 z = pSrc0->z - pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    f32 z0 = pSrc0->z;
    f32 z1 = pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z0 - z1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    f32 z = pSrc0->z - pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    f32 z0;
    f32 z1;

    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    z0 = pSrc0->z;
    z1 = pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z0 - z1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    pDst->z = pSrc0->z - pSrc1->z;
    pDst->y = 0.0f;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    f32 z0;
    f32 z1;

    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    z0 = pSrc0->z;
    z1 = pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z0 - z1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    pDst->z = pSrc0->z - pSrc1->z;
    pDst->y = 0.0f;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    f32 z0 = pSrc0->z;
    f32 z1 = pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z0 - z1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    f32 z0 = pSrc0->z;
    f32 z1 = pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z0 - z1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    f32 z0;
    f32 z1;

    pDst->x = pSrc0->x - pSrc1->x;
    pDst->y = pSrc0->y - pSrc1->y;
    z0 = pSrc0->z;
    z1 = pSrc1->z;
    pDst->y = 0.0f;
    pDst->z = z0 - z1;
}

#else
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1)
{
    f32 *pOut = &pDst->x;
    f32 *pA = &pSrc0->x;
    f32 *pB = &pSrc1->x;

    pOut[0] = pA[0] - pB[0];
    pOut[1] = pA[1] - pB[1];
    f32 z = pA[2] - pB[2];

    pOut[1] = 0.0f;
    pOut[2] = z;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

f32 fldMiscGetLengthXZ(fldMiscVec3 *pVec)
{
    return __builtin_sqrtf(__builtin_fmaxf(pVec->x * pVec->x + pVec->z * pVec->z, 0.0f));
}


#ifdef NON_MATCHING
// 1/80 words differ
void fldQuatMakeFromEuler(_VmathQuat *pDst, f32 pitch, f32 yaw, f32 roll)
{
    f32 halfPitch = pitch * 0.5f;
    f32 sinPitch = j_sinf_got(halfPitch);
    f32 cosPitch = j_cosf_got(halfPitch);
    f32 halfYaw = yaw * 0.5f;
    f32 sinYaw = j_sinf_got(halfYaw);
    f32 cosYaw = j_cosf_got(halfYaw);
    f32 halfRoll = roll * 0.5f;
    f32 sinRoll = j_sinf_got(halfRoll);
    f32 cosRoll = j_cosf_got(halfRoll);
    _VmathQuat qx = { sinPitch, 0.0f, 0.0f, cosPitch };
    _VmathQuat qy = { 0.0f, sinYaw, 0.0f, cosYaw };
    _VmathQuat qz = { 0.0f, 0.0f, sinRoll, cosRoll };
    _VmathQuat qyx;
    _VmathQuat result;

    qyx.x = ((qy.w * qx.x) + (qy.x * qx.w) + (qy.y * qx.z)) - (qy.z * qx.y);
    qyx.y = ((qy.w * qx.y) + (qy.y * qx.w) + (qy.z * qx.x)) - (qy.x * qx.z);
    qyx.z = ((qy.w * qx.z) + (qy.z * qx.w) + (qy.x * qx.y)) - (qy.y * qx.x);
    qyx.w = (((qy.w * qx.w) - (qy.x * qx.x)) - (qy.y * qx.y)) - (qy.z * qx.z);
    result.x = ((qyx.w * qz.x) + (qyx.x * qz.w) + (qyx.y * qz.z)) - (qyx.z * qz.y);
    result.y = ((qyx.y * qz.w) + (qyx.w * qz.y) + (qyx.z * qz.x)) - (qyx.x * qz.z);
    result.z = ((qyx.w * qz.z) + (qyx.z * qz.w) + (qyx.x * qz.y)) - (qyx.y * qz.x);
    result.w = (((qyx.w * qz.w) - (qyx.x * qz.x)) - (qyx.y * qz.y)) - (qyx.z * qz.z);
    *pDst = result;
}

#else
#ifdef NON_MATCHING
// 2/80 words differ
void fldQuatMakeFromEuler(_VmathQuat *pDst, f32 pitch, f32 yaw, f32 roll)
{
    f32 halfPitch = pitch * 0.5f;
    f32 sinPitch = j_sinf_got(halfPitch);
    f32 cosPitch = j_cosf_got(halfPitch);
    f32 halfYaw = yaw * 0.5f;
    f32 sinYaw = j_sinf_got(halfYaw);
    f32 cosYaw = j_cosf_got(halfYaw);
    f32 halfRoll = roll * 0.5f;
    f32 sinRoll = j_sinf_got(halfRoll);
    f32 cosRoll = j_cosf_got(halfRoll);
    _VmathQuat qx = { sinPitch, 0.0f, 0.0f, cosPitch };
    _VmathQuat qy = { 0.0f, sinYaw, 0.0f, cosYaw };
    _VmathQuat qz = { 0.0f, 0.0f, sinRoll, cosRoll };
    _VmathQuat qyx;
    _VmathQuat result;

    qyx.x = ((qy.w * qx.x) + (qy.x * qx.w) + (qy.y * qx.z)) - (qy.z * qx.y);
    qyx.y = ((qy.w * qx.y) + (qy.y * qx.w) + (qy.z * qx.x)) - (qy.x * qx.z);
    qyx.z = ((qy.w * qx.z) + (qy.z * qx.w) + (qy.x * qx.y)) - (qy.y * qx.x);
    qyx.w = (((qy.w * qx.w) - (qy.x * qx.x)) - (qy.y * qx.y)) - (qy.z * qx.z);
    result.x = ((qyx.w * qz.x) + (qyx.x * qz.w) + (qyx.y * qz.z)) - (qyx.z * qz.y);
    result.y = ((qyx.y * qz.w) + (qyx.w * qz.y) + (qyx.z * qz.x)) - (qyx.x * qz.z);
    result.z = ((qyx.w * qz.z) + (qyx.z * qz.w) + (qyx.x * qz.y)) - (qyx.y * qz.x);
    result.w = (((qyx.w * qz.w) - (qyx.x * qz.x)) - (qyx.y * qz.y)) - (qyx.z * qz.z);
    *pDst = result;
}
#else
INCLUDE_ASM(fldQuatMakeFromEuler);
#endif

#endif

INCLUDE_ASM(fldQuatSquad);
INCLUDE_ASM(fldMiscQuatSlerp);
#ifdef NON_MATCHING
// 40/104 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u32 src = from;
    u32 dst = to;
    u32 r = (u32)((f32)(s32)((dst & 0xFF) - (src & 0xFF)) * t + (f32)(src & 0xFF));
    u32 g = (u32)((f32)(s32)(((dst >> 8) & 0xFF) - ((src >> 8) & 0xFF)) * t + (f32)((src >> 8) & 0xFF));
    u32 b = (u32)((f32)(s32)(((dst >> 16) & 0xFF) - ((src >> 16) & 0xFF)) * t + (f32)((src >> 16) & 0xFF));
    u32 a = (u32)((f32)(s32)((dst >> 24) - (src >> 24)) * t + (f32)(src >> 24));

    return r | (g << 8) | (b << 16) | (a << 24);
}

#else
#ifdef NON_MATCHING
// 40/104 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u32 src = from;
    u32 dst = to;
    u32 r = (u32)((f32)(s32)((dst & 0xFF) - (src & 0xFF)) * t + (f32)(src & 0xFF));
    u32 g = (u32)((f32)(s32)(((dst >> 8) & 0xFF) - ((src >> 8) & 0xFF)) * t + (f32)((src >> 8) & 0xFF));
    u32 b = (u32)((f32)(s32)(((dst >> 16) & 0xFF) - ((src >> 16) & 0xFF)) * t + (f32)((src >> 16) & 0xFF));
    u32 a = (u32)((f32)(s32)((dst >> 24) - (src >> 24)) * t + (f32)(src >> 24));
    return r | (g << 8) | (b << 16) | (a << 24);
}

#else
#ifdef NON_MATCHING
// 40/104 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u32 src = (u32)from;
    u32 dst = (u32)to;
    u8 srcR = src;
    u8 srcG = src >> 8;
    u8 srcB = src >> 16;
    u8 srcA = src >> 24;
    u32 r = (f32)((u8)dst - srcR) * t + (f32)srcR;
    u32 g = (f32)((u8)(dst >> 8) - srcG) * t + (f32)srcG;
    u32 b = (f32)((u8)(dst >> 16) - srcB) * t + (f32)srcB;
    u32 a = (f32)((u8)(dst >> 24) - srcA) * t + (f32)srcA;

    return r | (g << 8) | (b << 16) | (a << 24);
}

#else
#ifdef NON_MATCHING
// 37/104 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u32 src = from;
    u32 dst = to;
    u32 r = (u32)((f32)(s32)((dst & 0xFF) - (src & 0xFF)) * t + (f32)(src & 0xFF));
    u32 g = (u32)((f32)(s32)(((dst >> 8) & 0xFF) - ((src >> 8) & 0xFF)) * t + (f32)((src >> 8) & 0xFF));
    u32 b = (u32)((f32)(s32)(((dst >> 16) & 0xFF) - ((src >> 16) & 0xFF)) * t + (f32)((src >> 16) & 0xFF));
    u32 a = (u32)((f32)(s32)((dst >> 24) - (src >> 24)) * t + (f32)(src >> 24));

    return r | (g << 8) | (b << 16) | (a << 24);
}

#else
#ifdef NON_MATCHING
// 32/36 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u32 r = (u32)(((f32)(s32)((u8)to - (u8)from) * t) + (f32)(u8)from);
    u32 g = (u32)(((f32)(s32)((u8)(to >> 8) - (u8)(from >> 8)) * t) + (f32)(u8)(from >> 8));
    u32 b = (u32)(((f32)(s32)((u8)(to >> 16) - (u8)(from >> 16)) * t) + (f32)(u8)(from >> 16));
    u32 a = (u32)(((f32)(s32)((to >> 24) - (from >> 24)) * t) + (f32)(from >> 24));

    return r | (g << 8) | (b << 16) | (a << 24);
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u32 result = 0;
    s32 i;

    for (i = 0; i < 4; i++)
    {
        u8 src = from >> (i * 8);
        f32 base = src;
        u8 dst = to >> (i * 8);

        result |= (u32)(base + (f32)(dst - src) * t) << (i * 8);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 35/36 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u8 r0 = from;
    u8 g0 = from >> 8;
    u8 b0 = from >> 16;
    u8 a0 = from >> 24;
    u8 r1 = to;
    u8 g1 = to >> 8;
    u8 b1 = to >> 16;
    u8 a1 = to >> 24;
    u32 r = (f32)(r1 - r0) * t + (f32)r0;
    u32 g = (f32)(g1 - g0) * t + (f32)g0;
    u32 b = (f32)(b1 - b0) * t + (f32)b0;
    u32 a = (f32)(a1 - a0) * t + (f32)a0;
    return r | (g << 8) | (b << 16) | (a << 24);
}

#else
#ifdef NON_MATCHING
// 32/36 words differ
u32 fldMiscColorLerp(u32 from, u32 to, f32 t)
{
    u32 result;

    result = (u32)((f32)(s32)((to & 0xFF) - (from & 0xFF)) * t + (f32)(from & 0xFF));
    result |= (u32)((f32)(s32)(((to >> 8) & 0xFF) - ((from >> 8) & 0xFF)) * t + (f32)((from >> 8) & 0xFF)) << 8;
    result |= (u32)((f32)(s32)(((to >> 16) & 0xFF) - ((from >> 16) & 0xFF)) * t + (f32)((from >> 16) & 0xFF)) << 16;
    result |= (u32)((f32)(s32)((to >> 24) - (from >> 24)) * t + (f32)(from >> 24)) << 24;
    return result;
}
#else
INCLUDE_ASM(fldMiscColorLerp);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void fldMiscRGBAFloatLerpHSL(gfdRGBAFloat *pOut, gfdRGBAFloat *pFrom, gfdRGBAFloat *pTo, f32 t)
{
    gfdHSL hsl;
    gfdHSL hslFrom;
    gfdHSL hslTo;
    gfdColorBytes color;
    gfdRGBA from;
    gfdRGBA to;

    gfdRGBAFloatToRGBA(pFrom, &from);
    gfdRGBAFloatToRGBA(pTo, &to);
    gfdRGBAToHSL(&from, &hslFrom);
    gfdRGBAToHSL(&to, &hslTo);
    hsl.h = (s16)((f32)hslFrom.h + (f32)(hslTo.h - hslFrom.h) * t);
    hsl.s = (s16)((f32)hslFrom.s + (f32)(hslTo.s - hslFrom.s) * t);
    hsl.l = (s16)((f32)hslFrom.l + (f32)(hslTo.l - hslFrom.l) * t);
    gfdHSLToRGBA(&hsl, (gfdRGBA *)&color);
    color.colorA = (u8)((f32)from.a + (f32)(to.a - from.a) * t);
    gfdRGBAToRGBAFloat(&color, pOut);
}

void fldMiscRGBAFloatToHSL(gfdRGBAFloat *pRGBAFloat, gfdHSL *pHSL)
{
    gfdRGBA rgba;

    gfdRGBAFloatToRGBA(pRGBAFloat, &rgba);
    gfdRGBAToHSL(&rgba, pHSL);
}

INCLUDE_ASM(fldMiscHSLToRGBAFloat);
fldRingBuf_t *fldRingBufCreate(u32 size, u32 count)
{
    u32 stride = (size + 15) & 0xFFFFFFF0;
    fldRingBuf_t *pBuf = (fldRingBuf_t *)gfdMemCalloc(1, stride * count + 32);
    pBuf->count = count;
    pBuf->size = stride;
    pBuf->pData = &pBuf[1].size;
    return pBuf;
}

void j_gfdMemFree_14(void *a1)
{
    gfdMemFree(a1);
}

void fldRingBufReset(fldRingBuf_t *pBuf)
{
    pBuf->top = 0;
    pBuf->assign = 0;
}

void *fldMiscRingBufGetDataPtr(fldRingBuf_t *pBuf, u32 index)
{
    u32 pos = (u16)pBuf->top + index;
    void *pElem;

    if (pos >= (u32)pBuf->count) {
        pos -= pBuf->count;
    }
    pElem = (u8 *)pBuf->pData + pos * pBuf->size;
    return pElem;
}

u16 fldMiscRingBufGetAssign(fldRingBuf_t *a0)
{
    return a0->assign;
}

fldMiscPosEntry *fldRingBufAddData(fldRingBuf_t *a0)
{
    u32 top = (u16)a0->top;
    u32 assign = (u16)a0->assign;
    u32 index = assign + top;
    u32 count = a0->count;
    s32 size = a0->size;
    char *pData = (char *)a0->pData;
    if (count <= assign)
    {
        u32 next = top + 1;
        s16 wrap = next >= count ? count : 0;
        a0->top = next - wrap;
    }
    else
    {
        a0->assign = assign + 1;
    }
    if (index < count)
    {
        count = 0;
    }
    char *pEntry = pData + (index - count) * size;
    return (fldMiscPosEntry *)pEntry;
}

INCLUDE_ASM(fldDataPtrCreate);
fldDataPtr_t *fldDataPtrClone(fldDataPtr_t *pDataPtr)
{
    void *pSrc = (void *)pDataPtr->pNext;
    s64 dataSize = pDataPtr->dataSize;
    fldDataPtr_t *pClone = (fldDataPtr_t *)gfdMemAllocCore(dataSize + 16);
    pClone->pNext = (s64)(pClone + 1);
    pClone->dataSize = dataSize;
    if (pSrc)
    {
        gfdDevMemCopy(pClone + 1, pSrc, dataSize);
    }
    return pClone;
}

void fldDataPtrRelease(fldDataPtr_t * a1)
{
    gfdMemFree((void *)a1);
}

PAK_FILE *fldReqFileRead(char *pFileName)
{
    if (!cnvFileNameToPtrPakFile(pFileName, NULL))
    {
        return readReqPakFile(pFileName, 0);
    }
    return NULL;
}


void *fldReqExistFileRead(char *pFileName)
{
    if (appResrcIsFieldReady() & 1)
    {
        s32 key = fldLocalLookupFlagKey(pFileName);
        if (!key)
        {
            return NULL;
        }
        if (key == 1)
        {
            return readReqPakFile(pFileName, 0);
        }
    }
    if (existPakFile(pFileName, 0))
    {
        return readReqPakFile(pFileName, 0);
    }
    return NULL;
}


#ifdef NON_MATCHING
// 39/40 words differ
f32 fldCalcSplineScalar(fldSplineCtrl *ctrl, f32 t)
{
    f32 end = ctrl->end;
    f32 start = ctrl->start;
    f32 m0 = (end - ctrl->prev) * 0.5f;
    f32 m1 = (ctrl->next - start) * 0.5f;
    f32 t2 = t * t;
    f32 t3 = t2 * t;
    f32 a = ((start + start) - (end + end)) + m0 + m1;
    f32 b = ((start * -3.0f + end * 3.0f) - (m0 + m0)) - m1;
    f32 c = ((start * 0.0f + end * 0.0f) + m0) + m1 * 0.0f;
    f32 d = ((start + end * 0.0f) + m0 * 0.0f) + m1 * 0.0f;
    return t3 * a + t2 * b + c * t + d;
}

#else
#ifdef NON_MATCHING
// 40/40 words differ
f32 fldCalcSplineScalar(fldSplineCtrl *ctrl, f32 t)
{
    f32 end = ctrl->end;
    f32 start = ctrl->start;
    f32 m0 = (end - ctrl->prev) * 0.5f;
    f32 m1 = (ctrl->next - start) * 0.5f;

    return ((t * t * t) * ((((start + start) - (end + end)) + m0) + m1)
            + (t * t) * (((start * -3.0f + end * 3.0f) - (m0 + m0)) - m1))
           + (((start * 0.0f + end * 0.0f) + m0) + m1 * 0.0f) * t
           + (((start + end * 0.0f) + m0 * 0.0f) + m1 * 0.0f);
}

#else
#ifdef NON_MATCHING
// 39/40 words differ
f32 fldCalcSplineScalar(fldSplineCtrl *ctrl, f32 t)
{
    f32 end = ctrl->end;
    f32 start = ctrl->start;
    f32 m0 = (end - ctrl->prev) * 0.5f;
    f32 m1 = (ctrl->next - start) * 0.5f;
    f32 t2 = t * t;
    f32 t3 = t2 * t;
    f32 a = (((start + start) - (end + end)) + m0) + m1;
    f32 b = ((start * -3.0f + end * 3.0f) - (m0 + m0)) - m1;
    f32 c = ((start * 0.0f + end * 0.0f) + m0) + m1 * 0.0f;
    f32 d = ((start + end * 0.0f) + m0 * 0.0f) + m1 * 0.0f;

    return ((t3 * a + t2 * b) + c * t) + d;
}

#else
#ifdef NON_MATCHING
// 39/40 words differ
f32 fldCalcSplineScalar(fldSplineCtrl *ctrl, f32 t)
{
    f32 end = ctrl->end;
    f32 start = ctrl->start;
    f32 m0 = (end - ctrl->prev) * 0.5f;
    f32 m1 = (ctrl->next - start) * 0.5f;
    f32 t2 = t * t;
    f32 t3 = t2 * t;
    f32 a = (((start + start) - (end + end)) + m0) + m1;
    f32 b = ((start * -3.0f + end * 3.0f) - (m0 + m0)) - m1;
    f32 c = ((start * 0.0f + end * 0.0f) + m0) + m1 * 0.0f;
    f32 d = ((start + end * 0.0f) + m0 * 0.0f) + m1 * 0.0f;

    return ((t3 * a + t2 * b) + c * t) + d;
}

#else
#ifdef NON_MATCHING
// 38/40 words differ
f32 fldCalcSplineScalar(fldSplineCtrl *ctrl, f32 t)
{
    static const f32 hermite[4][4] = {
        { 2.0f, -2.0f, 1.0f, 1.0f },
        { -3.0f, 3.0f, -2.0f, -1.0f },
        { 0.0f, 0.0f, 1.0f, 0.0f },
        { 1.0f, 0.0f, 0.0f, 0.0f },
    };
    f32 geom[4];
    f32 coef[4];
    s32 i;

    geom[0] = ctrl->start;
    geom[1] = ctrl->end;
    geom[2] = (ctrl->end - ctrl->prev) * 0.5f;
    geom[3] = (ctrl->next - ctrl->start) * 0.5f;
    for (i = 0; i < 4; i++)
    {
        coef[i] = hermite[i][0] * geom[0] + hermite[i][1] * geom[1] + hermite[i][2] * geom[2] + hermite[i][3] * geom[3];
    }
    return t * t * t * coef[0] + t * t * coef[1] + t * coef[2] + coef[3];
}

#else
#ifdef NON_MATCHING
// 38/40 words differ
f32 fldCalcSplineScalar(fldSplineCtrl *ctrl, f32 t)
{
    f32 basis[4][4] = {
        { 2.0f, -2.0f, 1.0f, 1.0f },
        { -3.0f, 3.0f, -2.0f, -1.0f },
        { 0.0f, 0.0f, 1.0f, 0.0f },
        { 1.0f, 0.0f, 0.0f, 0.0f },
    };
    f32 v[4];
    f32 c[4];
    s32 i;

    v[0] = ctrl->start;
    v[1] = ctrl->end;
    v[2] = (ctrl->end - ctrl->prev) * 0.5f;
    v[3] = (ctrl->next - ctrl->start) * 0.5f;
    for (i = 0; i < 4; i++)
    {
        c[i] = ((v[0] * basis[i][0] + v[1] * basis[i][1]) + v[2] * basis[i][2]) + v[3] * basis[i][3];
    }
    return ((t * t * t) * c[0] + (t * t) * c[1]) + c[2] * t + c[3];
}
#else
INCLUDE_ASM(fldCalcSplineScalar);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCalcSplineVec);
s32 fldGetBitONCount(u32 x)
{
    u32 v = x - ((x >> 1) & 0x55555555);
    u32 lo = v & 0x33333333;

    v = ((v >> 2) & 0x33333333) + lo;
    v = (v + (v >> 4)) & 0x0F0F0F0F;
    v = v + (v >> 8);
    return (v + (v >> 16)) & 0x3F;
}

s32 fldMiscGetRandom(s32 range)
{
    if (range == 0)
    {
        return 0;
    }
    u32 size = range < 0 ? -range : range;
    if (size > 0x3FFFFFFE)
    {
        return 0;
    }
    u32 limit = 0x40000000 / size * size;
    u32 value;
    do
    {
        value = gfdRand() & 0x3FFFFFFF;
    } while (value >= limit);
    value %= size;
    return range < 0 ? -value : value;
}

f32 fldMiscRandFloat(f32 a1)
{
    u32 bits = (gfdRand() >> 9) | 0x3F800000;
    return (*(f32 *)&bits - 1.0f) * a1;
}


gfdTask *fldAlertEffStart(gfdTask *pParent)
{
    gfdTask *pOld = gfdTaskFindByName("fld_alert_eff");
    fldMiscAlertEffParam *pWork;
    gfdTask *pTask;

    if (pOld) {
        gfdTaskKill(pOld);
    }
    pWork = (fldMiscAlertEffParam *)gfdMemCalloc(1, 80);
    pTask = gfdTaskStartCore(pParent, "fld_alert_eff", 8, 0, 0, 0, fldAlertEffUpdate, NULL, fldMiscTaskFreeWork, pWork, NULL);
    pWork->pParent = pParent;
    pWork->scaleXY[0] = 1.0f;
    pWork->scaleXY[1] = 1.0f;
    return pTask;
}

INCLUDE_ASM(fldAlertEffUpdate);
void fldMiscTaskFreeWork(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

fldMisc_AEC500_ret_t *fldMiscAlertEffCreate(gfdTask *parent)
{
    gfdTask *pOld = gfdTaskFindByName("fld_alert_eff");
    fldMiscAlertEffParam *pWork;
    fldMisc_AEC500_ret_t *pResult;
    fldMiscAlertEffParam *pEffParam;

    if (pOld) {
        gfdTaskKill(pOld);
    }
    pWork = (fldMiscAlertEffParam *)gfdMemCalloc(1, 80);
    pResult = (fldMisc_AEC500_ret_t *)gfdTaskStartCore(parent, "fld_alert_eff", 8, 0, 0, 0, fldAlertEffUpdate, NULL, fldMiscTaskFreeWork, pWork, NULL);
    pWork->pParent = parent;
    pWork->scaleXY[0] = 1.0f;
    pWork->scaleXY[1] = 1.0f;
    pEffParam = pResult->pEffParam;
    pEffParam->scaleX = 1.0f;
    pEffParam->field_38 = 1.0f;
    pEffParam->scale = 1.0f;
    pEffParam->flags |= 8;
    return pResult;
}

#ifdef NON_MATCHING
// 18/19 words differ
void fldSetSlotActive(fldSlotEntry *a0, bool a1)
{
    fldSlotRecord *pRecord = a0->pRecord;
    s16 flags = pRecord->flags;
    if (a1 & 1)
    {
        if (flags & 8)
        {
            return;
        }
        s32 hitIndex = pRecord->hitIndex;
        pRecord->hitCount = 0;
        flags |= 0x18;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 1.0f;
    }
    else
    {
        if (!(flags & 8))
        {
            return;
        }
        s32 hitIndex = pRecord->hitIndex;
        flags = (flags & 0xFFE7) | 0x10;
        pRecord->hitCount = 0;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 0.0f;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 18/20 words differ
void fldSetSlotActive(fldSlotEntry *a0, bool a1)
{
    fldSlotRecord *pRecord = a0->pRecord;
    s16 flags = pRecord->flags;

    if (!(a1 & 1))
    {
        if (!(flags & 8))
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        flags = (flags & ~0x18) | 0x10;
    }
    else
    {
        if (flags & 8)
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        flags |= 0x18;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldSetSlotActive(fldSlotEntry *a0, bool a1)
{
    fldSlotRecord *pRecord = a0->pRecord;
    s16 flags = pRecord->flags;

    if (!(a1 & 1))
    {
        if (!(flags & 8))
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        flags = (flags & ~0x18) | 0x10;
    }
    else
    {
        if (flags & 8)
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        flags |= 0x18;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 18/20 words differ
void fldSetSlotActive(fldSlotEntry *a0, bool a1)
{
    fldSlotRecord *pRecord = a0->pRecord;
    s16 flags = pRecord->flags;
    s16 newFlags;

    if ((a1 & 1) != 0)
    {
        if ((flags & 8) != 0)
        {
            return;
        }
        s32 hitIndex = pRecord->hitIndex;
        pRecord->hitCount = 0;
        newFlags = flags | 0x18;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 1.0f;
    }
    else
    {
        if ((flags & 8) == 0)
        {
            return;
        }
        u32 hitIndex = pRecord->hitIndex;
        newFlags = (flags & 0xFFE7) | 0x10;
        pRecord->hitCount = 0;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 0.0f;
    }
    pRecord->flags = newFlags;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldSetSlotActive(fldSlotEntry *a0, bool a1)
{
    fldSlotRecord *pRecord = a0->pRecord;
    u16 flags = pRecord->flags;

    if (!(a1 & 1)) {
        if (!(flags & 8)) {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        flags = (flags & ~0x18) | 0x10;
    } else {
        if (flags & 8) {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        flags |= 0x18;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;
    s16 flags = pRecord->flags;
    if (!(bActive & 1))
    {
        if (!(flags & 8))
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        flags = (flags & ~0x18) | 0x10;
    }
    else
    {
        if (flags & 8)
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        flags |= 0x18;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;
    s16 flags = pRecord->flags;

    if (bActive & 1)
    {
        if (flags & 8)
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        flags |= 0x18;
    }
    else
    {
        if (!(flags & 8))
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        flags = (flags & ~0x18) | 0x10;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;

    if (bActive & 1) {
        if (pRecord->flags & 8) {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        pRecord->flags |= 0x18;
    } else {
        if (!(pRecord->flags & 8)) {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        pRecord->flags = (pRecord->flags & ~0x18) | 0x10;
    }
}

#else
#ifdef NON_MATCHING
// 18/20 words differ
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;
    s16 flags = pRecord->flags;
    s16 newFlags;

    if (bActive & 1) {
        if (flags & 8) {
            return;
        }
        s32 hitIndex = pRecord->hitIndex;
        pRecord->hitCount = 0;
        newFlags = flags | 0x18;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 1.0f;
    } else {
        if (!(flags & 8)) {
            return;
        }
        u32 hitIndex = pRecord->hitIndex;
        newFlags = (flags & 0xFFE7) | 0x10;
        pRecord->hitCount = 0;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 0.0f;
    }
    pRecord->flags = newFlags;
}

#else
#ifdef NON_MATCHING
// 17/20 words differ
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;
    s16 flags = pRecord->flags;

    if (bActive & 1) {
        if (flags & 8) {
            return;
        }
        flags |= 0x18;
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
    } else {
        if (!(flags & 8)) {
            return;
        }
        flags = (flags & 0xFFE7) | 0x10;
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 17/20 words differ
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;
    s16 flags = pRecord->flags;
    s32 hitIndex;

    if (!(bActive & 1)) {
        if (!(flags & 8)) {
            return;
        }
        hitIndex = pRecord->hitIndex;
        flags = (flags & 0xFFE7) | 0x10;
        pRecord->hitCount = 0;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 0.0f;
    } else {
        if (flags & 8) {
            return;
        }
        hitIndex = pRecord->hitIndex;
        pRecord->hitCount = 0;
        flags |= 0x18;
        pRecord->hitSlot = hitIndex;
        pRecord->scale = 1.0f;
    }
    pRecord->flags = flags;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;
    s16 flags = pRecord->flags;

    if (bActive & 1)
    {
        if (flags & 8)
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        flags |= 0x18;
    }
    else
    {
        if (!(flags & 8))
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        flags = (flags & ~0x18) | 0x10;
    }
    pRecord->flags = flags;
}

#else
void fldSetSlotActive(fldSlotEntry *pEntry, bool bActive)
{
    fldSlotRecord *pRecord = pEntry->pRecord;
    s16 flags = pRecord->flags;

    if (bActive)
    {
        if (flags & 8)
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 1.0f;
        pRecord->flags = flags | 0x18;
    }
    else
    {
        if (!(flags & 8))
        {
            return;
        }
        pRecord->hitCount = 0;
        pRecord->hitSlot = pRecord->hitIndex;
        pRecord->scale = 0.0f;
        pRecord->flags = (flags & ~0x18) | 0x10;
    }
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void fldAlertEffEnd(gfdTask *id)
{
    fldMiscAlertEffParam *pParam = id->workData;
    s16 flags = pParam->flags;

    if ((flags & 1) == 0)
    {
        pParam->field_2c = 0;
        pParam->flags = flags | 1;
    }
}

INCLUDE_ASM(fldAlertEffSetPower);
INCLUDE_ASM(fldAlertEffSetSpeed);
INCLUDE_ASM(fldTaskSetVisible);
#ifdef NON_MATCHING
// 13/24 words differ
u16 *fldAstFacilFindEntry(u16 a1)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u32 count = pTable->count;
    u16 *pEntry;
    u64 i;

    if (count == 0)
    {
        return NULL;
    }
    i = 0;
    pEntry = (u16 *)&pTable->id;
    do
    {
        if (*pEntry == a1)
        {
            return pEntry;
        }
        i++;
        pEntry += 50;
    } while (i < count);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
u16 *fldAstFacilFindEntry(u16 a1)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u32 count = pTable->count;
    u16 *pEntry;
    u64 i;

    if (count == 0) {
        return NULL;
    }
    pEntry = (u16 *)&pTable->id;
    for (i = 0; i < count; i++) {
        if (*pEntry == a1) {
            return pEntry;
        }
        pEntry += 50;
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
u16 *fldAstFacilFindEntry(u16 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u32 count = pTable->count;
    u16 *pEntry;
    u64 i;
    if (count == 0)
    {
        return NULL;
    }
    i = 0;
    pEntry = (u16 *)&pTable->id;
    do
    {
        if (*pEntry == id)
        {
            return pEntry;
        }
        i++;
        pEntry += 50;
    } while (i < count);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
u16 *fldAstFacilFindEntry(u16 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u32 count = pTable->count;
    u16 *pEntry;
    u64 i;

    if (count == 0)
    {
        return NULL;
    }
    pEntry = (u16 *)&pTable->id;
    for (i = 0; i < count; i++, pEntry += 50)
    {
        if (*pEntry == id)
        {
            break;
        }
    }
    if (i >= count)
    {
        return NULL;
    }
    return pEntry;
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
u16 *fldAstFacilFindEntry(u16 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u32 count = pTable->count;
    u16 *pEntry;
    u64 i;

    if (count == 0) {
        return NULL;
    }
    i = 0;
    pEntry = (u16 *)&pTable->id;
    do {
        if (*pEntry == id) {
            return pEntry;
        }
        i++;
        pEntry += 50;
    } while (i < count);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 23/164 words differ
u16 *fldAstFacilFindEntry(u16 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u64 count = (u32)pTable->count;
    u64 i;
    u16 *pEntry;

    if (count == 0) {
        return NULL;
    }
    pEntry = (u16 *)&pTable->id;
    for (i = 0; *pEntry != id; pEntry += 50) {
        i++;
        if (i >= count) {
            return NULL;
        }
    }
    return pEntry;
}

#else
#ifdef NON_MATCHING
// 23/164 words differ
u16 *fldAstFacilFindEntry(u16 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u64 count = (u32)pTable->count;
    s64 i;
    u16 *pId;

    if ((u32)count == 0) {
        return NULL;
    }
    i = 0;
    for (pId = (u16 *)&pTable->id; *pId != id; pId += 50) {
        if (++i >= count) {
            return NULL;
        }
    }
    return pId;
}

#else
u16 *fldAstFacilFindEntry(u16 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    fldLocalAstFacilEntry *pEntries = (fldLocalAstFacilEntry *)&pTable->id;
    u64 i;

    for (i = 0; i < (u32)pTable->count; i++)
    {
        fldLocalAstFacilEntry *pEntry = &pEntries[i];

        if (pEntry->facilId == id)
        {
            return &pEntry->facilId;
        }
    }
    return NULL;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalAstFacilCheckAvailable);
#ifdef NON_MATCHING
// 25/560 words differ
s32 fldAstFacilCheckAvailableById(s32 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u64 count = (u32)pTable->count;
    fldLocalAstFacilEntry *pEntry;

    if (count == 0)
    {
        return 0;
    }
    for (pEntry = (fldLocalAstFacilEntry *)&pTable->id; pEntry->facilId != (s16)id; pEntry++)
    {
        if (--count == 0)
        {
            return 0;
        }
    }
    return fldLocalAstFacilCheckAvailable(pEntry);
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
s32 fldAstFacilCheckAvailableById(s32 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u64 count = (u32)pTable->count;
    fldLocalAstFacilEntry *pEntry;

    if (count == 0) {
        return 0;
    }
    pEntry = (fldLocalAstFacilEntry *)&pTable->id;
    while (pEntry->facilId != (u16)id) {
        pEntry++;
        if (--count == 0) {
            return 0;
        }
    }
    return fldLocalAstFacilCheckAvailable(pEntry);
}

#else
#ifdef NON_MATCHING
// 24/560 words differ
s32 fldAstFacilCheckAvailableById(s32 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u64 count = (u32)pTable->count;
    fldLocalAstFacilEntry *pEntry;

    if (count == 0) {
        return 0;
    }
    pEntry = (fldLocalAstFacilEntry *)&pTable->id;
    while ((u16)pEntry->facilId != (u16)id) {
        pEntry = (fldLocalAstFacilEntry *)((u8 *)pEntry + 100);
        if (!--count) {
            return 0;
        }
    }
    return fldLocalAstFacilCheckAvailable(pEntry);
}

#else
#ifdef NON_MATCHING
// 24/560 words differ
s32 fldAstFacilCheckAvailableById(s32 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    s64 count = (u32)pTable->count;
    fldLocalAstFacilEntry *pEntry;

    if (count == 0) {
        return 0;
    }
    pEntry = (fldLocalAstFacilEntry *)&pTable->id;
    while (pEntry->facilId != (u16)id) {
        pEntry++;
        if (--count == 0) {
            return 0;
        }
    }
    return fldLocalAstFacilCheckAvailable(pEntry);
}

#else
s32 fldAstFacilCheckAvailableById(s32 id)
{
    fldLocalAstFacilTable *pTable = fldLocalGetAstFacilTable();
    u64 count = (u32)pTable->count;
    fldLocalAstFacilEntry *pEntry = (fldLocalAstFacilEntry *)&pTable->id;

    for (; count != 0; count--, pEntry++)
    {
        if (pEntry->facilId == (u16)id)
        {
            return fldLocalAstFacilCheckAvailable(pEntry);
        }
    }
    return 0;
}

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldEnvFadeCalc);
INCLUDE_ASM(fldQuatSquadCtrlPoint);
