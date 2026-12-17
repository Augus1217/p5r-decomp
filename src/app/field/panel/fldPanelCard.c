#include "include_asm.h"
#include "app/field/panel/fldPanelCard.h"

INCLUDE_ASM(fldPanelReset); // void fldPanelReset(fldPanelNodes_tag *)
INCLUDE_ASM(fldPanelIsReady); // bool fldPanelIsReady(fldPanelReadyState_tag *)
INCLUDE_ASM(fldWipeMaskDraw); // void fldWipeMaskDraw(__int64, fldWipeMask_tag *)
INCLUDE_ASM(fldPanelCardUpdate); // _QWORD *fldPanelCardUpdate(fldPanelCardWork_tag *, __int16, float, char *, unsigned int)
INCLUDE_ASM(fldPanelResRelease); // void fldPanelResRelease(fldPanelResources_tag *)
INCLUDE_ASM(fldPanelIsDone); // bool fldPanelIsDone(fldPanelFlags_tag *)
INCLUDE_ASM(fldPanelPlace); // void fldPanelPlace(fldPanelCardWork_tag *)
INCLUDE_ASM(fldCardAnimUpdate); // void fldCardAnimUpdate(fldPanelCardWork_tag *, fldCardAnim_tag *)
INCLUDE_ASM(fldMeshNodeRelease_0); // gfdNode_tag *fldMeshNodeRelease_0(fldMeshNode_tag *)
