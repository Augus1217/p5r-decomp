#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldAnimalHandle_tag
{
    u8 unk0[72]; ///< 0x0
    sub_A3B650_ret_t_48_t *pTaskState; ///< 0x48
} fldAnimalHandle;
SIZE_ASSERT(fldAnimalHandle, 80);
OFFSET_ASSERT(fldAnimalHandle, unk0, 0);
OFFSET_ASSERT(fldAnimalHandle, pTaskState, 72);

/// Size 0x50.
typedef struct fldCarObjectBase_tag
{
    u8 unk0[72]; ///< 0x0
    fldCarObjectExtra *pParam; ///< 0x48
} fldCarObjectBase;
SIZE_ASSERT(fldCarObjectBase, 80);
OFFSET_ASSERT(fldCarObjectBase, unk0, 0);
OFFSET_ASSERT(fldCarObjectBase, pParam, 72);

/// Size 0x10.
typedef struct fldCarObjectExtra_tag
{
    u8 unk0[12]; ///< 0x0
    s32 level; ///< 0xC
} fldCarObjectExtra;
SIZE_ASSERT(fldCarObjectExtra, 16);
OFFSET_ASSERT(fldCarObjectExtra, unk0, 0);
OFFSET_ASSERT(fldCarObjectExtra, level, 12);

/// Size 0x28.
typedef struct fldDrawPacket_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
    fldModelNode *callback; ///< 0x10
    u8 unk18[8]; ///< 0x18
    fldDrawPacket *pArg; ///< 0x20
} fldDrawPacket;
SIZE_ASSERT(fldDrawPacket, 40);
OFFSET_ASSERT(fldDrawPacket, unk0, 0);
OFFSET_ASSERT(fldDrawPacket, flags, 8);
OFFSET_ASSERT(fldDrawPacket, unkc, 12);
OFFSET_ASSERT(fldDrawPacket, callback, 16);
OFFSET_ASSERT(fldDrawPacket, unk18, 24);
OFFSET_ASSERT(fldDrawPacket, pArg, 32);

/// Size 0x1A0.
typedef struct fldUnitParam_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    s32 flags; ///< 0x10
    u8 unk14[8]; ///< 0x14
    s32 count; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s32 savedState; ///< 0x28
    u8 unk2c[20]; ///< 0x2C
    u8 isActive; ///< 0x40
    u8 unk41[3]; ///< 0x41
    s32 refNum; ///< 0x44
    u8 unk48[32]; ///< 0x48
    s32 groupCount; ///< 0x68
    u8 unk6c[20]; ///< 0x6C
    s64 pItemsA; ///< 0x80
    s64 pItemsB; ///< 0x88
    s64 pListA; ///< 0x90
    s64 pListB; ///< 0x98
    s64 pOwner; ///< 0xA0
    s64 pParent; ///< 0xA8
    s32 keyA; ///< 0xB0
    s32 tableA; ///< 0xB4
    s32 resA; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 valB; ///< 0xC0
    s32 tableB; ///< 0xC4
    s32 resB; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 valC; ///< 0xD0
    s32 tableC; ///< 0xD4
    s32 resC; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s32 valD; ///< 0xE0
    s32 tableD; ///< 0xE4
    s32 resD; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s32 valE; ///< 0xF0
    s32 tableE; ///< 0xF4
    s32 resE; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 valF; ///< 0x100
    s32 tableF; ///< 0x104
    s32 resF; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s32 valG; ///< 0x110
    s32 tableG; ///< 0x114
    s32 resG; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s32 valH; ///< 0x120
    s32 tableH; ///< 0x124
    s32 resH; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    s32 valI; ///< 0x130
    s32 tableI; ///< 0x134
    s32 resI; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    s32 valJ; ///< 0x140
    s32 tableJ; ///< 0x144
    s32 resJ; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s32 valK; ///< 0x150
    s32 tableK; ///< 0x154
    s32 resK; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    s32 valL; ///< 0x160
    s32 tableL; ///< 0x164
    s32 resL; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s32 limit; ///< 0x170
    s32 limitB; ///< 0x174
    f32 timeScale; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    fldDrawPacket **pPackets; ///< 0x180
    u8 unk188[24]; ///< 0x188
} fldUnitParam;
SIZE_ASSERT(fldUnitParam, 416);
OFFSET_ASSERT(fldUnitParam, unk0, 0);
OFFSET_ASSERT(fldUnitParam, state, 12);
OFFSET_ASSERT(fldUnitParam, flags, 16);
OFFSET_ASSERT(fldUnitParam, unk14, 20);
OFFSET_ASSERT(fldUnitParam, count, 28);
OFFSET_ASSERT(fldUnitParam, unk20, 32);
OFFSET_ASSERT(fldUnitParam, savedState, 40);
OFFSET_ASSERT(fldUnitParam, unk2c, 44);
OFFSET_ASSERT(fldUnitParam, isActive, 64);
OFFSET_ASSERT(fldUnitParam, unk41, 65);
OFFSET_ASSERT(fldUnitParam, refNum, 68);
OFFSET_ASSERT(fldUnitParam, unk48, 72);
OFFSET_ASSERT(fldUnitParam, groupCount, 104);
OFFSET_ASSERT(fldUnitParam, unk6c, 108);
OFFSET_ASSERT(fldUnitParam, pItemsA, 128);
OFFSET_ASSERT(fldUnitParam, pItemsB, 136);
OFFSET_ASSERT(fldUnitParam, pListA, 144);
OFFSET_ASSERT(fldUnitParam, pListB, 152);
OFFSET_ASSERT(fldUnitParam, pOwner, 160);
OFFSET_ASSERT(fldUnitParam, pParent, 168);
OFFSET_ASSERT(fldUnitParam, keyA, 176);
OFFSET_ASSERT(fldUnitParam, tableA, 180);
OFFSET_ASSERT(fldUnitParam, resA, 184);
OFFSET_ASSERT(fldUnitParam, unkbc, 188);
OFFSET_ASSERT(fldUnitParam, valB, 192);
OFFSET_ASSERT(fldUnitParam, tableB, 196);
OFFSET_ASSERT(fldUnitParam, resB, 200);
OFFSET_ASSERT(fldUnitParam, unkcc, 204);
OFFSET_ASSERT(fldUnitParam, valC, 208);
OFFSET_ASSERT(fldUnitParam, tableC, 212);
OFFSET_ASSERT(fldUnitParam, resC, 216);
OFFSET_ASSERT(fldUnitParam, unkdc, 220);
OFFSET_ASSERT(fldUnitParam, valD, 224);
OFFSET_ASSERT(fldUnitParam, tableD, 228);
OFFSET_ASSERT(fldUnitParam, resD, 232);
OFFSET_ASSERT(fldUnitParam, unkec, 236);
OFFSET_ASSERT(fldUnitParam, valE, 240);
OFFSET_ASSERT(fldUnitParam, tableE, 244);
OFFSET_ASSERT(fldUnitParam, resE, 248);
OFFSET_ASSERT(fldUnitParam, unkfc, 252);
OFFSET_ASSERT(fldUnitParam, valF, 256);
OFFSET_ASSERT(fldUnitParam, tableF, 260);
OFFSET_ASSERT(fldUnitParam, resF, 264);
OFFSET_ASSERT(fldUnitParam, unk10c, 268);
OFFSET_ASSERT(fldUnitParam, valG, 272);
OFFSET_ASSERT(fldUnitParam, tableG, 276);
OFFSET_ASSERT(fldUnitParam, resG, 280);
OFFSET_ASSERT(fldUnitParam, unk11c, 284);
OFFSET_ASSERT(fldUnitParam, valH, 288);
OFFSET_ASSERT(fldUnitParam, tableH, 292);
OFFSET_ASSERT(fldUnitParam, resH, 296);
OFFSET_ASSERT(fldUnitParam, unk12c, 300);
OFFSET_ASSERT(fldUnitParam, valI, 304);
OFFSET_ASSERT(fldUnitParam, tableI, 308);
OFFSET_ASSERT(fldUnitParam, resI, 312);
OFFSET_ASSERT(fldUnitParam, unk13c, 316);
OFFSET_ASSERT(fldUnitParam, valJ, 320);
OFFSET_ASSERT(fldUnitParam, tableJ, 324);
OFFSET_ASSERT(fldUnitParam, resJ, 328);
OFFSET_ASSERT(fldUnitParam, unk14c, 332);
OFFSET_ASSERT(fldUnitParam, valK, 336);
OFFSET_ASSERT(fldUnitParam, tableK, 340);
OFFSET_ASSERT(fldUnitParam, resK, 344);
OFFSET_ASSERT(fldUnitParam, unk15c, 348);
OFFSET_ASSERT(fldUnitParam, valL, 352);
OFFSET_ASSERT(fldUnitParam, tableL, 356);
OFFSET_ASSERT(fldUnitParam, resL, 360);
OFFSET_ASSERT(fldUnitParam, unk16c, 364);
OFFSET_ASSERT(fldUnitParam, limit, 368);
OFFSET_ASSERT(fldUnitParam, limitB, 372);
OFFSET_ASSERT(fldUnitParam, timeScale, 376);
OFFSET_ASSERT(fldUnitParam, unk17c, 380);
OFFSET_ASSERT(fldUnitParam, pPackets, 384);
OFFSET_ASSERT(fldUnitParam, unk188, 392);

/// Size 0x50.
struct sub_A3B650_ret_t_48_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(sub_A3B650_ret_t_48_t, 80);
OFFSET_ASSERT(sub_A3B650_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(sub_A3B650_ret_t_48_t, unk48, 72);

#ifdef __cplusplus
extern "C" {
#endif
_VmathVector3 *fldUnitGetPosition(fldAnimCtrl_t *pAnimCtrl);
_VmathQuat *fldUnitGetTargetPos(fldAnimCtrl_t *pAnimCtrl);
s64 fldAnimCtrlSetFlush(fldAnimCtrl_t *a0);
s64 fldAnimCtrlClearBlendTime(fldAnimCtrl_t *a0);
s64 fldResrcCreate(gfdTask *a1, u64 *a2);
fldAnimalHandle *fldUnitAnimalCreate(gfdTask *a0, u64 a1, u64 a2, u64 a3, u64 a4);
void fldUnitParamInit(fldUnitParam *a0);
s64 fldUnitAnimalUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldUnitAnimalTaskDestroy(gfdTask *a0) HIDDEN;
void fldUnitAnimalSetPause(fldCarObjectBase *pObj, bool bPause);
bool fldCarObjectIsActive(fldCarObjectBase *a0);
void fldUnitAnimalSetEnable(fldCarObjectBase *pObj, bool bEnable);
void fldCrowdUnitPlayReset(fldCarObjectBase *pObj);
void appResrcNpcLocalSetTimeScale(fldCarObjectBase *pObj, f32 scale);
extern u32 fldUnitAnimalData[7] HIDDEN;
extern s32 fldUnitAnimalNextID HIDDEN;
#ifdef __cplusplus
}
#endif
