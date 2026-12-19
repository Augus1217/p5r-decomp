#include "include_asm.h"
#include "app/data/datPlayer.h"
#include "app/data/datTable.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/system/itfButton.h"

INCLUDE_ASM(datPlayerGetLastName);
INCLUDE_ASM(datPlayerGetName);
INCLUDE_ASM(datPlayerGetFirstName);
#ifdef NON_MATCHING
// 2/13 words differ
char datPlayerIsEnableMove(u16 id, u32 type)
{
    datPlayerVisualTable *pTable = datPlayerGetVisualTable(id);
    u8 flag = pTable->move[8 * (u64)type];
    return (flag & 1) ^ 1;
}

#else
INCLUDE_ASM(datPlayerIsEnableMove);
#endif

u16 datPlayerGetHumanLevel(u16 id)
{
    if (id == 1)
    {
        return datGetPlayerUnit(1)->status.level;
    }
    return 1;
}
