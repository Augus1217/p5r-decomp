#include "include_asm.h"
#include "app/battle/ai/btlAIScriptEnemy.h"
#include "app/data/datTable.h"
#include "app/data/datUnit.h"
#include "app/data/datPlayer.h"
#include "app/battle/btlUnit.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(btlAIScript_BTL_ADD_SERIES);
INCLUDE_ASM(btlAIScript_BTL_GET_SERIES);
INCLUDE_ASM(btlAIScript_BTL_REQ_ASSIST);
INCLUDE_ASM(btlAIScript_BTL_REQ_ASSIST_SEQ);
INCLUDE_ASM(btlAIScript_BTL_CLS_ASSIST);
INCLUDE_ASM(btlAIScript_BTL_SYNC_ASSIST);
INCLUDE_ASM(btlAIScript_BTL_GET_ASSIST_PC_ID);
INCLUDE_ASM(btlAIScript_BTL_BOSSSE_PLAY);
INCLUDE_ASM(btlAIScript_BTL_MISSION_ADD);
INCLUDE_ASM(btlAIScript_BTL_MISSION_REMOVE);
INCLUDE_ASM(btlAIScript_BTL_LETTERBOX_IN);
INCLUDE_ASM(btlAIScript_BTL_LETTERBOX_OUT);
INCLUDE_ASM(btlAIScript_BTL_GET_CURRENT_CHARAID);
INCLUDE_ASM(btlAIScript_BTL_GET_CHALLENGE_MODE);
INCLUDE_ASM(btlAIScript_BTL_GET_CHALLENGE_NUMBER);
INCLUDE_ASM(btlAIScript_BTL_GET_CHALLENGE_REWARD_TYPE);
INCLUDE_ASM(btlAIScript_BTL_GET_CHALLENGE_REWARD);
INCLUDE_ASM(btlAIScript_BTL_GER_TALK_ABI_MEMBER_ID);
INCLUDE_ASM(btlAIScript_BTL_ITEM_STORAGE_SAVE);
INCLUDE_ASM(btlAIScript_BTL_ITEM_STORAGE_LOAD);
INCLUDE_ASM(btlAIScript_BTL_ITEM_STORAGE_CLEAR);
INCLUDE_ASM(btlAIScript_BTL_ITEM_STORAGE_CHECK);
INCLUDE_ASM(btlMulMatrix4);
INCLUDE_ASM(btlSupportCreateKind3);
INCLUDE_ASM(btlSupportCreateKind8);
INCLUDE_ASM(btlSupportCreateKind9);
INCLUDE_ASM(btlSupportCreateKind0);
INCLUDE_ASM(_ZN11btlLinkListD1Ev);
INCLUDE_ASM(_ZN15btlWideNodeListD1Ev);
INCLUDE_ASM(_ZN11btlUnitListD0Ev);
INCLUDE_ASM(btlCheckEncountTrap);
bool btlCheckEnemySpecial(btl::Package *pPkg, btl::Package *pPackage)
{
    datEncountTable *table = datEncountGetTable(pPackage->m_EncountType);
    s32 i;

    for (i = 0; i < 5; i++)
    {
        u16 id = table->units[i];

        if (id != 0)
        {
            u16 replaceId = pPackage->m_EnemyReplace.h[1];
            u16 replaceSlot = pPackage->m_EnemyReplace.h[0];

            if (replaceId != 0 && replaceSlot == i)
            {
                id = replaceId;
            }
            if (datEnemyGetTable(id)->flags & 0x800)
            {
                return true;
            }
        }
    }
    return false;
}

INCLUDE_ASM(btlCheckEnemyListFlag1);
INCLUDE_ASM(btlCheckPlayerActionable);
INCLUDE_ASM(btlEncountGetLevelRank);
s32 btlUnitCompareLevel(u64 a0, datUnit *pUnit)
{
    u16 humanLevel = datPlayerGetHumanLevel(1);
    u16 level = datGetLevel(pUnit);

    if (level + 4 <= humanLevel)
    {
        return 2;
    }
    return humanLevel < level;
}

INCLUDE_ASM(btlCountEnemyDead);
INCLUDE_ASM(btlCountEnemyAboveLevel);
