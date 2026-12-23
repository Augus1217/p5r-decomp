#include "include_asm.h"
#include "app/field/fldMy.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/field/fldMisc.h"
#include "lib/nn/gfx/detail.h"

void fldGrass_meshSyncCallback(gfdMesh *a_pMesh, fldGrassBoneRotateArg *a1)
{
    GrassNodeBoneRotate((gfdNode *)a1->pBaseNode, (gfdNode *)a1->pNode, 0, a1->angle);
    j_gfdNodeEvaluateTransformHierarchy(a_pMesh->hierarchy);
    if (a_pMesh->lightContainer && a_pMesh->sync)
    {
        if (a_pMesh->nodeArray)
        {
            gfdMeshUpdateSkinBoneMatrices(a_pMesh);
        }
    }
}

INCLUDE_ASM(fldMyPalaceEnterMswStart);
#ifdef NON_MATCHING
// 120/123 words differ
void GrassNodeBoneRotate(gfdNode *result, gfdNode *a1, char a3, f32 a4)
{
    _VmathVector3 translate;
    _VmathVector3 scale;
    _VmathVector3 transform;
    fldBGObjRotQuat *pQa;
    fldBGObjRotQuat *pQb;
    f32 w;
    f32 x;
    f32 y;
    f32 z;
    f32 dot;
    f32 ka;
    f32 kb;
    f32 theta;
    f32 inv;
    fldBGObjRotQuat *pOut;
    gfdNode *pChild;
    gfdNode *pOther;

    if (result && a1)
    {
        if (a3 & 1)
        {
            fldVec3Modulate(&transform, a4, (_VmathVector3 *)gfdNodeGetTransform(result), (_VmathVector3 *)gfdNodeGetTransform(a1));
            fldVec3Modulate(&scale, a4, gfdNodeGetScale(result), gfdNodeGetScale(a1));
            pQa = (fldBGObjRotQuat *)gfdNodeGetTranslate(result);
            pQb = (fldBGObjRotQuat *)gfdNodeGetTranslate(a1);
            w = pQa->rotW;
            x = pQa->rotX;
            y = pQa->rotY;
            z = pQa->rotZ;
            dot = pQa->rotW * pQb->rotW + x * pQb->rotX + y * pQb->rotY + z * pQb->rotZ;
            if (dot < 0.0f)
            {
                dot = -dot;
                w = -w;
                x = -x;
                y = -y;
                z = -z;
            }
            if (dot >= 0.999f)
            {
                ka = 1.0f - a4;
                kb = a4;
            }
            else
            {
                theta = j_acosf_got(dot);
                inv = 1.0f / j_sinf_got(theta);
                ka = j_sinf_got((1.0f - a4) * theta) * inv;
                kb = inv * j_sinf_got(theta * a4);
            }
            pOut = (fldBGObjRotQuat *)&translate;
            pOut->rotW = pQb->rotW * kb + w * ka;
            pOut->rotX = pQb->rotX * kb + x * ka;
            pOut->rotY = pQb->rotY * kb + y * ka;
            pOut->rotZ = pQb->rotZ * kb + z * ka;
            gfdNodeSetScale(result, &transform);
            gfdNodeSetTranslate(result, &translate);
            gfdNodeSetRotate(result, (_VmathQuat *)&scale);
        }
        pChild = (gfdNode *)result->link.child;
        if (pChild)
        {
            for (pOther = (gfdNode *)a1->link.child; pOther; pOther = (gfdNode *)pOther->link.next)
            {
                GrassNodeBoneRotate(pChild, pOther, 1, a4);
                pChild = (gfdNode *)pChild->link.next;
                if (!pChild)
                {
                    break;
                }
            }
        }
    }
}
#else
INCLUDE_ASM(GrassNodeBoneRotate);
#endif

INCLUDE_ASM(fldMyPalaceEnterUpdate);
INCLUDE_ASM(fldTaskFreeCallback);
INCLUDE_ASM(_ZN16fldMyPalaceEnterD1Ev);
INCLUDE_ASM(_ZN16fldMyPalaceEnterD0Ev);
INCLUDE_ASM(fldMyPalaceEnterDraw);
INCLUDE_ASM(_ZN18fldScrPuzzleObjectD1Ev);
INCLUDE_ASM(fldObjDelete);
