#include "include_asm.h"
#include "app/field/fldCarCtrl.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/core/src/utility/gfdName.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/resource/resrcSound.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fldCarCtrlGetFileName);
INCLUDE_ASM(fldCarCtrlTask);
INCLUDE_ASM(fldCarCtrlUpdate);
INCLUDE_ASM(fldCarCtrlShutdown);
INCLUDE_ASM(fldCarCtrlPause);
#ifdef NON_MATCHING
// 33/44 words differ
s64 fldCarCtrlSetBodyColor(gfdMesh *pMesh)
{
    gfdRGBAFloat ambient;
    gfdRGBAFloat diffuse;

    gfdMeshSetMaterialColor(pMesh, 0xFFFFFFFF);
    gfdMeshClearFlags(pMesh, 0x20000);
    gfdMesh_tag_40_t *materials = pMesh->materialArray;
    if (materials) {
        s32 count = materials->numMaterials;
        gfdMaterial **pMaterials = (gfdMaterial **)materials->pMaterials;
        ambient.r = 1.0f;
        ambient.g = 1.0f;
        ambient.b = 1.0f;
        ambient.a = 1.0f;
        diffuse.r = 1.0f;
        diffuse.g = 1.0f;
        diffuse.b = 1.0f;
        diffuse.a = 1.0f;
        while (count > 0) {
            if (gfdNameCompareString(&(*pMaterials)->name, "body_color") == 0) {
                gfdMaterialSetAmbient(*pMaterials, &ambient);
                gfdMaterialSetDiffuse(*pMaterials, &diffuse);
            }
            pMaterials++;
            count--;
        }
    }
}

#else
INCLUDE_ASM(fldCarCtrlSetBodyColor);
#endif

INCLUDE_ASM(fldCarCtrlSetEnable);
void fldCarCtrlRemove(fldCarCtrlWork *pWork)
{
    if (pWork) {
        pWork->pInfo->pTarget = 0;
    }
}

void fldCarCtrlSetTimeScale(fldCarCtrlOwner *pOwner, f32 timeScale)
{
    if (pOwner) {
        f32 scale = 0.0f;
        if (!(timeScale < 0.0f)) {
            scale = timeScale > 1.0f ? 1.0f : timeScale;
        }
        pOwner->pTimeScale->scale = scale;
    }
}

void freePathCarResrc(fldCarCtrlResrcUnit *pUnit, fldCarCtrlRequest *pRequest, fldCarCtrlSlotList *pSlot)
{
    if (!(pSlot->flags & 1)) {
        return;
    }
    if (pRequest->pSlotList == pSlot) {
        pRequest->pSlotList = NULL;
    }
    fldCarCtrlSlotRef *pRef = pSlot->pRef;
    if (pRef) {
        gfdMesh *pMesh = appResrcGetMesh((appResrcUnit *)pRef->pUnit);
        if (pMesh) {
            fldCarCtrlSetBodyColor(pMesh);
        }
        fldCarCtrlSlotRef *pLink = pSlot->pRef;
        pLink->unk0[1] = 0;
        gfdMeshSetVisible(appResrcGetMesh((appResrcUnit *)pLink->pUnit), 0);
        appResrcLightSetEnable((appResrcLightOwner *)pLink->pUnit, 0);
    }
    fldCarCtrlSlotEntry *pEntry = pSlot->pEntry;
    if (pEntry && pEntry->pRef) {
        pEntry->pRef = NULL;
    }
    fldCarCtrlSlotFlags *pFlags = pSlot->pFlags;
    if (pFlags && (pFlags->flags & 1)) {
        pFlags->pOwner = 0;
    }
    if (pSlot->subFlags & 2) {
        if (pUnit->pHold) {
            resrcSoundSeStopById(pUnit->pHold, ((s32 (*)[4])fldCarCtrlParamTable)[pSlot->paramIdx][3], 14, NULL, NULL);
        }
    }
    gfdDevMemSetZero(pSlot, 0x110);
    pRequest->count--;
}

#ifdef NON_MATCHING
// 8/61 words differ
f32 fldPlaneSetFromPoints(fldPCDPosQuery *pPlane, fldPCDPosQuery *p0, fldPCDPosQuery *p1, fldPCDPosQuery *p2)
{
    f32 dx1 = p1->posX - p0->posX;
    f32 dy1 = p1->posY - p0->posY;
    f32 dz1 = p1->posZ - p0->posZ;
    f32 dx2 = p2->posX - p0->posX;
    f32 dy2 = p2->posY - p0->posY;
    f32 dz2 = p2->posZ - p0->posZ;
    f32 nx = (dy1 * dz2) - (dz1 * dy2);
    f32 ny = (dz1 * dx2) - (dx1 * dz2);
    f32 nz = (dx1 * dy2) - (dy1 * dx2);

    pPlane->posZ = nz;
    pPlane->posX = nx;
    pPlane->posY = ny;
    f32 inv = 1.0f / __builtin_sqrtf(__builtin_fmaxf((nz * nz) + ((nx * nx) + (ny * ny)), 0.0f));
    f32 x = pPlane->posX * inv;
    f32 y = inv * pPlane->posY;
    f32 z = inv * pPlane->posZ;
    pPlane->posX = x;
    pPlane->posY = y;
    pPlane->posZ = z;
    f32 dist = ((x * p0->posX) + (y * p0->posY)) + (z * p0->posZ);
    pPlane[1].posY = dist;
    return dist;
}

#else
INCLUDE_ASM(fldPlaneSetFromPoints);
#endif
