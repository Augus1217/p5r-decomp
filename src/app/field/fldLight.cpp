#include "include_asm.h"
#include "app/field/fldLight.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fldLightSetAnim);
INCLUDE_ASM(fldLightCtrlInit);
fldLightCtrl::~fldLightCtrl()
{
    fldLightFieldsRelease((fldLightFields *)this);
    if (m_pRim) {
        utlRefCountedRelease(m_pRim);
    }
    if (m_pAmbient) {
        utlRefCountedRelease(m_pAmbient);
    }
    if (m_pDir) {
        utlRefCountedRelease(m_pDir);
    }
    if (m_pPoint) {
        utlRefCountedRelease(m_pPoint);
    }
    if (m_pSpot) {
        utlRefCountedRelease(m_pSpot);
    }
    if (m_pItemRefs) {
        utlRefCountedRelease((utlRefCounted2 *)m_pItemRefs);
    }
    if (m_pBloom) {
        utlRefCountedRelease(m_pBloom);
    }
    if (m_pFog) {
        utlRefCountedRelease(m_pFog);
    }
    if (m_pShadow) {
        utlRefCountedRelease(m_pShadow);
    }
    if (m_pCamera) {
        utlRefCountedRelease(m_pCamera);
    }
    if (m_pLight) {
        utlRefCountedRelease(m_pLight);
    }
}

INCLUDE_ASM(fldLightFieldsRelease);
INCLUDE_ASM(fldLightDelete);
INCLUDE_ASM(fldInputUpdateSlots);
INCLUDE_ASM(fldLightCtrlSetEnable);
INCLUDE_ASM(fldLightInputsSetEnable);
INCLUDE_ASM(fldLightCtrlSetInputs);
INCLUDE_ASM(fldLightCtrlStart);
INCLUDE_ASM(fldMenuTaskMain);
INCLUDE_ASM(fldScrResrcTaskDestroy);
INCLUDE_ASM(fldScrLightCtrlIsOver);
INCLUDE_ASM(fldScrLightCtrlGetValue);
void fldLightCtrlSetReady(fldLightCtrlHandle *pHandle)
{
    pHandle->pExtra->flags |= 1;
}

INCLUDE_ASM(fldLightAddAnim);
INCLUDE_ASM(fldLightFindAnimUid);
INCLUDE_ASM(fldLightGroupSetAnim);
INCLUDE_ASM(fldLightAddSource);
INCLUDE_ASM(fldLightSetParams);
INCLUDE_ASM(fldLightGetTaskHead);
INCLUDE_ASM(fldLightCameraInterp);
