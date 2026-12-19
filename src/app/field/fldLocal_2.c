#include "include_asm.h"
#include "app/field/fldLocal_2.h"

INCLUDE_ASM(fldLocalApplyEnvironment);
INCLUDE_ASM(fldLocalGetSlotData);
INCLUDE_ASM(fldLocalGetBGResrc);
INCLUDE_ASM(fldLocalFindBGResrc);
INCLUDE_ASM(fldLocalGetIdxBGResrc);
INCLUDE_ASM(fldLocalGetPosBGResrc);
INCLUDE_ASM(fldLocalSearchNearBGResrc);
INCLUDE_ASM(fldLocalNop);
INCLUDE_ASM(fldLocalReleaseTextureList);
INCLUDE_ASM(fldLocalStartBGSetup);
INCLUDE_ASM(fldLocalBGSetupUpdate);
INCLUDE_ASM(fldLocalBGSetupShutdown);
#ifdef NON_MATCHING
// 7/15 words differ
s32 fldLocalCheckDungeonFlag_1(fldMainWorkView1E8A *a0)
{
    if ((fldLocalCheckBgSetupFlag((fldMainWorkView1E8B *)a0) & 1) == 0) {
        return (a0->flags >> 1) & 1;
    }
    return 1;
}
#else
INCLUDE_ASM(fldLocalCheckDungeonFlag_1);
#endif

INCLUDE_ASM(fldLocalAttachCulled);
INCLUDE_ASM(fldLocalSwapResrc);
INCLUDE_ASM(fldLocalLoadResrc);
INCLUDE_ASM(fldLocalSetEnvIndex);
INCLUDE_ASM(fldLocalUpdateDarkZoneLight);
INCLUDE_ASM(fldLocalSyncBGSetup);
#ifdef NON_MATCHING
// 4/5 words differ
void fldLocalSetFlag(fldFlagObj *a0, char a1)
{
    bool enable = a1 & 1;

    a0->flags = (a0->flags & ~0x2000000000LL) | (enable ? 0x2000000000LL : 0);
}
#else
INCLUDE_ASM(fldLocalSetFlag);
#endif

INCLUDE_ASM(fldLocalCheckStateFlag_0);
INCLUDE_ASM(fldLocalGetTaskState);
INCLUDE_ASM(fldTestPointInCellObb);
void fldLocalIterInit(fldLocalIter *iter, s64 root)
{
    gfdDevMemSetZero(iter, 0x10);
    iter->pWork = root;
}

INCLUDE_ASM(fldLocalIterGetEntry);
bool fldLocalIterIsEnd(fldObjIterCursor *a0)
{
    return a0->state == 4;
}

INCLUDE_ASM(fldLocalIterNext);
