#pragma once

#include "types.h"
#include "forward.h"

struct fldEmyBaseApprFuncTable_tag
{
    s32(*vf0)(fldEmyBaseApprUnit_tag *);
    s32(*vf1)(fldEmyBaseApprUnit_tag *, f32);
    s32(*vf2)(fldEmyBaseApprUnit_tag *);
    s64(*vf3)(fldEmyBaseApprUnit_tag *);
    s32(*vf4)(fldEmyBaseApprUnit_tag *);
    s32(*vf5)(fldEmyBaseApprUnit_tag *, f32);
    s32(*vf6)(fldEmyBaseApprUnit_tag *);
    s32(*vf7)(fldEmyBaseApprUnit_tag *);
    s32(*vf8)(fldEmyBaseApprUnit_tag *);
    s32(*vf9)(fldEmyBaseApprUnit_tag *, f32);
    s32(*vf10)(fldEmyBaseApprUnit_tag *);
    s32(*vf11)(fldEmyBaseApprUnit_tag *);
    s64(*vf12)(fldEmyBaseApprUnit_tag *);
    s64(*vf13)(fldEmyBaseApprUnit_tag *, f32);
    s64(*vf14)(fldEmyBaseApprUnit_tag *);
    s64(*vf15)(fldEmyBaseApprUnit_tag *);
    s64(*vf16)(fldEmyBaseApprUnit_tag *);
    s64(*vf17)(fldEmyBaseApprUnit_tag *, f32);
    s64(*vf18)(fldEmyBaseApprUnit_tag *);
    s64(*vf19)(fldEmyBaseApprUnit_tag *);
};
SIZE_ASSERT(fldEmyBaseApprFuncTable_tag, 160);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf0, 0);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf1, 8);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf2, 16);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf3, 24);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf4, 32);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf5, 40);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf6, 48);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf7, 56);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf8, 64);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf9, 72);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf10, 80);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf11, 88);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf12, 96);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf13, 104);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf14, 112);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf15, 120);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf16, 128);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf17, 136);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf18, 144);
OFFSET_ASSERT(fldEmyBaseApprFuncTable_tag, vf19, 152);

struct fldEmyBaseApprUnit_tag
{
    fldEmyBaseApprFuncTable_tag *__vftable;
};
SIZE_ASSERT(fldEmyBaseApprUnit_tag, 8);
OFFSET_ASSERT(fldEmyBaseApprUnit_tag, __vftable, 0);

struct fldEmyBaseStateHandlers_tag
{
    s64(*vf0)(fldEmyBaseStateUnit_tag *);
    s64(*vf1)(fldEmyBaseStateUnit_tag *);
    s64(*vf2)(fldEmyBaseStateUnit_tag *);
    s64(*vf3)(fldEmyBaseStateUnit_tag *);
    s64(*vf4)(fldEmyBaseStateUnit_tag *);
    s64(*vf5)(fldEmyBaseStateUnit_tag *);
    s64(*vf6)(fldEmyBaseStateUnit_tag *);
    bool(*vf7)(fldEmyBaseStateUnit_tag *);
    bool(*vf8)(fldEmyBaseStateUnit_tag *);
    bool(*vf9)(fldEmyBaseStateUnit_tag *);
    bool(*vf10)(fldEmyBaseStateUnit_tag *);
    bool(*vf11)(fldEmyBaseStateUnit_tag *);
    s64(*vf12)(fldEmyBaseStateUnit_tag *);
    bool(*vf13)(fldEmyBaseStateUnit_tag *);
    s64(*vf14)(fldEmyBaseStateUnit_tag *, char);
    s64(*vf15)(fldEmyBaseStateUnit_tag *, char);
    s64(*vf16)(fldEmyBaseStateUnit_tag *, char);
    s64(*vf17)(fldEmyBaseStateUnit_tag *, char);
    s64(*vf18)(fldEmyBaseStateUnit_tag *, char);
    s64(*vf19)(fldEmyBaseStateUnit_tag *, char);
    s64(*vf20)(fldEmyBaseStateUnit_tag *, char);
    s64(*vf21)(fldEmyBaseStateUnit_tag *, f32);
};
SIZE_ASSERT(fldEmyBaseStateHandlers_tag, 176);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf0, 0);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf1, 8);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf2, 16);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf3, 24);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf4, 32);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf5, 40);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf6, 48);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf7, 56);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf8, 64);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf9, 72);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf10, 80);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf11, 88);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf12, 96);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf13, 104);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf14, 112);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf15, 120);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf16, 128);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf17, 136);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf18, 144);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf19, 152);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf20, 160);
OFFSET_ASSERT(fldEmyBaseStateHandlers_tag, vf21, 168);

struct fldEmyBaseStateUnit_tag
{
    fldEmyBaseStateHandlers_tag *__vftable;
};
SIZE_ASSERT(fldEmyBaseStateUnit_tag, 8);
OFFSET_ASSERT(fldEmyBaseStateUnit_tag, __vftable, 0);

struct fldEnemyChaseWork_tag
{
    u8 unk0[280];
    f32 rateTime;
    u8 unk11c[1212];
    s64 pFieldWork;
    u8 unk5e0[64];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 unk62c[4];
    f32 speed;
    u8 unk634[52];
    s64 pChaseState;
    u8 unk670[40];
    s64 pRouteState;
};
SIZE_ASSERT(fldEnemyChaseWork_tag, 1696);
OFFSET_ASSERT(fldEnemyChaseWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyChaseWork_tag, rateTime, 280);
OFFSET_ASSERT(fldEnemyChaseWork_tag, unk11c, 284);
OFFSET_ASSERT(fldEnemyChaseWork_tag, pFieldWork, 1496);
OFFSET_ASSERT(fldEnemyChaseWork_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyChaseWork_tag, targetX, 1568);
OFFSET_ASSERT(fldEnemyChaseWork_tag, targetY, 1572);
OFFSET_ASSERT(fldEnemyChaseWork_tag, targetZ, 1576);
OFFSET_ASSERT(fldEnemyChaseWork_tag, unk62c, 1580);
OFFSET_ASSERT(fldEnemyChaseWork_tag, speed, 1584);
OFFSET_ASSERT(fldEnemyChaseWork_tag, unk634, 1588);
OFFSET_ASSERT(fldEnemyChaseWork_tag, pChaseState, 1640);
OFFSET_ASSERT(fldEnemyChaseWork_tag, unk670, 1648);
OFFSET_ASSERT(fldEnemyChaseWork_tag, pRouteState, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEmyMiscNop(void);
s64 fldEmyBaseCheckLeaveMode(fldEmyBaseStateUnit_tag *a1);
s64 fldEmyBaseCheckSearchFsmState(fldEmyBaseStateUnit_tag *a1);
s64 fldEmyMiscCheckAttackHitWindow(s64 a1);
s64 fldEmyBaseReleaseUnitTask(fldEmyBaseStateUnit_tag *a1, char a1_);
s64 fldEmyMiscCheckBaseState(s64 a1);
s64 fldEmyBaseGetApprTransState(fldEmyBaseApprUnit_tag *a1);
s64 fldEmyMiscStartApproach(fldEmyMiscUnit_tag *a0);
s64 fldEnemyChaseRoute(fldEnemyChaseWork_tag *a0, f32 a1);
s64 fldEmyMiscEndApproach(s64 a1);
s64 fldEmyBaseGetUnitTransState(fldEnemyTransUnit_tag *a0);
s64 fldEmyDeathSeStart(gfdTask_tag *a1);
s64 fldEmyDeathSeUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldEmyDeathSeFree(gfdTask_tag *a0);
_VmathQuat *fldLocalSetFlagPosition(_VmathQuat *result, char a1);
#ifdef __cplusplus
}
#endif
