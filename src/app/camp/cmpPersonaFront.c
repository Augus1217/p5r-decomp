#include "include_asm.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/utility/utlTableInfo.h"
#include "target/core/src/math/gfdMath.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/facility/combine/fclCmbResult.h"
#include "app/data/datTable.h"
#include "app/system/itfButton.h"
#include "app/data/datPersona.h"
#include "app/system/font/frFont.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(cmpPersonaPnlOpen);
u32 *cmpPersonaPnlRelease(cmpPersonaPnl *pnl)
{
    utlRefCounted2 *ref = pnl->pRefObj;

    if (ref == NULL)
    {
        return NULL;
    }
    pnl->pRefObj = 0;
    return utlRefCountedRelease(ref);
}

INCLUDE_ASM(cmpPersonaEffectCreate);
void cmpSetPersonaSlotInfo(cmpPersonaSlotTable *table, u16 slot, u16 personaId, char slotNum, bool bNew, bool bFav)
{
    cmpPersonaListSlot *pSlot = &table->slots[slot];
    char *pName;
    u32 language;
    s32 width;

    pSlot->isNew = bNew & 1;
    pSlot->slotNum = slotNum;
    pSlot->isFav = bFav & 1;
    pSlot->personaId = personaId;
    pSlot->raceId = datPersonaGetRaceID(personaId);
    language = appGetLanguage();
    pName = datPersonaGetName(personaId);
    if (language != 0)
    {
        width = ((s32)frFontCalcStrWidth((s64)pName, 0, 1) + 12) / 24;
    }
    else
    {
        width = j_strlen_got(pName) >> 1;
    }
    table->slots[slot].nameWidth = width;
}

INCLUDE_ASM(j_gfdMemFree_1);
#ifdef NON_MATCHING
// 28/36 words differ
void cmpFrontPageReset(cmpFrontPage *a0)
{
    a0->flags = 0;
    a0->posX = 0.0f;
    a0->posY = 0.0f;
    a0->pTask = 0;
    a0->resetId = 0xFF;
    a0->slotHandle = 0;
    a0->unk1cc = 0xFF;
    a0->cursorHandle = 0;
    a0->unk288 = 0xFF;
    a0->unk33c = 0;
    a0->unk344 = 0xFF;
    a0->pLinkA = 0;
    a0->linkIdA = -1;
    a0->unk4b4 = 0;
    a0->linkIdF = -1;
    a0->pLinkB = 0;
    a0->linkIdB = -1;
    a0->unk62c = 0;
    a0->linkIdG = -1;
    a0->pLinkC = 0;
    a0->linkIdC = -1;
    a0->unk7a4 = 0;
    a0->linkIdH = -1;
    a0->pLinkD = 0;
    a0->linkIdD = -1;
    a0->unk91c = 0;
    a0->linkIdI = -1;
    a0->pLinkE = 0;
    a0->linkIdE = -1;
}

#else
#ifdef NON_MATCHING
// 29/36 words differ
void cmpFrontPageReset(cmpFrontPage *pPage)
{
    pPage->flags = 0;
    pPage->posX = 0.0f;
    pPage->posY = 0.0f;
    pPage->pTask = 0;
    pPage->resetId = 0xFF;
    pPage->slotHandle = 0;
    pPage->unk1cc = 0xFF;
    pPage->cursorHandle = 0;
    pPage->unk288 = 0xFF;
    pPage->unk33c = 0;
    pPage->unk344 = 0xFF;
    pPage->pLinkA = 0;
    pPage->linkIdA = -1;
    pPage->unk4b4 = 0;
    pPage->linkIdF = -1;
    pPage->pLinkB = 0;
    pPage->linkIdB = -1;
    pPage->unk62c = 0;
    pPage->linkIdG = -1;
    pPage->pLinkC = 0;
    pPage->linkIdC = -1;
    pPage->unk7a4 = 0;
    pPage->linkIdH = -1;
    pPage->pLinkD = 0;
    pPage->linkIdD = -1;
    pPage->unk91c = 0;
    pPage->linkIdI = -1;
    pPage->pLinkE = 0;
    pPage->linkIdE = -1;
}

#else
#ifdef NON_MATCHING
// 29/36 words differ
void cmpFrontPageReset(cmpFrontPage *pPage)
{
    pPage->flags = 0;
    pPage->posX = 0.0f;
    pPage->posY = 0.0f;
    pPage->pTask = 0;
    pPage->resetId = 0xFF;
    pPage->slotHandle = 0;
    pPage->unk1cc = 0xFF;
    pPage->cursorHandle = 0;
    pPage->unk288 = 0xFF;
    pPage->unk33c = 0;
    pPage->unk344 = 0xFF;
    pPage->pLinkA = 0;
    pPage->linkIdA = 0xFF;
    pPage->unk4b4 = 0;
    pPage->linkIdF = 0xFF;
    pPage->pLinkB = 0;
    pPage->linkIdB = 0xFF;
    pPage->unk62c = 0;
    pPage->linkIdG = 0xFF;
    pPage->pLinkC = 0;
    pPage->linkIdC = 0xFF;
    pPage->unk7a4 = 0;
    pPage->linkIdH = 0xFF;
    pPage->pLinkD = 0;
    pPage->linkIdD = 0xFF;
    pPage->unk91c = 0;
    pPage->linkIdI = 0xFF;
    pPage->pLinkE = 0;
    pPage->linkIdE = 0xFF;
}

#else
#ifdef NON_MATCHING
// 29/36 words differ
void cmpFrontPageReset(cmpFrontPage *pPage)
{
    pPage->flags = 0;
    pPage->posX = 0.0f;
    pPage->posY = 0.0f;
    pPage->pTask = 0;
    pPage->resetId = 0xFF;
    pPage->slotHandle = 0;
    pPage->unk1cc = 0xFF;
    pPage->cursorHandle = 0;
    pPage->unk288 = 0xFF;
    pPage->unk33c = 0;
    pPage->unk344 = 0xFF;
    pPage->pLinkA = 0;
    pPage->linkIdA = -1;
    pPage->unk4b4 = 0;
    pPage->linkIdF = -1;
    pPage->pLinkB = 0;
    pPage->linkIdB = -1;
    pPage->unk62c = 0;
    pPage->linkIdG = -1;
    pPage->pLinkC = 0;
    pPage->linkIdC = -1;
    pPage->unk7a4 = 0;
    pPage->linkIdH = -1;
    pPage->pLinkD = 0;
    pPage->linkIdD = -1;
    pPage->unk91c = 0;
    pPage->linkIdI = -1;
    pPage->pLinkE = 0;
    pPage->linkIdE = -1;
}

#else
INCLUDE_ASM(cmpFrontPageReset);
#endif

#endif

#endif

#endif

void cmpFrontSlotSetActive(u16 *pSlot, char bActive)
{
    *pSlot = (*pSlot & 0xFFFE) | (bActive & 1);
}

void cmpFrontSlotSetHidden(u16 *flags, bool hidden)
{
    u16 bit = hidden ? 2 : 0;

    *flags = (*flags & 0xFFFD) | bit;
}

#ifdef NON_MATCHING
// 35/73 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if (pPage->index != newIndex)
    {
        f32 swayVel = pPage->swayVel;
        pPage->index = newIndex;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 vel = ratio < 1.0f ? (ratio + ratio) + 1.0f : 2.99998f;
        u16 page = pPage->pageId;
        u16 index = pPage->index;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        s16 flags;
        if (index == page)
        {
            pPage->rate = 0x3F8A3D713F99999ALL;
            f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            f32 spread = ratio2 < 1.0f ? ratio2 * 31.0f : 30.99969f;
            f32 init = (f32)(s32)((u32)spread - 15);
            flags = pPage->effectState | 1;
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
        }
        else
        {
            flags = pPage->effectState & 0xFFFE;
        }
        pPage->effectState = flags;
    }
}

#else
#ifdef NON_MATCHING
// 29/73 words differ
void cmpFrontPageSetIndex(cmpFrontPage *page, u16 index)
{
    if ((u16)page->index != index)
    {
        f32 swayVel = page->swayVel;
        page->index = index;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 vel = ratio < 1.0f ? (ratio + ratio) + 1.0f : 2.99998f;
        u16 pageId = page->pageId;
        u16 cur = page->index;
        page->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        page->swayVel = vel;
        page->scale = 0x3F800000;
        if (cur == pageId)
        {
            page->rate = 0x3F8A3D713F99999ALL;
            f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            f32 spread = ratio2 < 1.0f ? ratio2 * 31.0f : 30.99969f;
            f32 init = (f32)(s32)((u32)spread - 15);
            s16 flags = page->effectState | 1;
            page->initScale = init;
            page->timer = 0;
            page->speedY = init * 0.6f;
            page->effectState = flags;
        }
        else
        {
            page->effectState = page->effectState & 0xFFFE;
        }
    }
}

#else
#ifdef NON_MATCHING
// 29/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if ((u16)pPage->index != newIndex) {
        f32 swayVel = pPage->swayVel;
        pPage->index = newIndex;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 vel = 1.0f > ratio ? (ratio + ratio) + 1.0f : 2.99998f;
        s32 pageId = (u16)pPage->pageId;
        s32 index = (u16)pPage->index;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f) {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        s16 flags;
        if (index == pageId) {
            pPage->rate = 0x3F8A3D713F99999ALL;
            f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            f32 spread = ratio2 < 1.0f ? ratio2 * 31.0f : 30.99969f;
            f32 init = (f32)(s32)((u32)spread - 15);
            flags = pPage->effectState | 1;
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
        } else {
            flags = pPage->effectState & 0xFFFE;
        }
        pPage->effectState = flags;
    }
}

#else
#ifdef NON_MATCHING
// 11/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    f32 swayVel;
    f32 rnd;
    f32 vel;
    f32 init;
    u16 pageId;
    u16 index;

    if ((u16)pPage->index == newIndex)
    {
        return;
    }
    swayVel = pPage->swayVel;
    pPage->index = newIndex;
    rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    if (rnd >= 1.0f)
    {
        rnd = 0.99999f;
    }
    vel = rnd * 2.0f + 1.0f;
    pageId = pPage->pageId;
    index = pPage->index;
    pPage->offsetZ = 0;
    if (swayVel > 0.0f)
    {
        vel = -vel;
    }
    pPage->swayVel = vel;
    pPage->scale = 0x3F800000;
    if (index == pageId)
    {
        pPage->rate = 0x3F8A3D713F99999ALL;
        rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        if (rnd >= 1.0f)
        {
            rnd = 0.99999f;
        }
        init = (f32)(s32)((u32)(rnd * 31.0f) - 15);
        pPage->initScale = init;
        pPage->timer = 0;
        pPage->speedY = init * 0.6f;
        pPage->effectState |= 1;
    }
    else
    {
        pPage->effectState &= 0xFFFE;
    }
}

#else
#ifdef NON_MATCHING
// 53/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if ((u16)pPage->index != newIndex)
    {
        f32 swayVel = pPage->swayVel;
        f32 ratio;
        f32 vel;
        f32 spread;
        f32 init;
        s32 pageId;
        s32 index;
        s16 flags;

        pPage->index = newIndex;
        ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        vel = 3.0f;
        if (ratio < 1.0f)
        {
            vel = (ratio + ratio) + 1.0f;
        }
        pageId = (u16)pPage->pageId;
        index = (u16)pPage->index;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        if (index == pageId)
        {
            pPage->rate = 0x3F8A3D713F99999ALL;
            ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            spread = 31.0f;
            if (ratio < 1.0f)
            {
                spread = ratio * 31.0f;
            }
            init = (f32)(s32)((u32)spread - 15);
            flags = pPage->effectState | 1;
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
        }
        else
        {
            flags = pPage->effectState & 0xFFFE;
        }
        pPage->effectState = flags;
    }
}

#else
#ifdef NON_MATCHING
// 52/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if ((u16)pPage->index == newIndex)
    {
        return;
    }
    f32 prevSway = pPage->swayVel;
    pPage->index = newIndex;
    f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    f32 sway = ratio < 1.0f ? ratio + ratio + 1.0f : 2.99998f;
    pPage->offsetZ = 0;
    pPage->swayVel = prevSway > 0.0f ? -sway : sway;
    pPage->scale = 0x3F800000;
    if ((u16)pPage->index == (u16)pPage->pageId)
    {
        pPage->rate = 0x3F8A3D713F99999ALL;
        f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 range = ratio2 < 1.0f ? ratio2 * 31.0f : 30.9996891f;
        f32 scale = (f32)(s32)((u32)range - 15);
        pPage->initScale = scale;
        pPage->timer = 0;
        pPage->speedY = scale * 0.6f;
        pPage->effectState |= 1;
    }
    else
    {
        pPage->effectState &= 0xFFFE;
    }
}

#else
#ifdef NON_MATCHING
// 28/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if ((u16)pPage->index != newIndex)
    {
        f32 swayVel = pPage->swayVel;
        pPage->index = newIndex;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 vel = ratio < 1.0f ? (ratio + ratio) + 1.0f : 2.99998f;
        s32 pageId = (u16)pPage->pageId;
        s32 index = (u16)pPage->index;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        s16 flags;
        if (index == pageId)
        {
            pPage->rate = 0x3F8A3D713F99999ALL;
            f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            f32 spread = ratio2 < 1.0f ? ratio2 * 31.0f : 30.99969f;
            f32 init = (f32)(s32)((u32)spread - 15);
            flags = pPage->effectState | 1;
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
        }
        else
        {
            flags = pPage->effectState & 0xFFFE;
        }
        pPage->effectState = flags;
    }
}

#else
#ifdef NON_MATCHING
// 28/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if (pPage->index == newIndex)
    {
        return;
    }
    f32 swayVel = pPage->swayVel;
    pPage->index = newIndex;
    f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    f32 vel = ratio >= 1.0f ? 2.99998f : (ratio + ratio) + 1.0f;
    u16 page = pPage->pageId;
    u16 index = pPage->index;
    pPage->offsetZ = 0;
    if (swayVel > 0.0f)
    {
        vel = -vel;
    }
    pPage->swayVel = vel;
    pPage->scale = 0x3F800000;
    s16 flags;
    if (index == page)
    {
        pPage->rate = 0x3F8A3D713F99999ALL;
        f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 spread = ratio2 >= 1.0f ? 30.99969f : ratio2 * 31.0f;
        f32 init = (f32)(s32)((u32)spread - 15);
        flags = pPage->effectState | 1;
        pPage->initScale = init;
        pPage->timer = 0;
        pPage->speedY = init * 0.6f;
    }
    else
    {
        flags = pPage->effectState & 0xFFFE;
    }
    pPage->effectState = flags;
}

#else
#ifdef NON_MATCHING
// 40/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if (pPage->index != newIndex)
    {
        f32 swayVel = pPage->swayVel;
        pPage->index = newIndex;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 vel = 2.99998f;
        u16 pageId = pPage->pageId;
        if (ratio < 1.0f)
        {
            vel = (ratio + ratio) + 1.0f;
        }
        u16 index = pPage->index;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        s16 flags;
        if (index == pageId)
        {
            pPage->rate = 0x3F8A3D713F99999ALL;
            f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            f32 spread = 30.99969f;
            if (ratio2 < 1.0f)
            {
                spread = ratio2 * 31.0f;
            }
            f32 init = (f32)(s32)((u32)spread - 15);
            flags = pPage->effectState | 1;
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
        }
        else
        {
            flags = pPage->effectState & 0xFFFE;
        }
        pPage->effectState = flags;
    }
}

#else
#ifdef NON_MATCHING
// 24/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    f32 prevSway;
    f32 r;
    f32 sway;
    f32 v;

    if (pPage->index == newIndex)
    {
        return;
    }
    prevSway = pPage->swayVel;
    pPage->index = newIndex;
    r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
    sway = r < 1.0f ? (r + r) + 1.0f : 2.99997997f;
    pPage->offsetZ = 0;
    if (prevSway > 0.0f)
    {
        sway = -sway;
    }
    pPage->swayVel = sway;
    pPage->scale = 0x3F800000;
    if (pPage->index == pPage->pageId)
    {
        pPage->rate = 0x3F8A3D713F99999ALL;
        r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
        v = r < 1.0f ? r * 31.0f : 30.9996891f;
        pPage->initScale = (f32)((s32)(u32)v - 15);
        pPage->timer = 0;
        pPage->speedY = pPage->initScale * 0.6f;
        pPage->effectState |= 1;
    }
    else
    {
        pPage->effectState &= 0xFFFE;
    }
}

#else
#ifdef NON_MATCHING
// 28/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if (pPage->index != newIndex)
    {
        f32 swayVel = pPage->swayVel;
        f32 ratio;
        f32 vel;
        u32 pageId;
        u32 index;
        s16 flags;

        pPage->index = newIndex;
        ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        vel = ratio < 1.0f ? (ratio + ratio) + 1.0f : 2.99998f;
        pageId = pPage->pageId;
        index = pPage->index;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        if (index == pageId)
        {
            f32 spread;
            f32 init;

            pPage->rate = 0x3F8A3D713F99999ALL;
            ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            spread = ratio < 1.0f ? ratio * 31.0f : 30.99969f;
            init = (f32)((s32)(u32)spread - 15);
            flags = pPage->effectState | 1;
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
        }
        else
        {
            flags = pPage->effectState & 0xFFFE;
        }
        pPage->effectState = flags;
    }
}

#else
#ifdef NON_MATCHING
// 53/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    f32 swayVel;
    f32 rnd;
    f32 vel;
    f32 init;
    u16 pageId;
    u16 index;

    if (pPage->index == newIndex)
    {
        return;
    }
    swayVel = pPage->swayVel;
    pPage->index = newIndex;
    rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    if (rnd >= 1.0f)
    {
        rnd = 0.99999f;
    }
    vel = rnd * 2.0f + 1.0f;
    pageId = pPage->pageId;
    index = pPage->index;
    pPage->offsetZ = 0;
    if (swayVel > 0.0f)
    {
        vel = -vel;
    }
    pPage->swayVel = vel;
    pPage->scale = 0x3F800000;
    if (index == pageId)
    {
        pPage->rate = 0x3F8A3D713F99999ALL;
        rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        if (rnd >= 1.0f)
        {
            rnd = 0.99999f;
        }
        init = (f32)(s32)((u32)(rnd * 31.0f) - 15);
        pPage->initScale = init;
        pPage->timer = 0;
        pPage->speedY = init * 0.6f;
        pPage->effectState |= 1;
    }
    else
    {
        pPage->effectState &= 0xFFFE;
    }
}

#else
#ifdef NON_MATCHING
// 29/76 words differ
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if (pPage->index != newIndex)
    {
        f32 swayVel = pPage->swayVel;
        pPage->index = newIndex;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 vel = ratio >= 1.0f ? 2.99998f : (ratio + ratio) + 1.0f;
        u16 pageId = pPage->pageId;
        u16 index = pPage->index;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        if (index == pageId)
        {
            pPage->rate = 0x3F8A3D713F99999ALL;
            f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            f32 span = ratio2 >= 1.0f ? 30.99998f : ratio2 * 31.0f;
            f32 init = (f32)(s32)((u32)span - 15);
            u16 state = pPage->effectState | 1;
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
            pPage->effectState = state;
        }
        else
        {
            pPage->effectState = pPage->effectState & 0xFFFE;
        }
    }
}
#else
INCLUDE_ASM(cmpFrontPageSetIndex);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void cmpFrontSlotSetLocked(u16 *flags, bool locked)
{
    u16 bit = locked ? 4 : 0;

    *flags = (*flags & 0xFFFB) | bit;
}

INCLUDE_ASM(cmpInitPersonaSlot);
INCLUDE_ASM(cmpFrontSlotSetCode);
INCLUDE_ASM(cmpFrontSlotGetCode);
INCLUDE_ASM(cmpPersonaListEntryReset);
INCLUDE_ASM(cmpItemSetPageOffset);
INCLUDE_ASM(cmpStatusPageLocalUpdate);
INCLUDE_ASM(cmpDrawEffectUpdate);
void cmpParticleEffectUpdate(cmpParticleEffectState *state, char flag, __n128 a2)
{
    f32 rate;
    if (state->flags & 1)
    {
        rate = cmpDrawCalcRate(state->timer, 0.0f, 2.0f, 2);
        state->blend = cmpDrawCalcBlend(1.0f, state->blendStart, rate);
        state->fade = cmpDrawCalcBlend(0.0f, state->fadeStart, rate);
        if (cmpAdvanceByFrameTime(&state->timer, 4.0f, 1.0f))
        {
            state->timer = 4.0f;
            *(s32 *)&state->blend = state->blendBits;
            *(s32 *)&state->fade = state->fadeBits;
        }
    }
    cmpDrawParticleUpdate((cmpParticleParam *)(state + 1), &rate, flag & 1, 1.0f);
}


INCLUDE_ASM(cmpPersonaListFrameDraw);
INCLUDE_ASM(cmpPersonaListDrawName);
INCLUDE_ASM(cmpDrawFrontPagePersonaRow);
INCLUDE_ASM(btlFrontPageUpdate);
INCLUDE_ASM(btlCreateSway);
INCLUDE_ASM(stCombineSetPersonaEntry);
#ifdef NON_MATCHING
// 29/36 words differ
void btlInitRoster(btlRoster *pRoster)
{
    pRoster->rosterId = 0;
    pRoster->unk14 = 0.0f;
    pRoster->unk18 = 0.0f;
    pRoster->pStage = 0;
    pRoster->targetId = 0xFF;
    pRoster->unk1c4 = 0;
    pRoster->unk1cc = 0xFF;
    pRoster->pTarget = 0;
    pRoster->targetIdx = -1;
    pRoster->unk33c = 0;
    pRoster->stepIdx = -1;
    pRoster->pSkill = 0;
    pRoster->skillIdx = -1;
    pRoster->unk4b4 = 0;
    pRoster->actIdx = -1;
    pRoster->pBuff = 0;
    pRoster->buffIdx = -1;
    pRoster->unk62c = 0;
    pRoster->slotIdx = -1;
    pRoster->pEffect = 0;
    pRoster->effectIdx = -1;
    pRoster->unk7a4 = 0;
    pRoster->anchorIdx = -1;
    pRoster->pAnim = 0;
    pRoster->animIdx = -1;
    pRoster->unk91c = 0;
    pRoster->cmdIdx = -1;
    pRoster->pSprite = 0;
    pRoster->spriteIdx = -1;
}

#else
#ifdef NON_MATCHING
// 29/36 words differ
void btlInitRoster(btlRoster *pRoster)
{
    pRoster->rosterId = 0;
    pRoster->unk14 = 0.0f;
    pRoster->unk18 = 0.0f;
    pRoster->pStage = 0;
    pRoster->targetId = 0xFF;
    pRoster->unk1c4 = 0;
    pRoster->unk1cc = 0xFF;
    pRoster->pTarget = 0;
    pRoster->targetIdx = -1;
    pRoster->unk33c = 0;
    pRoster->stepIdx = -1;
    pRoster->pSkill = 0;
    pRoster->skillIdx = -1;
    pRoster->unk4b4 = 0;
    pRoster->actIdx = -1;
    pRoster->pBuff = 0;
    pRoster->buffIdx = -1;
    pRoster->unk62c = 0;
    pRoster->slotIdx = -1;
    pRoster->pEffect = 0;
    pRoster->effectIdx = -1;
    pRoster->unk7a4 = 0;
    pRoster->anchorIdx = -1;
    pRoster->pAnim = 0;
    pRoster->animIdx = -1;
    pRoster->unk91c = 0;
    pRoster->cmdIdx = -1;
    pRoster->pSprite = 0;
    pRoster->spriteIdx = -1;
}

#else
INCLUDE_ASM(btlInitRoster);
#endif

#endif

#ifdef NON_MATCHING
// 19/76 words differ
void cmpCombineCursorSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    f32 prevSway;
    f32 r;
    f32 sway;
    f32 v;
    u16 pageId;

    if (pPage->index != newIndex)
    {
        prevSway = pPage->swayVel;
        pPage->index = newIndex;
        r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
        sway = (r + r) + 1.0f;
        if (!(r < 1.0f))
        {
            sway = 2.99997997f;
        }
        pageId = pPage->pageId;
        pPage->offsetZ = 0;
        if (prevSway > 0.0f)
        {
            sway = -sway;
        }
        pPage->swayVel = sway;
        pPage->scale = 0x3F800000;
        if (pPage->index == pageId)
        {
            pPage->rate = 0x3F8A3D713F99999ALL;
            r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
            v = r < 1.0f ? r * 31.0f : 30.9996891f;
            pPage->initScale = (f32)((s32)(u32)v - 15);
            pPage->timer = 0;
            pPage->speedY = pPage->initScale * 0.6f;
            pPage->effectState |= 1;
        }
        else
        {
            pPage->effectState &= 0xFFFE;
        }
    }
}

#else
#ifdef NON_MATCHING
// 11/76 words differ
void cmpCombineCursorSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    f32 swayVel;
    f32 rnd;
    f32 vel;
    f32 init;
    u16 pageId;
    u16 index;

    if (pPage->index == newIndex)
    {
        return;
    }
    swayVel = pPage->swayVel;
    pPage->index = newIndex;
    rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    if (rnd >= 1.0f)
    {
        rnd = 0.99999f;
    }
    vel = rnd * 2.0f + 1.0f;
    pageId = pPage->pageId;
    index = pPage->index;
    pPage->offsetZ = 0;
    if (swayVel > 0.0f)
    {
        vel = -vel;
    }
    pPage->swayVel = vel;
    pPage->scale = 0x3F800000;
    if (index == pageId)
    {
        pPage->rate = 0x3F8A3D713F99999ALL;
        rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        if (rnd >= 1.0f)
        {
            rnd = 0.99999f;
        }
        init = (f32)(s32)((u32)(rnd * 31.0f) - 15);
        pPage->initScale = init;
        pPage->timer = 0;
        pPage->speedY = init * 0.6f;
        pPage->effectState |= 1;
    }
    else
    {
        pPage->effectState &= 0xFFFE;
    }
}

#else
#ifdef NON_MATCHING
// 20/76 words differ
void cmpCombineCursorSetIndex(cmpFrontPage *pPage, u16 newIndex)
{
    if (pPage->index != newIndex)
    {
        f32 swayVel = pPage->swayVel;
        pPage->index = newIndex;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        f32 vel = (ratio + ratio) + 1.0f;
        if (!(ratio < 1.0f))
        {
            vel = 2.99998f;
        }
        u16 pageId = pPage->pageId;
        pPage->offsetZ = 0;
        if (swayVel > 0.0f)
        {
            vel = -vel;
        }
        pPage->swayVel = vel;
        pPage->scale = 0x3F800000;
        if (pPage->index == pageId)
        {
            pPage->rate = 0x3F8A3D713F99999ALL;
            f32 ratio2 = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
            f32 span = ratio2 < 1.0f ? ratio2 * 31.0f : 30.99998f;
            f32 init = (f32)(s32)((u32)span - 15);
            pPage->initScale = init;
            pPage->timer = 0;
            pPage->speedY = init * 0.6f;
            pPage->effectState |= 1;
        }
        else
        {
            pPage->effectState &= 0xFFFE;
        }
    }
}
#else
INCLUDE_ASM(cmpCombineCursorSetIndex);
#endif

#endif

#endif

void btlSetLockFlag(u16 *flags, bool locked)
{
    u16 bit = locked ? 4 : 0;

    *flags = (*flags & 0xFFFB) | bit;
}

s32 btlGetLockFlag(u8 *pFlags)
{
    return (*pFlags >> 2) & 1;
}

void btlSetCurrentSlot(btlRoster *pRoster, u16 slotId)
{
    if ((u16)pRoster->lastId != slotId)
    {
        pRoster->lastId = slotId;
    }
}

INCLUDE_ASM(btlSetSlotTiming);
INCLUDE_ASM(cmpPersonaListDrawEffect);
INCLUDE_ASM(cmpPersonaListDrawAll);
INCLUDE_ASM(cmpPersonaListDrawEntryName);
INCLUDE_ASM(cmpDrawFrontPagePersonaRowAlt);
#ifdef NON_MATCHING
// 3/20 words differ
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y)
{
    u8 savedAlpha = alpha;

    cmpPersonaListDrawEffect(pTable, alpha, x, y);
    cmpPersonaListDrawAll(pTable, savedAlpha, x, y);
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y)
{
    cmpPersonaListDrawEffect(pTable, alpha, x, y);
    cmpPersonaListDrawAll(pTable, alpha, x, y);
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y)
{
    cmpPersonaListDrawEffect(pTable, alpha, x, y);
    cmpPersonaListDrawAll(pTable, alpha, x, y);
    return;
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y)
{
    cmpPersonaListDrawEffect(pTable, alpha, x, y);
    cmpPersonaListDrawAll(pTable, alpha, x, y);
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y)
{
    cmpPersonaListDrawEffect(pTable, alpha, x, y);
    cmpPersonaListDrawAll(pTable, alpha, x, y);
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y)
{
    cmpPersonaListDrawEffect(pTable, alpha, x, y);
    cmpPersonaListDrawAll(pTable, alpha, x, y);
    return;
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y)
{
    cmpPersonaSlotTable *pSlots = pTable;
    u8 a = alpha;

    cmpPersonaListDrawEffect(pSlots, a, x, y);
    cmpPersonaListDrawAll(pSlots, a, x, y);
}
#else
INCLUDE_ASM(cmpCameraTargetFrameFill);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpCameraTargetFrameDraw);
void cmpCameraTargetIconDraw(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y, f32 scale)
{
    fldCameraTarget *pTarget = (fldCameraTarget *)pTable;

    if (pTarget->idx >= 0)
    {
        cmpIconDrawRotated(pTable, 0, alpha, x, y, scale);
    }
}

INCLUDE_ASM(cmpIconDrawRotated);
INCLUDE_ASM(cmpFrameListDraw);
INCLUDE_ASM(cmpFrameOutlineVertexSet);
INCLUDE_ASM(cmpDrawPersonaEntry);
INCLUDE_ASM(cmpCardDrawSprite);
INCLUDE_ASM(cmpPersonaListDrawFrame);
