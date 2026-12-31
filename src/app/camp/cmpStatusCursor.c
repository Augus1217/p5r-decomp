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
#ifdef NON_MATCHING
// 29/89 words differ
s32 cmpStatusPersonaCursorUpdate(cmpStatusCursorWork *pWork, u32 *pResult)
{
    utlListCtrlWork_s listCtrl;
    utlListCtrlSetData(&listCtrl, 0, pWork->cursorIndex, pWork->cursorIndex, pWork->skillIndex, 0);
    utlListCtrlSetCursorLock(&listCtrl, 0);
    utlListCtrlSetKeyConfig(&listCtrl, 0, 2048, 1024, 0, 0);
    cmpPersonaListSource *pSource = (cmpPersonaListSource *)pWork->pPanel->pRefs;
    if (pSource)
    {
        void **pType = ((void **(*)(cmpPersonaListSource *))pSource->pVtbl[2])(pSource);
        if (pType)
        {
            while (pType != cmpMiscPersonaStatusPanelType)
            {
                pType = (void **)*pType;
                if (!pType)
                {
                    goto notPanel;
                }
            }
        }
        else
        {
notPanel:
            pSource = NULL;
        }
    }
    s32 result = cmpPersonaListSourceUpdate(pSource, &listCtrl);
    if (result >= 1 && !(shdPersonaStatusChkAnim((gfdTask *)pWork->pPanel) & 1))
    {
        cmpStatusSetCursorIndex(pWork, 0, listCtrl.CursorPos);
        if (pResult)
        {
            *pResult = 13;
        }
        u16 personaId = pWork->skillSlotTable[pWork->skillIndex + 220];
        switch (result)
        {
        case 1:
            shdPersonaStatusInitDispRight((gfdTask *)pWork->pPanel, personaId, datPersonaGetWork(personaId), 0);
            break;
        case 2:
            shdPersonaStatusInitDisp((gfdTask *)pWork->pPanel, personaId, datPersonaGetWork(personaId), 0);
            break;
        }
        cmpStatusRandomizePos(pWork);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(cmpStatusPersonaCursorUpdate);
#endif
