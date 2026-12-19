#include "include_asm.h"
#include "app/community/fclBilliards.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(royalBilliardsInit);
INCLUDE_ASM(fclBilliardsResultIsEnded);
INCLUDE_ASM(royalBilliardsUpdate);
#ifdef NON_MATCHING
// 2/9 words differ
s32 fclBilliardsMainIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_MAIN_TASK") == NULL;
}
#else
INCLUDE_ASM(fclBilliardsMainIsEnded);
#endif

INCLUDE_ASM(royalBilliardsEnd);
INCLUDE_ASM(_ZN14gameTecRankRefD1Ev);
INCLUDE_ASM(_ZN14gameTecRankRefD0Ev);
INCLUDE_ASM(fclTecRankInitInput);
INCLUDE_ASM(fclBilliardsTechRankUpdate);
INCLUDE_ASM(fldPackageTaskDestroy);
INCLUDE_ASM(fclTecRankStart);
INCLUDE_ASM(fclTecRankCheckEnd);
INCLUDE_ASM(_ZN14gameTecRankRef7GetDataEv);
INCLUDE_ASM(fclBilliardsTechRankAnimUpdate);
INCLUDE_ASM(fldMenuHeaderDraw);
INCLUDE_ASM(fldMenuButtonDraw);
INCLUDE_ASM(fldMenuButtonSlotDraw);
INCLUDE_ASM(cmmDrawButtonSprite);
INCLUDE_ASM(cmmCommandButtonStart);
INCLUDE_ASM(cmmMinigameUpdate);
INCLUDE_ASM(cmmMinigameTaskFree);
INCLUDE_ASM(cmmCommandButtonGetResult);
INCLUDE_ASM(cmmMinigameHudDraw);
INCLUDE_ASM(_ZN13gameCrossWordD1Ev);
INCLUDE_ASM(fldRefCountedArrayRelease);
INCLUDE_ASM(_ZN13gameCrossWord7DestroyEv);
INCLUDE_ASM(subCrossWordArgSetup);
INCLUDE_ASM(sprObjectReleaseRefs);
