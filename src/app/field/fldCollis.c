#include "include_asm.h"
#include "app/field/fldCollis.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldCommon.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldPCD.h"

INCLUDE_ASM(collisMakeOBB);
INCLUDE_ASM(fldCollisMakeAABB);
INCLUDE_ASM(collisPntInTriangle2D);
INCLUDE_ASM(fldCollisPointInQuad);
INCLUDE_ASM(fldCollisClosestPointOnQuad);
INCLUDE_ASM(collisLineLine2D);
INCLUDE_ASM(collisClosestPtPointLine);
INCLUDE_ASM(fldCollisIntersectPlane);
INCLUDE_ASM(collisIntercectSegmentPlane);
INCLUDE_ASM(collisIntercectLineTriangle);
INCLUDE_ASM(collisIntercectLineAABB);
INCLUDE_ASM(collisGetLengthPtPointOBB);
INCLUDE_ASM(fldCollisClampToBox);
INCLUDE_ASM(fldCollisPointInOBB);
INCLUDE_ASM(collisTestLineOBB);
INCLUDE_ASM(collisTestObbInFrustum);
INCLUDE_ASM(collisTestVertsFrustum);
INCLUDE_ASM(fldCollisTestOBBInFrustum);
INCLUDE_ASM(fldCollisProjectPoint);
INCLUDE_ASM(fldCollisTestHeightMapVisible);
INCLUDE_ASM(collisTestPointInFan);
INCLUDE_ASM(collisTestPointInOBB);
INCLUDE_ASM(fldCollisTestSphereCone);
INCLUDE_ASM(collisTestCylinder);
INCLUDE_ASM(collisCreateCollisObject);
INCLUDE_ASM(getGeometryTriangleNum);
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
            fldCollisSetTransMatrix(((fldCollisObject **)a0->pObjList)[i], pTm);
            i++;
        } while (i < (u32)a0->num);
    }
}

INCLUDE_ASM(collisCorrectPropCollisObjectArray);
INCLUDE_ASM(fldCollisCheckRequest);
void collisFreeCollisObjectArray(u32 *result)
{
    fldCollisObjectArray *array = (fldCollisObjectArray *)result;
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
void fldCountBoxProps(fldBoxPropNode *a0, s32 *a1)
{
    fldBoxPropLink *link = a0->pLinks;
    fldBoxPropChild *child;

    while (link)
    {
        (*a1)++;
        link = (fldBoxPropLink *)link->pNext;
    }
    for (child = a0->pChild; child; child = (fldBoxPropChild *)child->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)child, a1);
    }
}

INCLUDE_ASM(fldFillBoxProps);
void fldFreeBufferAndSelfA(fldBufferOwner *owner)
{
    if (owner)
    {
        if (owner->pOwned)
        {
            gfdMemFree((void *)owner->pOwned);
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

s64 fldGetObjEntry(resrcObjList *a0, s32 a1)
{
    if (a0)
    {
        return a0->count + 112LL * a1;
    }
    return (s64)a0;
}

fldLocalFtdHeader *fldLocalFtdGetRoot(s64 a0)
{
    return (fldLocalFtdHeader *)fldCmnFTDSetup((void *)a0, 0);
}
