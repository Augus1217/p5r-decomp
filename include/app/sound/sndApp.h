#pragma once

#include "types.h"
#include "forward.h"

struct sndBonusApplyWork_tag
{
    u8 unk0[816];
    sndBonusStackNode_tag *pStack;
    s64 pPlayer;
};
SIZE_ASSERT(sndBonusApplyWork_tag, 832);
OFFSET_ASSERT(sndBonusApplyWork_tag, unk0, 0);
OFFSET_ASSERT(sndBonusApplyWork_tag, pStack, 816);
OFFSET_ASSERT(sndBonusApplyWork_tag, pPlayer, 824);

struct sndBonusStackNode_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(sndBonusStackNode_tag, 16);
OFFSET_ASSERT(sndBonusStackNode_tag, unk0, 0);
OFFSET_ASSERT(sndBonusStackNode_tag, pData, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 sndAppChallengeBonusApply(sndBonusApplyWork_tag *pWork, u32 encounterId);
utlListNodeWork_s *sndAppChallengeBonusTurn(sndBonusApplyWork_tag *a0, s32 a1, long double a2);
utlListNodeWork_s *sndAppChallengeBonusTarget1(sndBonusApplyWork_tag *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget2(sndBonusApplyWork_tag *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget3(sndBonusApplyWork_tag *a0, long double a1);
utlListNodeWork_s *sndAppChallengeBonusTarget4(sndBonusApplyWork_tag *a0, long double a1);
utlListNodeWork_s *sndAppChallengeBonusTarget5(sndBonusApplyWork_tag *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget6(sndBonusApplyWork_tag *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget8(sndBonusApplyWork_tag *a0, long double a1, s32 a2);
utlListNodeWork_s *sndAppChallengeBonusTarget9(sndBonusApplyWork_tag *a0, long double a1, s32 a2);
#ifdef __cplusplus
}
#endif
