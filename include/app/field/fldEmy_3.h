#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class fldEmyBaseApprUnit_tag
{
public:
    virtual ~fldEmyBaseApprUnit_tag();
};
SIZE_ASSERT(fldEmyBaseApprUnit, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class fldEmyBaseStateUnit_tag
{
public:
    virtual ~fldEmyBaseStateUnit_tag();
};
SIZE_ASSERT(fldEmyBaseStateUnit, 8);
#endif

/// Size 0x6A0.
typedef struct fldEnemyChaseWork_tag
{
    u8 unk0[280]; ///< 0x0
    f32 rateTime; ///< 0x118
    u8 unk11c[1212]; ///< 0x11C
    s64 pFieldWork; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    s32 targetX; ///< 0x620
    s32 targetY; ///< 0x624
    s32 targetZ; ///< 0x628
    u8 unk62c[4]; ///< 0x62C
    f32 speed; ///< 0x630
    u8 unk634[52]; ///< 0x634
    s64 pChaseState; ///< 0x668
    u8 unk670[40]; ///< 0x670
    s64 pRouteState; ///< 0x698
} fldEnemyChaseWork;
SIZE_ASSERT(fldEnemyChaseWork, 1696);
OFFSET_ASSERT(fldEnemyChaseWork, unk0, 0);
OFFSET_ASSERT(fldEnemyChaseWork, rateTime, 280);
OFFSET_ASSERT(fldEnemyChaseWork, unk11c, 284);
OFFSET_ASSERT(fldEnemyChaseWork, pFieldWork, 1496);
OFFSET_ASSERT(fldEnemyChaseWork, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyChaseWork, targetX, 1568);
OFFSET_ASSERT(fldEnemyChaseWork, targetY, 1572);
OFFSET_ASSERT(fldEnemyChaseWork, targetZ, 1576);
OFFSET_ASSERT(fldEnemyChaseWork, unk62c, 1580);
OFFSET_ASSERT(fldEnemyChaseWork, speed, 1584);
OFFSET_ASSERT(fldEnemyChaseWork, unk634, 1588);
OFFSET_ASSERT(fldEnemyChaseWork, pChaseState, 1640);
OFFSET_ASSERT(fldEnemyChaseWork, unk670, 1648);
OFFSET_ASSERT(fldEnemyChaseWork, pRouteState, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEmyMiscNop(void);
#ifdef __cplusplus
s64 fldEmyBaseCheckLeaveMode(fldEmyBaseStateUnit *a1);
#else
s64 fldEmyBaseCheckLeaveMode(void *a1);
#endif
#ifdef __cplusplus
s64 fldEmyBaseCheckSearchFsmState(fldEmyBaseStateUnit *a1);
#else
s64 fldEmyBaseCheckSearchFsmState(void *a1);
#endif
s64 fldEmyMiscCheckAttackHitWindow(s64 a1);
#ifdef __cplusplus
s64 fldEmyBaseReleaseUnitTask(fldEmyBaseStateUnit *a1, char a2);
#else
s64 fldEmyBaseReleaseUnitTask(void *a1, char a2);
#endif
s64 fldEmyMiscCheckBaseState(s64 pUnit);
#ifdef __cplusplus
s64 fldEmyBaseGetApprTransState(fldEmyBaseApprUnit *pUnit);
#else
s64 fldEmyBaseGetApprTransState(void *pUnit);
#endif
s64 fldEmyMiscStartApproach(fldEmyMiscUnit *a0);
s64 fldEnemyChaseRoute(fldEnemyChaseWork *a0, f32 a1);
s32 fldEmyMiscEndApproach(fldUnit_t *pUnit);
s32 fldEmyBaseGetUnitTransState(fldEnemyTransUnit *pUnit);
s64 fldEmyDeathSeStart(gfdTask *a1);
s64 fldEmyDeathSeUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldEmyDeathSeFree(gfdTask *a0) HIDDEN;
_VmathQuat *fldLocalSetFlagPosition(_VmathQuat *result, char a1);
#ifdef __cplusplus
}
#endif
