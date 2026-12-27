#include "include_asm.h"
#include "app/facility/combine/fclCmbQuery.h"
#include "app/facility/combine/fclCombineMiscEx.h"

void fclCombineQueryInit(fclCombineQueryWork *pWork)
{
    fclCmbMisc_InitQuery((_fclSearchQuery_t *)pWork);
    pWork->flags |= 0x12;
    fclCmbMisc_ReqSearch((_fclSearchQuery_t *)pWork);
}

INCLUDE_ASM(j_fclCmbMisc_SyncSearch);
INCLUDE_ASM(fclCmbMisc_ReqSuggest);
INCLUDE_ASM(fclCombineSearchSyncUpdate);
INCLUDE_ASM(fclCmbMainTaskDestroy);
INCLUDE_ASM(fclCmbSearchCheckEnd);
INCLUDE_ASM(_ZN14fclMainTypeSet7GetInfoEv);
INCLUDE_ASM(fclCombineSearchListSort);
