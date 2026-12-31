#include "include_asm.h"
#include "app/system/font/itfMsg_3.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(itfMsgPanelSelectNextKeys);
INCLUDE_ASM(itfMsgPanelBlendKeys);
#ifdef NON_MATCHING
// 63/96 words differ
void itfMsgPanelPickKeyIndices(itfMsgPanelKeyIndex *pKeys, char mode)
{
    f32 rateA = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rateA >= 1.0f) {
        rateA = 0.99999f;
    }
    u8 pickA = (u32)(rateA * 2.0f);
    f32 rateB = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rateB >= 1.0f) {
        rateB = 0.99999f;
    }
    u8 pickB = (u32)(rateB * 2.0f);
    u8 keyA;
    if (mode == 0) {
        keyA = pickA == 0 ? 1 : 2;
        pKeys->keyIndexA = keyA;
    } else if (mode == 1) {
        keyA = pickA == 0 ? 0 : 2;
        pKeys->keyIndexA = keyA;
    } else if (mode == 2) {
        keyA = pickA;
        pKeys->keyIndexA = keyA;
    } else {
        keyA = pKeys->keyIndexA;
    }
    if (keyA == 2) {
        if (pickB != 0) {
            pKeys->keyIndexB = 1;
            pKeys->keyIndexC = 0;
        } else {
            pKeys->keyIndexB = 0;
            pKeys->keyIndexC = 1;
        }
    } else if (keyA == 1) {
        if (pickB != 0) {
            pKeys->keyIndexB = 2;
            pKeys->keyIndexC = 0;
        } else {
            pKeys->keyIndexB = 0;
            pKeys->keyIndexC = 2;
        }
    } else if (keyA == 0) {
        if (pickB != 0) {
            pKeys->keyIndexB = 2;
            pKeys->keyIndexC = 1;
        } else {
            pKeys->keyIndexB = 1;
            pKeys->keyIndexC = 2;
        }
    }
}
#else
INCLUDE_ASM(itfMsgPanelPickKeyIndices);
#endif

INCLUDE_ASM(itfMsgPanelBlendCornerKeys);
INCLUDE_ASM(itfMsgPanelBlendScaledKeys);
INCLUDE_ASM(itfMsgEffectPanelStart);
INCLUDE_ASM(itfMsgWindowAnimUpdate);
INCLUDE_ASM(itfSelectWindowDraw);
INCLUDE_ASM(itfSelectPieceNextPattern);
INCLUDE_ASM(itfSelectPieceUpdate);
