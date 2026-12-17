#include "include_asm.h"
#include "app/field/panel/fldPanelCard.h"

INCLUDE_ASM(fldPanelReset); // void fldPanelReset(fldPanelNodes *)
INCLUDE_ASM(fldPanelIsReady); // bool fldPanelIsReady(fldPanelReadyState *)
INCLUDE_ASM(fldWipeMaskDraw); // void fldWipeMaskDraw(__int64, fldWipeMask *)
INCLUDE_ASM(fldPanelCardUpdate); // _QWORD *fldPanelCardUpdate(fldPanelCardWork *, __int16, float, char *, unsigned int)
INCLUDE_ASM(fldPanelResRelease); // void fldPanelResRelease(fldPanelResources *)
INCLUDE_ASM(fldPanelIsDone); // bool fldPanelIsDone(fldPanelFlags *)
INCLUDE_ASM(fldPanelPlace); // void fldPanelPlace(fldPanelCardWork *)
INCLUDE_ASM(fldCardAnimUpdate); // void fldCardAnimUpdate(fldPanelCardWork *, fldCardAnim *)
INCLUDE_ASM(fldMeshNodeRelease_0); // gfdNode *fldMeshNodeRelease_0(fldMeshNode *)
