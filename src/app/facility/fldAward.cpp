#include "include_asm.h"
#include "app/facility/fldAward.h"
#include "app/sound/soundApp.h"
#include "app/camp/cmpDrawPanel.h"
#include "app/camp/cmpUi.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpDrawRate.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(fldAwardViewerResetInput);
INCLUDE_ASM(fldAwardViewerSetTab);
INCLUDE_ASM(subAwardViewerSetSwitchBinding);
INCLUDE_ASM(fldAwardViewerInitLayout);
#ifdef NON_MATCHING
// 37/64 words differ
void fldAwardViewerUpdateLayout(fldAwardTabLayoutCopy *pLayout, s32 tab, s32 *pIndex, f32 deltaTime)
{
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 sizeX;
    f32 sizeY;
    f32 sizeZ;

    if (pLayout->dirty)
    {
        btlMissionAcceTweenUpdate((fldMissionAcceTween *)&pLayout->missionTween, deltaTime);
        t = pLayout->lerpT;
        y = pLayout->startY + t * (pLayout->endY - pLayout->startY);
        x = pLayout->startX + t * (pLayout->endX - pLayout->startX);
        z = pLayout->startZ + t * (pLayout->endZ - pLayout->startZ);
        pLayout->tgtX = x;
        pLayout->posZ = z;
        sizeY = pLayout->baseY + t * (pLayout->offY - pLayout->baseY);
        sizeX = pLayout->baseX + t * (pLayout->offX - pLayout->baseX);
        sizeZ = pLayout->baseZ + t * (pLayout->offZ - pLayout->baseZ);
        pLayout->tgtY = y;
        pLayout->tgtZ = z;
        pLayout->toSizeX = sizeX;
        pLayout->toSizeY = sizeY;
        pLayout->toSizeZ = sizeZ;
        pLayout->posX = x;
        pLayout->posY = y;
        pLayout->sizeX = sizeX;
        pLayout->sizeY = sizeY;
        pLayout->sizeZ = sizeZ;
        if (btlMenuIsStateConfirm(&pLayout->missionTween))
        {
            pLayout->dirty = 0;
        }
    }
    else
    {
        fldAwardViewerInitLayout((fldAwardTabLayout *)pLayout, tab, pIndex);
    }
}
#else
INCLUDE_ASM(fldAwardViewerUpdateLayout);
#endif

INCLUDE_ASM(subAwardViewerStart);
INCLUDE_ASM(fldAwardViewerTaskUpdate);
INCLUDE_ASM(subAwardViewerTaskDestroy);
INCLUDE_ASM(fclScript_START_AWARD_VIEWER2);
royalMypalaceAwardViewer::~royalMypalaceAwardViewer()
{
    if (m_pTitle)
    {
        utlRefCountedRelease(m_pTitle);
    }
    if (m_pCursor)
    {
        utlRefCountedRelease(m_pCursor);
    }
    if (m_pFrame)
    {
        utlRefCountedRelease(m_pFrame);
    }
    if (m_pSprite)
    {
        utlRefCountedRelease(m_pSprite);
    }
    if (m_pItem)
    {
        utlRefCountedRelease(m_pItem);
    }
    u64 count = m_ItemCount;
    if (count)
    {
        utlRefCounted2 **pRefs = m_pItems - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 flags = m_Flags;
    m_ItemCount = 0;
    if (flags >= 0)
    {
        if (m_pItemAllocator && m_pItems)
        {
            m_pItemAllocator->Free(m_pItems);
        }
        m_pItems = nullptr;
        *(s64 *)&m_Flags = 0x80000000;
    }
}

inline void royalMypalaceAwardViewer::operator delete(void *p)
{
    if (p != nullptr)
    {
        static_cast<royalMypalaceAwardViewer *>(p)->m_pAllocator->Free(p);
    }
}

INCLUDE_ASM(_ZN24royalMypalaceAwardViewer11GetTypeListEv);
INCLUDE_ASM(subAwardViewerLoadProc);
INCLUDE_ASM(subAwardResTaskDestroy);
INCLUDE_ASM(fldAwardViewerChangeTab);
INCLUDE_ASM(fldAwardViewerRefreshTab);
INCLUDE_ASM(subAwardViewerDrawBackground);
INCLUDE_ASM(subAwardViewerDrawList);
INCLUDE_ASM(subAwardViewerDrawCursorFrame);
INCLUDE_ASM(subAwardViewerDrawEffects);
INCLUDE_ASM(subIconLayoutDraw);
INCLUDE_ASM(subMypCmnWindowCreate);
INCLUDE_ASM(subMypCmnWindowReset);
bool fldMypalaceCheckReady()
{
    return true;
}

#ifdef NON_MATCHING
// 10/18 words differ
s64 subViewerPanelOpen(void)
{
    u16 *pPanel;

    if (subAwardSwitchTableEnd != nullptr)
    {
        pPanel = ((u16 **)subAwardSwitchTableEnd)[9];
        if (pPanel[2] == 0)
        {
            subViewerPanelSetState((utlListNodeWork_s *)pPanel, 0);
            return soundAppPlayerPlaySingle(91);
        }
        return (s64)pPanel;
    }
    return 0;
}

#else
INCLUDE_ASM(subViewerPanelOpen);
#endif

INCLUDE_ASM(subViewerPanelSetState);
#ifdef NON_MATCHING
// 26/32 words differ
s64 subViewerPanelSetItem(fldGalleryItemState *pGalleryItemState)
{
    u16 *pPanel;
    u16 item;

    if (subAwardSwitchTableEnd != nullptr)
    {
        item = (u16)(s64)pGalleryItemState;
        pPanel = ((u16 **)subAwardSwitchTableEnd)[9];
        if (pPanel[2] == 0)
        {
            if (item == 1)
            {
                if (pPanel[1] != 2)
                {
                    pPanel[1] = 2;
                    subViewerPanelSetCursor((subViewerPanelWork *)pPanel, 1);
                }
            }
            else if (pPanel[1] != 1)
            {
                pPanel[1] = 1;
                subViewerPanelSetCursor((subViewerPanelWork *)pPanel, 0);
            }
            return soundAppPlayerPlaySingle(1);
        }
        return (s64)pPanel;
    }
    return (s64)pGalleryItemState;
}

#else
INCLUDE_ASM(subViewerPanelSetItem);
#endif

#ifdef NON_MATCHING
// 17/17 words differ
s64 subViewerPanelClose(void)
{
    u16 *pPanel;

    if (subAwardSwitchTableEnd != nullptr)
    {
        pPanel = ((u16 **)subAwardSwitchTableEnd)[9];
        if (pPanel[2] == 0)
        {
            return (s64)subViewerPanelSetState((utlListNodeWork_s *)pPanel, 3);
        }
        return (s64)pPanel;
    }
    return 0;
}

#else
INCLUDE_ASM(subViewerPanelClose);
#endif

s32 subMypCmnWindowCheckAnimEnd(void)
{
    void **pWindow;
    u32 *pAnim;

    if (subAwardSwitchTableEnd != nullptr)
    {
        pWindow = (void **)((void **)subAwardSwitchTableEnd)[9];
        pAnim = (u32 *)pWindow[9];
        if (pAnim != nullptr)
        {
            if (!cmpFlagsTest(pAnim, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pWindow[9]))
            {
                return false;
            }
        }
        pAnim = (u32 *)pWindow[10];
        if (pAnim != nullptr)
        {
            if (!cmpFlagsTest(pAnim, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pWindow[10]))
            {
                return false;
            }
        }
        pAnim = (u32 *)pWindow[11];
        if (pAnim != nullptr)
        {
            if (!cmpFlagsTest(pAnim, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pWindow[11]))
            {
                return false;
            }
        }
    }
    return true;
}

void subMypCmnWindowClose(void)
{
    if (subAwardSwitchTableEnd != nullptr)
    {
        u16 *pFlags = ((u16 **)subAwardSwitchTableEnd)[9];

        *pFlags |= 1;
        subAwardSwitchTableEnd = nullptr;
    }
}

s64 khFontTestSetSwitchCursor(s64 cursor)
{
    if (subAwardSwitchTableEnd != nullptr)
    {
        u16 *pState = ((u16 **)subAwardSwitchTableEnd)[9];

        if (pState[2] == 0)
        {
            pState[3] = cursor;
            pState[4] = cursor;
        }
    }
    return cursor;
}

void subMypCmnWindowSetScrollDir(s16 scrollDir)
{
    u16 *pWindow;
    u16 prevDir;

    if (subAwardSwitchTableEnd != nullptr)
    {
        pWindow = ((u16 **)subAwardSwitchTableEnd)[9];
        if (pWindow[2] == 0)
        {
            prevDir = pWindow[3];
            if (prevDir != (u16)scrollDir)
            {
                pWindow[4] = prevDir;
                pWindow[3] = scrollDir;
                cmpParticleParamSetScrollDir((cmpParticleParam *)(pWindow + 48), scrollDir, prevDir, 2);
            }
        }
    }
}

INCLUDE_ASM(subMypCmnWindowGetPanelState);
