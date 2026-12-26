#include "include_asm.h"
#include "app/system/font/fclBankManagerIcon.h"

INCLUDE_ASM(fclBankManagerSetIconPosTable);
INCLUDE_ASM(fclBankManagerInitStub);
INCLUDE_ASM(fclBankManagerSetOffsetTable);
INCLUDE_ASM(fclBankManagerSetDefault);
INCLUDE_ASM(fclBankManagerCreateIcon);
s64 fclBankManagerReturnNone(void)
{
    return -1;
}

INCLUDE_ASM(fclBankManagerTaskFreeWork);
INCLUDE_ASM(fclBankManagerSetIconPos);
bool fclBankManagerIsObjDone(itfBankManagerObj *pObj)
{
    return pObj->pObjState->state == 3;
}

#ifdef NON_MATCHING
// 6/7 words differ
void fclBankManagerSetObjDone(itfBankManagerObj *pObj)
{
    itfBankManagerObjState *pObjState = pObj->pObjState;

    pObjState->flags[0] |= 1;
    pObjState->state = 3;
}

#else
INCLUDE_ASM(fclBankManagerSetObjDone);
#endif

INCLUDE_ASM(fclBankManagerGetIconOffset);
