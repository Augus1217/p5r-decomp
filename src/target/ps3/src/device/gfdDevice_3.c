#include "include_asm.h"
#include "target/ps3/src/device/gfdDevice_3.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoardRender.h"

INCLUDE_ASM(gfdDeviceGetFirstField);
INCLUDE_ASM(gfdDeviceUserInitialize);
INCLUDE_ASM(gfdDeviceUserRelease);
INCLUDE_ASM(gfdDeviceUserUpdate);
#ifdef NON_MATCHING
// 18/21 words differ
bool gfdDeviceUserGetSelected(gfdEPLPolygonRender *pRender)
{
    gfdDeviceUserList *pList;
    if (pRender) {
        pRender->pInstance = NULL;
        pRender->slotIndex = 0;
        pList = gfdDeviceUserState;
        if (pList) {
            s64 pState = pList->pState;
            pRender->pInstance = (gfdEPLPolygonInstance *)pList->pInstance;
            pRender->slotIndex = pState;
            return (pList->pInstance | pList->pState) != 0;
        }
    } else {
        pList = gfdDeviceUserState;
        if (pList) {
            return (pList->pInstance | pList->pState) != 0;
        }
    }
    return false;
}
#else
INCLUDE_ASM(gfdDeviceUserGetSelected);
#endif

INCLUDE_ASM(gfdDeviceUserGetInfo);
INCLUDE_ASM(nxAccountInitialize);
INCLUDE_ASM(gfdDevAbortStub);
INCLUDE_ASM(gfdDeviceUserListIntrosort);
INCLUDE_ASM(gfdDeviceUserListSort4);
INCLUDE_ASM(gfdDeviceUserListInsertionSortIncomplete);
