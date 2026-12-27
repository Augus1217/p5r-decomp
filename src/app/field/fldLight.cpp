#include "include_asm.h"
#include "app/field/fldLight.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fldLightSetAnim);
INCLUDE_ASM(fldLightCtrlInit);
fldLightCtrl::~fldLightCtrl()
{
    fldLightFieldsRelease((fldLightFields *)this);
    if (m_pRim) {
        utlRefCountedRelease((utlRefCounted2 *)m_pRim);
    }
    if (m_pAmbient) {
        utlRefCountedRelease((utlRefCounted2 *)m_pAmbient);
    }
    if (m_pDir) {
        utlRefCountedRelease((utlRefCounted2 *)m_pDir);
    }
    if (m_pPoint) {
        utlRefCountedRelease((utlRefCounted2 *)m_pPoint);
    }
    if (m_pSpot) {
        utlRefCountedRelease((utlRefCounted2 *)m_pSpot);
    }
    if (m_pItemRefs) {
        utlRefCountedRelease((utlRefCounted2 *)m_pItemRefs);
    }
    if (m_pBloom) {
        utlRefCountedRelease((utlRefCounted2 *)m_pBloom);
    }
    if (m_pFog) {
        utlRefCountedRelease((utlRefCounted2 *)m_pFog);
    }
    if (m_pShadow) {
        utlRefCountedRelease((utlRefCounted2 *)m_pShadow);
    }
    if (m_pCamera) {
        utlRefCountedRelease((utlRefCounted2 *)m_pCamera);
    }
    if (m_pLight) {
        utlRefCountedRelease((utlRefCounted2 *)m_pLight);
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
