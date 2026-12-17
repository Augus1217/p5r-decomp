#include "include_asm.h"
#include "app/field/utlKey.h"

INCLUDE_ASM(utlScrollBarCreate); // float *__usercall utlScrollBarCreate(const char ***a1, utlScrollBarObject_tag **a2, __int64 a3)
INCLUDE_ASM(utlKeyHelpCalcSlotRect); // float utlKeyHelpCalcSlotRect(utlKeyHelpSlotRef_tag *, __int64 *, float)
INCLUDE_ASM(fldSpriteQuadPosAppend); // float fldSpriteQuadPosAppend(fldPanelCallbackOwner_tag *, __int64 *, float)
INCLUDE_ASM(fldButtonQueryGetAxisScaled); // float fldButtonQueryGetAxisScaled(fldButtonQueryState_tag *)
INCLUDE_ASM(fldPanelMapGetPosRatio); // float fldPanelMapGetPosRatio(fldPanelMapPosition_tag *)
INCLUDE_ASM(fldButtonStateGetAnalog); // float fldButtonStateGetAnalog(fldButtonQueryState_tag *)
INCLUDE_ASM(utlKeyHelpSetSwitchQuery); // void utlKeyHelpSetSwitchQuery(utlSwitchQuery_tag *, __int64 *, int, int, int)
INCLUDE_ASM(fldSelectRectSetFromSprite); // float *fldSelectRectSetFromSprite(void **a1, void **a2)
INCLUDE_ASM(fldSelectRectSetFromList); // float *fldSelectRectSetFromList(__int64 *, gameRainTexture_tag *)
INCLUDE_ASM(sprMainSetCornerPositions); // float *sprMainSetCornerPositions(void **a1, void **a2)
INCLUDE_ASM(utlListCtrlUpdateInput); // __int64 utlListCtrlUpdateInput(void **a1, utlListCtrlWork_s *a2)
