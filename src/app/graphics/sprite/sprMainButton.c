#include "include_asm.h"
#include "app/graphics/sprite/sprMainButton.h"

INCLUDE_ASM(sprMainIsSpriteSetReady); // bool sprMainIsSpriteSetReady(sprMainSpriteSet *)
INCLUDE_ASM(subButtonEntryListAppend); // void subButtonEntryListAppend(__int64, char *, sprButtonEntryList *, sprButtonEntryList *)
INCLUDE_ASM(sprMainFindSpriteIndex); // __int64 sprMainFindSpriteIndex(sprMainSpriteSet *, __int64, int)
INCLUDE_ASM(sprMainGetSpriteSetEntry); // void __usercall sprMainGetSpriteSetEntry(sprMainSpriteSet *a1, __int64 a2, __int64 a3)
INCLUDE_ASM(subButtonInfoLoadTaskUpdate); // __int64 subButtonInfoLoadTaskUpdate(long double a1)
INCLUDE_ASM(subButtonInfoLoadTaskEnd); // void subButtonInfoLoadTaskEnd()
INCLUDE_ASM(subButtonDrawInit); // void subButtonDrawInit(sprButtonDraw *)
INCLUDE_ASM(subButtonDrawNoop); // void subButtonDrawNoop()
INCLUDE_ASM(subButtonDrawReset); // void subButtonDrawReset(sprButtonDraw *)
INCLUDE_ASM(fldMouseWorkRectGetFlag); // __int64 fldMouseWorkRectGetFlag(fldMouseWorkRect *)
INCLUDE_ASM(sprButtonDrawSetFlag); // void sprButtonDrawSetFlag(sprButtonDraw *, char)
INCLUDE_ASM(fldMouseWorkItemSetFlag); // void fldMouseWorkItemSetFlag(fldMouseWorkItem *)
INCLUDE_ASM(cmpButtonDrawStateReset); // void cmpButtonDrawStateReset(fldButtonDrawState *)
INCLUDE_ASM(itfButtonDrawStateReset); // void itfButtonDrawStateReset(fldButtonDrawState *)
INCLUDE_ASM(appMouseListUpdate); // void appMouseListUpdate(appMouseListState *, float)
INCLUDE_ASM(appScaleSourceDrawSprite); // void appScaleSourceDrawSprite(appScaleSource *, unsigned int, sprWork_s *, int, int, float, float, float)
