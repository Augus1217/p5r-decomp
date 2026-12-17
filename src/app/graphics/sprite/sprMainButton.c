#include "include_asm.h"
#include "app/graphics/sprite/sprMainButton.h"

INCLUDE_ASM(sprMainIsSpriteSetReady); // bool sprMainIsSpriteSetReady(sprMainSpriteSet_tag *)
INCLUDE_ASM(subButtonEntryListAppend); // void subButtonEntryListAppend(__int64, char *, sprButtonEntryList_tag *, sprButtonEntryList_tag *)
INCLUDE_ASM(sprMainFindSpriteIndex); // __int64 sprMainFindSpriteIndex(sprMainSpriteSet_tag *, __int64, int)
INCLUDE_ASM(sprMainGetSpriteSetEntry); // void __usercall sprMainGetSpriteSetEntry(sprMainSpriteSet_tag *a1, __int64 a2, __int64 a3)
INCLUDE_ASM(subButtonInfoLoadTaskUpdate); // __int64 subButtonInfoLoadTaskUpdate(long double a1)
INCLUDE_ASM(subButtonInfoLoadTaskEnd); // void subButtonInfoLoadTaskEnd()
INCLUDE_ASM(subButtonDrawInit); // void subButtonDrawInit(sprButtonDraw_tag *)
INCLUDE_ASM(subButtonDrawNoop); // void subButtonDrawNoop()
INCLUDE_ASM(subButtonDrawReset); // void subButtonDrawReset(sprButtonDraw_tag *)
INCLUDE_ASM(fldMouseWorkRectGetFlag); // __int64 fldMouseWorkRectGetFlag(fldMouseWorkRect_tag *)
INCLUDE_ASM(sprButtonDrawSetFlag); // void sprButtonDrawSetFlag(sprButtonDraw_tag *, char)
INCLUDE_ASM(fldMouseWorkItemSetFlag); // void fldMouseWorkItemSetFlag(fldMouseWorkItem_tag *)
INCLUDE_ASM(cmpButtonDrawStateReset); // void cmpButtonDrawStateReset(fldButtonDrawState_tag *)
INCLUDE_ASM(itfButtonDrawStateReset); // void itfButtonDrawStateReset(fldButtonDrawState_tag *)
INCLUDE_ASM(appMouseListUpdate); // void appMouseListUpdate(appMouseListState_tag *, float)
INCLUDE_ASM(appScaleSourceDrawSprite); // void appScaleSourceDrawSprite(appScaleSource_tag *, unsigned int, sprWork_s *, int, int, float, float, float)
