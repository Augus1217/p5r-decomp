#include "include_asm.h"
#include "app/battle/cmmGet.h"
#include "app/community/cmmMiscComplete.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"

#ifdef NON_MATCHING
// 232/256 words differ
bool cmmGetPLAYERtoID(u16 pcId, s32 type)
{
    s64 result;
    s32 sub;

    switch (type)
    {
    case 0:
        if (datGetFlag(805306378))
        {
            return false;
        }
        result = !datGetFlag(805306382);
        break;
    case 1:
    case 12:
        result = datGetFlag(805306645);
        break;
    case 2:
        sub = pcId - 2;
        switch (sub)
        {
        case 0:
            result = cmmFuncIsEnable(73);
            break;
        case 1:
            result = cmmFuncIsEnable(12);
            break;
        case 2:
            result = cmmFuncIsEnable(63);
            break;
        case 3:
            result = cmmFuncIsEnable(42);
            break;
        case 4:
            result = cmmFuncIsEnable(22);
            break;
        case 5:
            result = cmmFuncIsEnable(32);
            break;
        case 7:
            result = cmmFuncIsEnable(86);
            break;
        case 8:
            if (!datGetFlag(268437632))
            {
                return false;
            }
            result = cmmFuncIsEnable(252);
            break;
        default:
            return false;
        }
        break;
    case 3:
        result = cmmFuncIsEnable(173);
        break;
    case 4:
        result = cmmFuncIsEnable(171);
        break;
    case 5:
        result = cmmFuncIsEnable(180);
        break;
    case 6:
        result = cmmFuncIsEnable(175);
        break;
    case 7:
        if (datGetFlag(805306652))
        {
            result = 1;
        }
        else
        {
            result = cmmFuncIsEnable(179);
        }
        break;
    case 8:
        result = cmmFuncIsEnable(161);
        break;
    case 9:
        result = cmmFuncIsEnable(30);
        break;
    case 10:
        if (cmmFuncIsEnable(163) & 1)
        {
            result = (s16)datGetObservation(datGetPlayerUnit(1)) > 0;
        }
        else
        {
            result = 0;
        }
        break;
    case 13:
        result = cmmFuncIsEnable(78);
        break;
    case 14:
        sub = pcId - 2;
        switch (sub)
        {
        case 0:
            result = cmmFuncIsEnable(74);
            break;
        case 1:
            result = cmmFuncIsEnable(18);
            break;
        case 2:
            result = cmmFuncIsEnable(61);
            break;
        case 3:
            result = cmmFuncIsEnable(46);
            break;
        case 4:
            result = cmmFuncIsEnable(26);
            break;
        case 5:
            result = cmmFuncIsEnable(31);
            break;
        case 7:
            result = cmmFuncIsEnable(85);
            break;
        case 8:
            if (!datGetFlag(268437632))
            {
                return false;
            }
            result = cmmFuncIsEnable(255);
            break;
        default:
            return false;
        }
        break;
    case 15:
        sub = pcId - 2;
        switch (sub)
        {
        case 0:
            result = cmmFuncIsEnable(79);
            break;
        case 1:
            result = cmmFuncIsEnable(19);
            break;
        case 2:
            result = cmmFuncIsEnable(69);
            break;
        case 3:
            result = cmmFuncIsEnable(49);
            break;
        case 4:
            result = cmmFuncIsEnable(29);
            break;
        case 5:
            result = cmmFuncIsEnable(39);
            break;
        case 7:
            result = cmmFuncIsEnable(247);
            break;
        case 8:
            if (!datGetFlag(268437632))
            {
                return false;
            }
            result = cmmFuncIsEnable(258);
            break;
        default:
            return false;
        }
        break;
    case 16:
        result = cmmFuncIsEnable(68);
        break;
    case 17:
        result = cmmFuncIsEnable(193);
        break;
    case 18:
        result = cmmFuncIsEnable(195);
        break;
    case 19:
        result = cmmFuncIsEnable(198);
        break;
    case 20:
        result = cmmFuncIsEnable(200);
        break;
    case 21:
        result = cmmFuncIsEnable(177);
        break;
    default:
        result = 0;
        break;
    }
    return result;
}
#else
INCLUDE_ASM(cmmGetPLAYERtoID);
#endif

#ifdef NON_MATCHING
// 3/19 words differ
s32 btlWorkCheckFlag(void)
{
    s32 value = datGlobalGetValue(315);
    s32 base = cmmFuncIsEnable(161) & 1;
    s32 limit = (cmmFuncIsEnable(166) & 1) ? 3 : base;
    s32 diff = limit - value;
    return diff & ~(diff >> 31);
}
#else
INCLUDE_ASM(btlWorkCheckFlag);
#endif
