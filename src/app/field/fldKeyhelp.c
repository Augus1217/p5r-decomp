#include "include_asm.h"
#include "app/field/fldKeyhelp.h"

INCLUDE_ASM(fldKeyhelpCreate); // void fldKeyhelpCreate()
INCLUDE_ASM(fldPanelKeyHelpDraw); // __int64 fldPanelKeyHelpDraw(gfdTask_tag *a1, float a2)
INCLUDE_ASM(fldLmapFreeSub); // __int64 fldLmapFreeSub(gfdTask_tag *)
INCLUDE_ASM(fldKeyhelpIsActive); // __int64 fldKeyhelpIsActive()
INCLUDE_ASM(fldKeyhelpFind); // gfdTask_tag *fldKeyhelpFind()
INCLUDE_ASM(fldKeyhelpSetFade); // void fldKeyhelpSetFade(bool enable)
INCLUDE_ASM(fldKeyhelpSetFadeHold); // void fldKeyhelpSetFadeHold(bool enable)
INCLUDE_ASM(fldKeyhelpSetUpdateFlag); // gfdTask_tag *fldKeyhelpSetUpdateFlag(long double)
INCLUDE_ASM(fldKeyhelpUpdateMask); // gfdTask_tag *fldKeyhelpUpdateMask(int mask)
INCLUDE_ASM(fldKeyhelpPushMask); // void fldKeyhelpPushMask(int mask)
INCLUDE_ASM(fldKeyhelpInitSlots); // void fldKeyhelpInitSlots(__int16 mask)
INCLUDE_ASM(fldKeyhelpSetSlots); // void fldKeyhelpSetSlots(int mask, bool set)
INCLUDE_ASM(fldKeyhelpPickSlot); // gfdTask_tag *fldKeyhelpPickSlot(__int16 buttons, void **ppHandle)
INCLUDE_ASM(fldFadeRender); // void fldFadeRender(__int64, fldFadeRender_tag *)
INCLUDE_ASM(fldKeyHelpRender); // void fldKeyHelpRender(__int64 a1, __int64 a2, __int64 a3, __int64 a4, float a5)
