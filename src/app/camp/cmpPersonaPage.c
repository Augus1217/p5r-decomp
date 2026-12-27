#include "include_asm.h"
#include "app/camp/cmpPersonaPage.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(cmpPersonaPanelUpdate);
INCLUDE_ASM(cmpPartyPageDraw);
INCLUDE_ASM(cmpPartyPageUpdate);
INCLUDE_ASM(cmpPartyPageInput);
INCLUDE_ASM(cmpPersonaSelectDraw);
INCLUDE_ASM(cmpPersonaSelectUpdate);
INCLUDE_ASM(cmpPersonaDetailDraw);
INCLUDE_ASM(cmpPersonaDetailUpdate);
#ifdef NON_MATCHING
// 49/64 words differ
void cmpPartyDetailUpdateBlend(cmpPartyDetailWork *pWork)
{
    u8 *pFlags = &pWork->flags;

    if (*pFlags & 4)
    {
        cmpStateBaseWork *pState = (cmpStateBaseWork *)&pWork->unkb9[167];
        s32 res = cmpSeqBaseUpdateRate((_cmpSeqBase_t *)pFlags, gfdGetDeltaTime() / 0.033333335f);
        s32 *pScroll = (s32 *)&pWork->scrollPos;
        s32 scroll = *pScroll;
        s32 cur = pWork->cursorIndex;
        s32 prev = pWork->prevIndex;
        u8 st = (res == 3) ? 0xFF : 0;
        cmpStateBaseUpdateRate(pState, 1.0f);
        f32 rate = cmpStateBaseCalcRate(pState, 1, 0.0f, (f32)scroll);
        f32 *pPrev = &cmpPartyFloatSet[12] + prev * 3;
        f32 *pCur = &cmpPartyFloatSet[12] + cur * 3;
        f32 r = cmpDrawCalcBlend(pPrev[0], pCur[0], rate);
        f32 g = cmpDrawCalcBlend(pPrev[1], pCur[1], rate);
        f32 b = cmpDrawCalcBlend(pPrev[2], pCur[2], rate);
        pWork->colorR = r;
        pWork->colorG = g;
        pWork->colorB = b;
        pWork->state = st;
    }
}
#else
INCLUDE_ASM(cmpPartyDetailUpdateBlend);
#endif

INCLUDE_ASM(cmpRootPageContentDraw);
