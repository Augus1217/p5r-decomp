#include "include_asm.h"
#include "app/camp/cmpMiscMenu.h"

INCLUDE_ASM(cmpMiscGetRetained); // void __usercall cmpMiscGetRetained(cmpDrawMenu_tag *a1, _QWORD *a2)
INCLUDE_ASM(cmpMiscReleaseRefs); // __int64 cmpMiscReleaseRefs(cmpDrawMenu_tag *)
INCLUDE_ASM(cmpScrollBoxSyncPrev); // void cmpScrollBoxSyncPrev(cmpScrollBoxState_tag *)
INCLUDE_ASM(cmpCommuMenuInit); // unsigned int *cmpCommuMenuInit(void *, cmpCommuMenuTaskWork_tag *)
INCLUDE_ASM(cmpCardTaskStart); // gfdTask_tag *cmpCardTaskStart(gfdTask_tag *a1, unsigned int a2, unsigned int a3)
INCLUDE_ASM(cmpListEffectInit); // void cmpListEffectInit(cmpListEffectWork_tag *)
INCLUDE_ASM(cmpCommuMenuSetState); // __int64 cmpCommuMenuSetState(void *, void *)
INCLUDE_ASM(cmpQuakeUpdate); // void cmpQuakeUpdate(void *item)
INCLUDE_ASM(cmpMiscTryAcquireFlag); // __int64 cmpMiscTryAcquireFlag(cmpCalendarFlagWork_tag *)
INCLUDE_ASM(cmpSkillMenuUpdate); // void cmpSkillMenuUpdate(cmpRootPage_tag *)
INCLUDE_ASM(cmpPersonaMouseWorkDrawList); // __int64 cmpPersonaMouseWorkDrawList(cmpPersonaMouseWork_tag *a1)
INCLUDE_ASM(cmpMenuListDraw); // void cmpMenuListDraw(cmpMenuListWork_tag *)
INCLUDE_ASM(cmpPersonaListDraw); // void cmpPersonaListDraw(cmpPersonaMouseWork_tag *a1)
INCLUDE_ASM(cmpMiscSetSlotValue); // __int64 cmpMiscSetSlotValue(__int64 base, __int64 slot, __int64 value)
INCLUDE_ASM(cmpMiscRandomizeSlots); // double cmpMiscRandomizeSlots(cmpCommuMenuWork_tag *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(cmpMiscResetState); // void cmpMiscResetState(cmpCommuMenuWork_tag *)
