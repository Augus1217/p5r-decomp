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
#include "target/core/src/utility/gfdProperty.h"
#include "app/resource/resrcCamInfo.h"

INCLUDE_ASM(collisMakeOBB);
INCLUDE_ASM(fldCollisMakeAABB);
#ifdef NON_MATCHING
// 20/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ax = a->x;
    f32 ay = a->y;
    f32 bx = b->x;
    f32 by = b->y;
    f32 cx;
    f32 cy;

    if ((((x - ax) * (by - ay)) - ((y - ay) * (bx - ax))) < 0.0f) {
        return false;
    }
    cx = c->x;
    cy = c->y;
    if ((((x - bx) * (cy - by)) - ((y - by) * (cx - bx))) < 0.0f) {
        return false;
    }
    return (((x - cx) * (ay - cy)) - ((ax - cx) * (y - cy))) >= 0.0f;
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

#ifdef NON_MATCHING
// 51/56 words differ
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_t *line)
{
    f32 sy = line->start.y;
    f32 dy = line->end.y - sy;
    f32 dx = line->end.x - line->start.x;
    f32 sz = line->start.z;
    f32 dz = line->end.z - sz;
    f32 t;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 d2;

    t = __builtin_fminf(__builtin_fmaxf((dx * (pt->x - line->start.x) + dy * (pt->y - sy) + dz * (pt->z - sz))
                        / (dx * dx + dy * dy + dz * dz), 0.0f), 1.0f);
    rx = line->start.x + dx * t;
    result->x = rx;
    ry = line->start.y + dy * t;
    result->y = ry;
    rz = line->start.z + dz * t;
    result->z = rz;
    d2 = (rz - pt->z) * (rz - pt->z) + ((rx - pt->x) * (rx - pt->x) + (ry - pt->y) * (ry - pt->y));
    return __builtin_sqrtf(__builtin_fmaxf(d2, 0.0f));
}

#else
INCLUDE_ASM(collisClosestPtPointLine);
#endif

#ifdef NON_MATCHING
// 18/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 posZ = pSeg->pos[2];
    f32 posY = pSeg->pos[1];
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - posY;
    f32 dz = pSeg->dir[2] - posZ;
    f32 ny = pPlane->n[1];
    f32 nz = pPlane->n[2];
    f32 denom = (dx * pPlane->n[0] + dy * ny) + dz * nz;
    f32 t;
    f32 ox;
    f32 oy;
    f32 oz;

    if (denom == 0.0f)
    {
        return false;
    }
    t = (pPlane->dist - (nz * posZ + (ny * posY + pPlane->n[0] * pSeg->pos[0]))) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f))
    {
        return false;
    }
    ox = dx * t;
    oy = dy * t;
    oz = dz * t;
    pOut->x = ox + pSeg->pos[0];
    pOut->y = oy + pSeg->pos[1];
    pOut->z = oz + pSeg->pos[2];
    return true;
}
#else
INCLUDE_ASM(fldCollisIntersectPlane);
#endif

#ifdef NON_MATCHING
// 27/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 posZ = pSegment->pos[2];
    f32 xy = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1];
    f32 z = pPlane->n[2] * pSegment->dir[2];
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    f32 denom;
    f32 t;
    f32 oy;
    f32 ox;
    f32 oz;

    *pT = 0.0f;
    denom = xy + z;
    if (denom == 0.0f)
    {
        return 0;
    }
    t = (pPlane->dist - (posX * pPlane->n[0] + posY * pPlane->n[1] + posZ * pPlane->n[2])) / denom;
    *pT = t;
    if (t < 0.0f)
    {
        return 0;
    }
    oy = t * pSegment->dir[1];
    ox = t * pSegment->dir[0];
    oz = t * pSegment->dir[2];
    pOut->x = ox + pSegment->pos[0];
    pOut->y = oy + pSegment->pos[1];
    pOut->z = oz + pSegment->pos[2];
    return 1;
}

#else
INCLUDE_ASM(collisIntercectSegmentPlane);
#endif

INCLUDE_ASM(collisIntercectLineTriangle);
INCLUDE_ASM(collisIntercectLineAABB);
INCLUDE_ASM(collisGetLengthPtPointOBB);
INCLUDE_ASM(fldCollisClampToBox);
#ifdef NON_MATCHING
// 45/164 words differ
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 d1;
    f32 d2;

    if (d0 < -pOBB->scalar[0] || d0 > pOBB->scalar[0])
    {
        return 0;
    }
    d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    if (d1 < -pOBB->scalar[1] || d1 > pOBB->scalar[1])
    {
        return 0;
    }
    d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return d2 >= -pOBB->scalar[2] && d2 <= pOBB->scalar[2];
}

#else
INCLUDE_ASM(fldCollisPointInOBB);
#endif

INCLUDE_ASM(collisTestLineOBB);
#ifdef NON_MATCHING
// 29/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;
    s32 axis;

    for (i = 0; i < 6; i++) {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 r = 0.0f;

        for (axis = 0; axis < 3; axis++) {
            r += obb->scalar[axis] * __builtin_fabsf(pPlane->n.x * obb->vec[axis].x + pPlane->n.y * obb->vec[axis].y
                                                     + pPlane->n.z * obb->vec[axis].z);
        }
        if (pPlane->n.x * obb->center.x + pPlane->n.y * obb->center.y + pPlane->n.z * obb->center.z - pPlane->d <= -r) {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(collisTestObbInFrustum);
#endif

INCLUDE_ASM(collisTestVertsFrustum);
#ifdef NON_MATCHING
// 29/68 words differ
s32 fldCollisTestOBBInFrustum(fldCollisBox *box)
{
    s32 i;
    appResrcPlane *pPlane;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 r;
    f32 dist;

    for (i = 0; i < 6; i++) {
        pPlane = resrcCamInfoGetEntry(i);
        nx = pPlane->n.x;
        ny = pPlane->n.y;
        nz = pPlane->n.z;
        r = 0.0f;
        r += box->planeX * __builtin_fabsf(nx * box->axisBX + ny * box->axisBY + nz * box->axisBZ);
        r += box->planeY * __builtin_fabsf(nx * box->axisCX + ny * box->axisCY + nz * box->axisCZ);
        r += box->planeZ * __builtin_fabsf(nx * box->axisDX + ny * box->axisDY + nz * box->axisDZ);
        dist = nx * box->axisAX + ny * box->axisAY + nz * box->axisAZ - pPlane->d;
        if (dist <= -r) {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldCollisTestOBBInFrustum);
#endif

INCLUDE_ASM(fldCollisProjectPoint);
INCLUDE_ASM(fldCollisTestHeightMapVisible);
INCLUDE_ASM(collisTestPointInFan);
#ifdef NON_MATCHING
// 45/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = (dx * pOBB->vec[0].x + dy * pOBB->vec[0].y) + dz * pOBB->vec[0].z;
    f32 d1 = (dx * pOBB->vec[1].x + dy * pOBB->vec[1].y) + dz * pOBB->vec[1].z;
    f32 d2 = (dx * pOBB->vec[2].x + dy * pOBB->vec[2].y) + dz * pOBB->vec[2].z;

    if (d0 < -pOBB->scalar[0] || d0 > pOBB->scalar[0])
    {
        return 0;
    }
    if (d1 < -pOBB->scalar[1] || d1 > pOBB->scalar[1])
    {
        return 0;
    }
    return d2 >= -pOBB->scalar[2] && d2 <= pOBB->scalar[2];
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
    for (pObj = pNode->objectHead; pObj; pObj = pObj->next)
    {
        if (pObj->id == 4)
        {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}

#else
INCLUDE_ASM(getGeometryTriangleNum);
#endif

INCLUDE_ASM(objectHierarchyCollisObject);
void collisFreeCollisObject(collisObject_t *pObject)
{
    if (pObject == NULL)
    {
        return;
    }
    if (pObject->pTriList != NULL)
    {
        gfdMemFree(pObject->pTriList);
    }
    if (pObject->pTriList_tm != NULL)
    {
        gfdMemFree(pObject->pTriList_tm);
    }
    if (pObject->pResrc[2] != NULL)
    {
        gfdItemArrayRelease((gfdItemArray *)pObject->pResrc[2]);
    }
    if (pObject->pResrc[3] != NULL)
    {
        fldPCDHandleDestroy((fldPCDHandle_t *)pObject->pResrc[3]);
    }
    if (pObject->pTask != NULL)
    {
        if (gfdTaskExist(pObject->pTask))
        {
            gfdTaskKill(pObject->pTask);
        }
    }
    gfdMemFree(pObject);
}

INCLUDE_ASM(fldCollisSetTransMatrix);
void collisSetTransMatrixCollisObjectArray(fldCollisObjectArray *pArray, _VmathMatrix4 *pTm)
{
    u64 i;

    if (pArray && pArray->num)
    {
        i = 0;
        do
        {
            fldCollisSetTransMatrix((pArray->pObjList)[i], pTm);
            i++;
        } while (i < (u32)pArray->num);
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
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pLink;
    fldBoxPropChild *pChild;

    for (pLink = pNode->pLinks; pLink; pLink = pLink->pNext)
    {
        (*pCount)++;
    }
    for (pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
INCLUDE_ASM(fldCountBoxProps);
#endif

#ifdef NON_MATCHING
// 33/56 words differ
void fldFillBoxProps(fldBoxPropNode *pNode, fldBoxPropEntry *pOut, s32 *pCount)
{
    for (fldBoxPropItem *pItem = pNode->pLinks; pItem; pItem = pItem->pNext)
    {
        if (pItem->type == 4)
        {
            pItem->state = 2;
            pOut[*pCount].pNode = pNode;
            gfdBoundingBox *pBox = &pItem->box;
            pOut[*pCount].box = *pBox;
            collisMakeOBB(&pOut[*pCount].obb, pBox, (_VmathMatrix4 *)&pNode->unk0[32]);
            *pCount += 1;
        }
    }
    for (fldBoxPropChild *pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldFillBoxProps((fldBoxPropNode *)pChild, pOut, pCount);
    }
}

#else
INCLUDE_ASM(fldFillBoxProps);
#endif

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
