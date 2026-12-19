#include "include_asm.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(cmpPersonaPnlOpen);
u32 *cmpPersonaPnlRelease(cmpPersonaPnl *pnl)
{
    utlRefCounted2 *ref = (utlRefCounted2 *)pnl->pRefObj;

    if (ref == NULL)
    {
        return NULL;
    }
    pnl->pRefObj = 0;
    return utlRefCountedRelease(ref);
}

INCLUDE_ASM(cmpPersonaEffectCreate);
INCLUDE_ASM(cmpSetPersonaSlotInfo);
INCLUDE_ASM(j_gfdMemFree_1);
INCLUDE_ASM(cmpFrontPageReset);
INCLUDE_ASM(cmpFrontSlotSetActive);
#ifdef NON_MATCHING
// 6/6 words differ
void cmpFrontSlotSetHidden(u16 *flags, char hidden)
{
    u16 bit = (hidden & 1) ? 2 : 0;

    *flags = (*flags & 0xFFFD) | bit;
}
#else
INCLUDE_ASM(cmpFrontSlotSetHidden);
#endif

INCLUDE_ASM(cmpFrontPageSetIndex);
#ifdef NON_MATCHING
// 6/6 words differ
void cmpFrontSlotSetLocked(u16 *flags, char locked)
{
    u16 bit = (locked & 1) ? 4 : 0;

    *flags = (*flags & 0xFFFB) | bit;
}
#else
INCLUDE_ASM(cmpFrontSlotSetLocked);
#endif

INCLUDE_ASM(cmpInitPersonaSlot);
INCLUDE_ASM(cmpFrontSlotSetCode);
INCLUDE_ASM(cmpFrontSlotGetCode);
INCLUDE_ASM(cmpPersonaListEntryReset);
INCLUDE_ASM(cmpItemSetPageOffset);
INCLUDE_ASM(cmpStatusPageLocalUpdate);
INCLUDE_ASM(cmpDrawEffectUpdate);
INCLUDE_ASM(cmpParticleEffectUpdate);
INCLUDE_ASM(cmpPersonaListFrameDraw);
INCLUDE_ASM(cmpPersonaListDrawName);
INCLUDE_ASM(cmpDrawFrontPagePersonaRow);
INCLUDE_ASM(btlFrontPageUpdate);
INCLUDE_ASM(btlCreateSway);
INCLUDE_ASM(stCombineSetPersonaEntry);
INCLUDE_ASM(btlInitRoster);
INCLUDE_ASM(cmpCombineCursorSetIndex);
#ifdef NON_MATCHING
// 6/6 words differ
void btlSetLockFlag(u16 *flags, char locked)
{
    u16 bit = (locked & 1) ? 4 : 0;

    *flags = (*flags & 0xFFFB) | bit;
}
#else
INCLUDE_ASM(btlSetLockFlag);
#endif

INCLUDE_ASM(btlGetLockFlag);
INCLUDE_ASM(btlSetCurrentSlot);
INCLUDE_ASM(btlSetSlotTiming);
INCLUDE_ASM(cmpPersonaListDrawEffect);
INCLUDE_ASM(cmpPersonaListDrawAll);
INCLUDE_ASM(cmpPersonaListDrawEntryName);
INCLUDE_ASM(cmpDrawFrontPagePersonaRowAlt);
INCLUDE_ASM(cmpCameraTargetFrameFill);
INCLUDE_ASM(cmpCameraTargetFrameDraw);
INCLUDE_ASM(cmpCameraTargetIconDraw);
INCLUDE_ASM(cmpIconDrawRotated);
INCLUDE_ASM(cmpFrameListDraw);
INCLUDE_ASM(cmpFrameOutlineVertexSet);
INCLUDE_ASM(cmpDrawPersonaEntry);
INCLUDE_ASM(cmpCardDrawSprite);
INCLUDE_ASM(cmpPersonaListDrawFrame);
