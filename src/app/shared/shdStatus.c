#include "include_asm.h"
#include "app/shared/shdStatus.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datPersona.h"
#include "app/data/datPersonaPlayer.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "app/camp/data/datPC.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

s64 shdInitStatusDispData(shdStatusDispItem *pItem)
{
    gfdDevMemSet(&pItem->disp, 0, sizeof(pItem->disp));
    pItem->type = 0;
    pItem->pSprM = NULL;
}

void shdStatusSetData(shdStatusDispItem *status, s16 id)
{
    datPersonaWork *pWork = datPersonaGetWork(id);
    u16 personaId = datPersonaGetID(id);

    status->disp.id = id;
    status->disp.persona_name = datPersonaGetName(personaId);
    status->disp.persona_race = datPersonaGetRaceID(personaId);
    status->disp.persona_level = datPersonaWorkGetLevel(pWork);
    if ((u16)id == 1)
    {
        u8 level = datPCGet_SmnLV(1);
        s32 remain;

        if (level > 98)
        {
            remain = 0;
        }
        else
        {
            remain = datTableGetEntryValue(level + 1) - datPersonaGetPlayerExp(1);
        }
        status->disp.exp = remain;
        status->disp.pc_param[0] = datPCGetPcParamLv(0);
        status->disp.pc_param[1] = datPCGetPcParamLv(1);
        status->disp.pc_param[2] = datPCGetPcParamLv(2);
        status->disp.pc_param[3] = datPCGetPcParamLv(3);
        status->disp.pc_param[4] = datPCGetPcParamLv(4);
    }
    else
    {
        s32 diff = datPersonaWorkGetNextExp(pWork) - (s32)datPersonaWorkGetExp(pWork);

        status->disp.exp = diff & ~(diff >> 31);
    }
}

INCLUDE_ASM(shdWantedExpPanelStart);
INCLUDE_ASM(btlResultGetExpRun);
INCLUDE_ASM(sndSprWorkDestroy);
#ifdef NON_MATCHING
// 2/15 words differ
s32 btlWantedProcIsOver(void)
{
    gfdTask *pTask = gfdTaskFindByName("SHD_WANTED_PROCC");
    if (pTask == NULL) {
        return 1;
    }
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((s16 *)&pWorkData->flags)[1] > 11;
}
#else
INCLUDE_ASM(btlWantedProcIsOver);
#endif
