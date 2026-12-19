#include "include_asm.h"
#include "app/event/evtCommandEvent.h"

u8 *evtCommandGetEventDataFirst(void)
{
    return evtCommandEventDataFirst;
}

u8 *evtCommandGetEventDataSecond(void)
{
    return evtCommandEventDataSecond;
}

u8 *evtCommandGetEventDataThird(void)
{
    return evtCommandEventDataThird;
}

u8 *evtCommandGetMenuData(void)
{
    return evtCommandMenuData;
}

INCLUDE_ASM(evtCommandDestroy_EFFECT_MOVE_DIRECT);
u8 *evtCommandGetEventDataFourth(void)
{
    return evtCommandEventDataFourth;
}

u8 *evtCommandGetEventDataFifth(void)
{
    return evtCommandEventDataFifth;
}

u8 *evtCommandGetEventDataSixth(void)
{
    return evtCommandEventDataSixth;
}

evtCommandInfo_t *evtGetCommandInfo_NONE(void)
{
    return &s_CommandInfo_NONE;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_REGISTER(void)
{
    return &s_CommandInfo_MODEL_REGISTER;
}
