#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x340.
typedef struct sndBonusApplyWork_tag
{
    u8 unk0[816]; ///< 0x0
    sndBonusStackNode *pStack; ///< 0x330
    s64 pPlayer; ///< 0x338
} sndBonusApplyWork;
SIZE_ASSERT(sndBonusApplyWork, 832);
OFFSET_ASSERT(sndBonusApplyWork, unk0, 0);
OFFSET_ASSERT(sndBonusApplyWork, pStack, 816);
OFFSET_ASSERT(sndBonusApplyWork, pPlayer, 824);

/// Size 0x10.
typedef struct sndBonusStackNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} sndBonusStackNode;
SIZE_ASSERT(sndBonusStackNode, 16);
OFFSET_ASSERT(sndBonusStackNode, unk0, 0);
OFFSET_ASSERT(sndBonusStackNode, pData, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 sndAppChallengeBonusApply(sndBonusApplyWork *pWork, u32 encounterId);
utlListNodeWork_s *sndAppChallengeBonusTurn(sndBonusApplyWork *a0, s32 a1);
utlListNodeWork_s *sndAppChallengeBonusTarget1(sndBonusApplyWork *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget2(sndBonusApplyWork *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget3(sndBonusApplyWork *a0, long double a1);
utlListNodeWork_s *sndAppChallengeBonusTarget4(sndBonusApplyWork *a0, long double a1);
utlListNodeWork_s *sndAppChallengeBonusTarget5(sndBonusApplyWork *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget6(sndBonusApplyWork *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget8(sndBonusApplyWork *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget9(sndBonusApplyWork *a0, long double a1, s32 a2);
#ifdef __cplusplus
}
#endif
