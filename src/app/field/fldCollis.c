#include "include_asm.h"
#include "app/field/fldCollis.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldCommon.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldPCD.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdObject.h"
#include "app/resource/resrcCamInfo.h"

INCLUDE_ASM(collisMakeOBB);
INCLUDE_ASM(fldCollisMakeAABB);
#ifdef NON_MATCHING
// 27/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;

    if ((x - a->x) * (b->y - a->y) - (y - a->y) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    if ((x - b->x) * (c->y - b->y) - (y - b->y) * (c->x - b->x) < 0.0f)
    {
        return false;
    }
    return (x - c->x) * (a->y - c->y) - (a->x - c->x) * (y - c->y) >= 0.0f;
}
#else
INCLUDE_ASM(collisPntInTriangle2D);
#endif

INCLUDE_ASM(fldCollisPointInQuad);
INCLUDE_ASM(fldCollisClosestPointOnQuad);
#ifdef NON_MATCHING
// 49/104 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d1 = (x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    f32 b0y = pB0->y;
    f32 d2 = (x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);

    if (d1 * d2 < 0.0f)
    {
        f32 d3 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
        f32 d4 = d3 + d2 - d1;
        if (d3 * d4 < 0.0f)
        {
            f32 t = d3 / (d3 - d4);
            p->x = x + (pA1->x - x) * t;
            p->y = (a1y - y) * t + pA0->y;
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM(collisLineLine2D);
#endif

INCLUDE_ASM(collisClosestPtPointLine);
#ifdef NON_MATCHING
// 20/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 dx = pSeg->dirX - pSeg->posX;
    f32 dy = pSeg->dirY - pSeg->posY;
    f32 dz = pSeg->dirZ - pSeg->posZ;
    f32 denom = dx * pPlane->x + dy * pPlane->y + dz * pPlane->z;
    f32 t;
    f32 ox;
    f32 oy;
    f32 oz;

    if (denom == 0.0f)
    {
        return false;
    }
    t = (pPlane->dist - (pSeg->posZ * pPlane->z + (pSeg->posY * pPlane->y + pSeg->posX * pPlane->x))) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f))
    {
        return false;
    }
    ox = dx * t;
    oy = dy * t;
    oz = dz * t;
    pOut->x = ox + pSeg->posX;
    pOut->y = oy + pSeg->posY;
    pOut->z = oz + pSeg->posZ;
    return true;
}
#else
INCLUDE_ASM(fldCollisIntersectPlane);
#endif

#ifdef NON_MATCHING
// 45/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *a0, f32 *a1, fldCollisHit *a2, fldCollisResult *a3)
{
    f32 denom = a3->x * a2->dirX + a3->y * a2->dirY + a3->z * a2->dirZ;
    f32 t;

    *a1 = 0.0f;
    if (denom == 0.0f)
    {
        return 0;
    }
    t = (a3->dist - (a2->posX * a3->x + a2->posY * a3->y + a2->posZ * a3->z)) / denom;
    *a1 = t;
    if (t < 0.0f)
    {
        return 0;
    }
    a0->x = t * a2->dirX + a2->posX;
    a0->y = t * a2->dirY + a2->posY;
    a0->z = t * a2->dirZ + a2->posZ;
    return 1;
}
#else
INCLUDE_ASM(collisIntercectSegmentPlane);
#endif

INCLUDE_ASM(collisIntercectLineTriangle);
INCLUDE_ASM(collisIntercectLineAABB);
INCLUDE_ASM(collisGetLengthPtPointOBB);
INCLUDE_ASM(fldCollisClampToBox);
INCLUDE_ASM(fldCollisPointInOBB);
INCLUDE_ASM(collisTestLineOBB);
#ifdef NON_MATCHING
// 35/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 r = 0.0f;
        f32 dist;

        r += obb->scalar[0] * __builtin_fabsf(pPlane->n.x * obb->vec[0].x + pPlane->n.y * obb->vec[0].y + pPlane->n.z * obb->vec[0].z);
        r += obb->scalar[1] * __builtin_fabsf(pPlane->n.x * obb->vec[1].x + pPlane->n.y * obb->vec[1].y + pPlane->n.z * obb->vec[1].z);
        r += obb->scalar[2] * __builtin_fabsf(pPlane->n.x * obb->vec[2].x + pPlane->n.y * obb->vec[2].y + pPlane->n.z * obb->vec[2].z);
        dist = pPlane->n.x * obb->center.x + pPlane->n.y * obb->center.y + pPlane->n.z * obb->center.z - pPlane->d;
        if (dist <= -r)
        {
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(collisTestObbInFrustum);
#endif

INCLUDE_ASM(collisTestVertsFrustum);
INCLUDE_ASM(fldCollisTestOBBInFrustum);
INCLUDE_ASM(fldCollisProjectPoint);
INCLUDE_ASM(fldCollisTestHeightMapVisible);
INCLUDE_ASM(collisTestPointInFan);
#ifdef NON_MATCHING
// 48/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d;

    d = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    if (d < -pOBB->scalar[0] || d > pOBB->scalar[0])
    {
        return 0;
    }
    d = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    if (d < -pOBB->scalar[1] || d > pOBB->scalar[1])
    {
        return 0;
    }
    d = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return (d >= -pOBB->scalar[2]) & (d <= pOBB->scalar[2]);
}
#else
INCLUDE_ASM(collisTestPointInOBB);
#endif

INCLUDE_ASM(fldCollisTestSphereCone);
INCLUDE_ASM(collisTestCylinder);
INCLUDE_ASM(collisCreateCollisObject);
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdObject *pObj;
    gfdNode *pChild;

    if (pKeyword && pNode->property)
    {
        if (gfdPropertyFind(pNode->property, pKeyword))
        {
            if (!(root & 1))
            {
                return;
            }
        }
    }
    for (pObj = (gfdObject *)pNode->objectHead; pObj; pObj = (gfdObject *)pObj->next)
    {
        if (pObj->id == 4)
        {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}
#else
INCLUDE_ASM(getGeometryTriangleNum);
#endif

INCLUDE_ASM(objectHierarchyCollisObject);
INCLUDE_ASM(collisFreeCollisObject);
INCLUDE_ASM(fldCollisSetTransMatrix);
void collisSetTransMatrixCollisObjectArray(fldCollisObjectArray *a0, _VmathMatrix4 *pTm)
{
    u64 i;

    if (a0 && a0->num)
    {
        i = 0;
        do
        {
            fldCollisSetTransMatrix((a0->pObjList)[i], pTm);
            i++;
        } while (i < (u32)a0->num);
    }
}

INCLUDE_ASM(collisCorrectPropCollisObjectArray);
INCLUDE_ASM(fldCollisCheckRequest);
void collisFreeCollisObjectArray(fldCollisObjectArray *array)
{
    collisObject_t **list;
    u32 count;
    u64 i;

    if (array)
    {
        count = array->num;
        list = (collisObject_t **)array->pObjList;
        if (count)
        {
            i = 0;
            do
            {
                collisFreeCollisObject(list[i]);
                i++;
                list = (collisObject_t **)array->pObjList;
            } while (i < (u32)array->num);
        }
        if (list)
        {
            gfdMemFree(list);
        }
        gfdMemFree(array);
    }
}

INCLUDE_ASM(fldMergeLocalList);
INCLUDE_ASM(fldCollectBoxProps);
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *a0, s32 *a1)
{
    fldBoxPropLink *pLink;
    fldBoxPropChild *pChild;

    for (pLink = a0->pLinks; pLink; pLink = pLink->pNext)
    {
        (*a1)++;
    }
    for (pChild = a0->pChild; pChild; pChild = pChild->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, a1);
    }
}
#else
INCLUDE_ASM(fldCountBoxProps);
#endif

INCLUDE_ASM(fldFillBoxProps);
void fldFreeBufferAndSelfA(fldBufferOwner *owner)
{
    if (owner)
    {
        if (owner->pOwned)
        {
            gfdMemFree(owner->pOwned);
        }
        gfdMemFree(owner);
    }
}

u32 fldGetObjCount(u32 *pCount)
{
    if (pCount)
    {
        return *pCount;
    }
    return 0;
}

void *fldGetObjEntry(resrcObjList *list, s32 index)
{
    if (list)
    {
        return (u8 *)list->count + 112LL * index;
    }
    return list;
}

fldLocalFtdHeader *fldLocalFtdGetRoot(void *pFtd)
{
    return (fldLocalFtdHeader *)fldCmnFTDSetup(pFtd, 0);
}
