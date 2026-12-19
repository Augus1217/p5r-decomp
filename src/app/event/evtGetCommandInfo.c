#include "include_asm.h"
#include "app/event/evtGetCommandInfo.h"

evtCommandInfo_t *evtGetCommandInfo_MODEL_ALPHA(void)
{
    return &s_CommandInfo_MODEL_ALPHA;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_SET_DIRECT(void)
{
    return &s_CommandInfo_MODEL_SET_DIRECT;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_MOVE_DIRECT(void)
{
    return &s_CommandInfo_MODEL_MOVE_DIRECT;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_ROTATE(void)
{
    return &s_CommandInfo_MODEL_ROTATE;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_TURN(void)
{
    return &s_CommandInfo_MODEL_TURN;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_SCALE(void)
{
    return &s_CommandInfo_MODEL_SCALE;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_ANIM_BASE(void)
{
    return &s_CommandInfo_MODEL_ANIM_BASE;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_ANIM_ADD(void)
{
    return &s_CommandInfo_MODEL_ANIM_ADD;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_ANIM_IDLE(void)
{
    return &s_CommandInfo_MODEL_ANIM_IDLE;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_ICON(void)
{
    return &s_CommandInfo_MODEL_ICON;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_LIGHT(void)
{
    return &s_CommandInfo_MODEL_LIGHT;
}

evtCommandInfo_t *evtGetCommandInfo_MODEL_LOOKAT(void)
{
    return &s_CommandInfo_MODEL_LOOKAT;
}

INCLUDE_ASM(evtGetCommandInfo_MODEL_LOOKAWAY);
INCLUDE_ASM(evtGetCommandInfo_MODEL_ATTACH);
INCLUDE_ASM(evtGetCommandInfo_MODEL_DETACH);
INCLUDE_ASM(evtGetCommandInfo_MODEL_ATTACH_OFFSET);
INCLUDE_ASM(evtGetCommandInfo_MODEL_ATTACH_ANIM_BASE);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_SET_HELPER);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_MOVE_DIRECT);
