#include "include_asm.h"
#include "app/field/panel/fldPanelSafetyRoom.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fldPanelSafetyRoomSetRefs);
u32 *fldPanelSafetyRoomMenuReset(fldPanelSafetyRoomMenuRefs *a0)
{
    utlRefCounted2 *ref = nullptr;
    utlRefCounted2 *pCrowd;
    utlRefCounted2 *pCrowdSub;
    utlRefCounted2 *pCrowdAlt;
    utlRefCounted2 *pCrowdLast;
    u32 *pRefObj;

    fldPanelSafetyRoomSetRefs((u32 **)&a0->unk0[16], (s64 *)&ref);
    if (ref) {
        utlRefCountedRelease(ref);
    }
    pCrowd = (utlRefCounted2 *)a0->pCrowd;
    a0->hasCrowd = 0;
    a0->pCrowd = 0;
    if (pCrowd) {
        utlRefCountedRelease(pCrowd);
    }
    pCrowdSub = (utlRefCounted2 *)a0->pCrowdSub;
    a0->hasCrowdSub = 0;
    a0->pCrowdSub = 0;
    if (pCrowdSub) {
        utlRefCountedRelease(pCrowdSub);
    }
    pCrowdAlt = (utlRefCounted2 *)a0->pCrowdAlt;
    a0->hasCrowdAlt = 0;
    a0->pCrowdAlt = 0;
    if (pCrowdAlt) {
        utlRefCountedRelease(pCrowdAlt);
    }
    pCrowdLast = (utlRefCounted2 *)a0->pCrowdLast;
    a0->hasCrowdLast = 0;
    a0->pCrowdLast = 0;
    if (pCrowdLast) {
        utlRefCountedRelease(pCrowdLast);
    }
    pRefObj = (u32 *)a0->pRefObj;
    a0->pRefObj = 0;
    if (pRefObj) {
        return utlRefCountedRelease((utlRefCounted2 *)pRefObj);
    }
    return pRefObj;
}

INCLUDE_ASM(fldPanelSafetyRoomButtonUpdate);
INCLUDE_ASM(fldPanelSafetyRoomMenuBindInput);
INCLUDE_ASM(fldPanelSafetyRoomDraw);
INCLUDE_ASM(fldSafetyRoomMenuCreate);
INCLUDE_ASM(safetyRoomMenuUpdate);
INCLUDE_ASM(fldPanelSafetyRoomShutdown);
char fldSafetyRoomMenuSync(gfdTask *id)
{
    return pMenuTask == nullptr;
}

INCLUDE_ASM(fldSafetyRoomMenuExit);
INCLUDE_ASM(fldPanelSafetyRoomSetMode);
INCLUDE_ASM(fldSafetyRoomMenuSetMask);
INCLUDE_ASM(fldPanelSafetyRoomSetBossId);
INCLUDE_ASM(fldPanelSafetyRoomNoop);
s32 fldPanelSafetyRoomIsActive(void)
{
    return pMenuTask != nullptr;
}

INCLUDE_ASM(fldPanelSafetyRoomPlayAnim);
INCLUDE_ASM(_ZN23fldPanelSafetyRoomPanelD1Ev);
INCLUDE_ASM(_ZN23fldPanelSafetyRoomPanelD0Ev);
INCLUDE_ASM(fldPanelSafetyRoomGetData);
INCLUDE_ASM(fldPanelSafetyRoomIconPlace);
INCLUDE_ASM(fldPanelSafetyRoomItemUpdate);
INCLUDE_ASM(fldPanelSafetyRoomSelectUpdate);
INCLUDE_ASM(fldPanelSafetyRoomInit);
INCLUDE_ASM(fldPanelSafetyRoomFinish);
INCLUDE_ASM(fldPanelSafetyRoomInitLayout);
INCLUDE_ASM(fldPanelSafetyRoomUpdateSlots);
INCLUDE_ASM(fldPanelSafetyRoomAimSlot);
INCLUDE_ASM(fldPanelSafetyRoomReleaseRefs);
INCLUDE_ASM(_ZN20fldPanelSearchObjectC1EP16fldAllocator_tag);
INCLUDE_ASM(fldPanelSearchObjectCreateFromList);
