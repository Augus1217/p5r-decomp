#include "include_asm.h"
#include "target/core/src/animation/gfdTimeLine.h"

INCLUDE_ASM(gfdTimeLineRelease);
INCLUDE_ASM(gfdTimeLineClone);
INCLUDE_ASM(gfdTimeLineSeekKey);
f32 gfdTimeLineGetDuration(gfdTimeLine *pTimeLine)
{
    gfdTimeLine_tag_28_t *tail = pTimeLine->tail;
    if (tail) {
        return tail->time;
    }
    return pTimeLine->animation->duration;
}

INCLUDE_ASM(gfdTimeLineStreamRead);
INCLUDE_ASM(gfdTimeLineStreamWrite);
