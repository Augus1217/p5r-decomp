#include "include_asm.h"
#include "app/camp/cmpStatusCursor.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpStatus.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlListCtrl.h"
#include "app/data/datPersona.h"

INCLUDE_ASM(cmpStatusPentagonDrawSectors);
INCLUDE_ASM(cmpStatusPageUpdate);
u32 *cmpStatusObjectRelease(cmpStatusObject *pObject)
{
    pObject->pVtable = (s64)&cmpStatusObjectVtable[2];
    if (pObject->pRef)
    {
        return utlRefCountedRelease((utlRefCounted2 *)pObject->pRef);
    }
    return NULL;
}

INCLUDE_ASM(cmpStatusObjectDelete);
INCLUDE_ASM(cmpStatusSequence);
INCLUDE_ASM(cmpStatusSkillCursorUpdate);
INCLUDE_ASM(cmpStatusPersonaCursorUpdate);
