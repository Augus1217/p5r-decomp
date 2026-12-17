#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_list.h"

INCLUDE_ASM(criFsList_AddHead); // void criFsList_AddHead(CriFsListObjTag *, CriFsListItemTag *)
INCLUDE_ASM(criFsList_AddTail); // void criFsList_AddTail(CriFsListObjTag *, CriFsListItemTag *)
INCLUDE_ASM(criFs_PopMinNode); // __int64 **criFs_PopMinNode(_QWORD *)
INCLUDE_ASM(criFs_CountListNodes); // __int64 criFs_CountListNodes(_QWORD **)
