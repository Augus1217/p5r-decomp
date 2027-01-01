#include "include_asm.h"
#include "app/battle/boss/btlBoss_UnitTracker.h"
#include "app/data/datGlobal.h"
#include "app/battle/boss/btlBoss_LOKI.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl4boss11UnitTracker15AddTrackedUnit1EP21btlBossActionData_tagPm);
INCLUDE_ASM(_ZN3btl4boss11UnitTracker15AddTrackedUnit2EP21btlBossActionData_tagPm);
INCLUDE_ASM(_ZN3btl4boss11UnitTracker15AddTrackedUnit3EP21btlBossActionData_tagPm);
INCLUDE_ASM(_ZN3btl4boss11UnitTracker15AddTrackedUnit4EP21btlBossActionData_tagPm);
INCLUDE_ASM(_ZN3btl4boss11UnitTracker21UpdateTrackedPackagesElP16btlBossOrder_tag);
#ifdef NON_MATCHING
// 14/23 words differ
bool btl::boss::UnitTracker::IsCameraAllowed(btlBossEnemyUnit *pEnemyUnit)
{
    if (pEnemyUnit->enemyId != 779)
    {
        return true;
    }
    if (datGetFlag(0x30000099) & 1)
    {
        return false;
    }
    if ((datGetFlag(0x30000098) & 1) != 0)
    {
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(_ZN3btl4boss11UnitTracker15IsCameraAllowedEP20btlBossEnemyUnit_tag);
#endif

INCLUDE_ASM(_ZN3btl4boss11UnitTracker13GetCameraModeEv);
INCLUDE_ASM(_ZN3btl4boss11UnitTracker15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEif);
