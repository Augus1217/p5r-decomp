#include "include_asm.h"
#include "app/data/datEnemy.h"
#include "app/data/datTable.h"

u8 datEnemyGetRace(u16 id)
{
    return datEnemyGetTable(id)->arcana;
}

#ifdef NON_MATCHING
// 2/12 words differ
char datEnemyIsEnableMove(u16 id, u32 type)
{
    return (datEnemyGetVisualTable(id)->forwardMoveFlags[(u64)type * 8] & 1) == 0;
}
#else
INCLUDE_ASM(datEnemyIsEnableMove);
#endif

u16 datEnemyGetItemID(u32 enemyId, u32 index)
{
    return (&datEnemyGetTable(enemyId)->item0Id)[(u64)index * 2];
}

s16 datEnemyGetLevel(u16 id)
{
    return datEnemyGetTable(id)->arcanaExt;
}

u32 datEnemyGetTalkPerson(u32 enemyId)
{
    return datEnemyGetTalkTable(enemyId)->talkPerson;
}

u32 datEnemyGetFlagBit3(u32 enemyId)
{
    u8 *bytes = (u8 *)&datEnemyGetTable(enemyId)->flags;
    return (bytes[1] >> 3) & 1;
}
