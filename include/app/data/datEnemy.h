#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u8 datEnemyGetRace(u16 id);
char datEnemyIsEnableMove(u16 id, u32 type);
u16 datEnemyGetItemID(u32 enemyId, u32 index);
s16 datEnemyGetLevel(u16 id);
u32 datEnemyGetTalkPerson(u32 enemyId);
u32 datEnemyGetFlagBit3(u32 enemyId);
#ifdef __cplusplus
}
#endif
