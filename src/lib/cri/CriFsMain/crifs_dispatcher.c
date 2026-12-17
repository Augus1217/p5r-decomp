#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_dispatcher.h"

INCLUDE_ASM(criFs_InitializeObject); // void **criFs_InitializeObject(void **)
INCLUDE_ASM(criFs_Finalize); // void criFs_Finalize(__int64)
INCLUDE_ASM(criFsDispatcher_AddItem); // void criFsDispatcher_AddItem(CriFsDispatcherObjTag *, CriFsListItemTag *)
INCLUDE_ASM(criFs_TakeListItem); // CriFsListItemTag *criFs_TakeListItem(__int64, int)
INCLUDE_ASM(criFs_PutListItem); // void criFs_PutListItem(__int64, CriFsListItemTag *, int)
INCLUDE_ASM(criFs_GetPendingCount); // __int64 criFs_GetPendingCount(__int64)
