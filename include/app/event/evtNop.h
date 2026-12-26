#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtConfigStoreCmd_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pConfigLocal; ///< 0x38
} evtConfigStoreCmd;
SIZE_ASSERT(evtConfigStoreCmd, 64);
OFFSET_ASSERT(evtConfigStoreCmd, unk0, 0);
OFFSET_ASSERT(evtConfigStoreCmd, pConfigLocal, 56);

/// Size 0x88.
typedef struct evtFlashDrawParam_tag
{
    s64 pSprite; ///< 0x0
    f32 offsetX; ///< 0x8
    f32 offsetY; ///< 0xC
    f32 offsetZ; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 scaleX; ///< 0x1C
    f32 scaleY; ///< 0x20
    u8 unk24[20]; ///< 0x24
    f32 posX; ///< 0x38
    f32 posY; ///< 0x3C
    u8 unk40[32]; ///< 0x40
    f32 alpha; ///< 0x60
    f32 angle; ///< 0x64
    u8 unk68[29]; ///< 0x68
    u8 flags; ///< 0x85
    u8 pad_86[2]; ///< 0x86
} evtFlashDrawParam;
SIZE_ASSERT(evtFlashDrawParam, 136);
OFFSET_ASSERT(evtFlashDrawParam, pSprite, 0);
OFFSET_ASSERT(evtFlashDrawParam, offsetX, 8);
OFFSET_ASSERT(evtFlashDrawParam, offsetY, 12);
OFFSET_ASSERT(evtFlashDrawParam, offsetZ, 16);
OFFSET_ASSERT(evtFlashDrawParam, unk14, 20);
OFFSET_ASSERT(evtFlashDrawParam, scaleX, 28);
OFFSET_ASSERT(evtFlashDrawParam, scaleY, 32);
OFFSET_ASSERT(evtFlashDrawParam, unk24, 36);
OFFSET_ASSERT(evtFlashDrawParam, posX, 56);
OFFSET_ASSERT(evtFlashDrawParam, posY, 60);
OFFSET_ASSERT(evtFlashDrawParam, unk40, 64);
OFFSET_ASSERT(evtFlashDrawParam, alpha, 96);
OFFSET_ASSERT(evtFlashDrawParam, angle, 100);
OFFSET_ASSERT(evtFlashDrawParam, unk68, 104);
OFFSET_ASSERT(evtFlashDrawParam, flags, 133);

/// Size 0x20.
typedef struct evtLoadMixedLocal_tag
{
    s32 index; ///< 0x0
    s32 minVal; ///< 0x4
    s32 maxVal; ///< 0x8
    s32 step; ///< 0xC
    s32 start; ///< 0x10
    s32 end; ///< 0x14
    f32 speed; ///< 0x18
    s32 mode; ///< 0x1C
} evtLoadMixedLocal;
SIZE_ASSERT(evtLoadMixedLocal, 32);
OFFSET_ASSERT(evtLoadMixedLocal, index, 0);
OFFSET_ASSERT(evtLoadMixedLocal, minVal, 4);
OFFSET_ASSERT(evtLoadMixedLocal, maxVal, 8);
OFFSET_ASSERT(evtLoadMixedLocal, step, 12);
OFFSET_ASSERT(evtLoadMixedLocal, start, 16);
OFFSET_ASSERT(evtLoadMixedLocal, end, 20);
OFFSET_ASSERT(evtLoadMixedLocal, speed, 24);
OFFSET_ASSERT(evtLoadMixedLocal, mode, 28);

/// Size 0x40.
typedef struct evtLoadMixedState_tag
{
    u8 unk0[56]; ///< 0x0
    evtLoadMixedLocal *pLocal; ///< 0x38
} evtLoadMixedState;
SIZE_ASSERT(evtLoadMixedState, 64);
OFFSET_ASSERT(evtLoadMixedState, unk0, 0);
OFFSET_ASSERT(evtLoadMixedState, pLocal, 56);

/// Size 0x40.
typedef struct evtLocalStoreMixedCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtStoreMixedLocal *pLocal; ///< 0x38
} evtLocalStoreMixedCmd;
SIZE_ASSERT(evtLocalStoreMixedCmd, 64);
OFFSET_ASSERT(evtLocalStoreMixedCmd, unk0, 0);
OFFSET_ASSERT(evtLocalStoreMixedCmd, pLocal, 56);

/// Size 0x40.
typedef struct evtSpriteDestroyParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtSpriteHandleLocal *pHandle; ///< 0x38
} evtSpriteDestroyParam;
SIZE_ASSERT(evtSpriteDestroyParam, 64);
OFFSET_ASSERT(evtSpriteDestroyParam, unk0, 0);
OFFSET_ASSERT(evtSpriteDestroyParam, pHandle, 56);

/// Size 0x128.
typedef struct evtSpriteHandleLocal_tag
{
    u8 unk0[288]; ///< 0x0
    s64 pSpr; ///< 0x120
} evtSpriteHandleLocal;
SIZE_ASSERT(evtSpriteHandleLocal, 296);
OFFSET_ASSERT(evtSpriteHandleLocal, unk0, 0);
OFFSET_ASSERT(evtSpriteHandleLocal, pSpr, 288);

/// Size 0x20.
typedef struct evtStoreMixedLocal_tag
{
    s32 uintA; ///< 0x0
    s32 intA; ///< 0x4
    s32 intB; ///< 0x8
    s32 intC; ///< 0xC
    s32 intD; ///< 0x10
    s32 intE; ///< 0x14
    f32 floatA; ///< 0x18
    s32 intF; ///< 0x1C
} evtStoreMixedLocal;
SIZE_ASSERT(evtStoreMixedLocal, 32);
OFFSET_ASSERT(evtStoreMixedLocal, uintA, 0);
OFFSET_ASSERT(evtStoreMixedLocal, intA, 4);
OFFSET_ASSERT(evtStoreMixedLocal, intB, 8);
OFFSET_ASSERT(evtStoreMixedLocal, intC, 12);
OFFSET_ASSERT(evtStoreMixedLocal, intD, 16);
OFFSET_ASSERT(evtStoreMixedLocal, intE, 20);
OFFSET_ASSERT(evtStoreMixedLocal, floatA, 24);
OFFSET_ASSERT(evtStoreMixedLocal, intF, 28);

#ifdef __cplusplus
extern "C" {
#endif
void evtNopVoidC(s64 a0);
void evtNopVoidD(s64 a0);
void evtSpriteInit(s64 a0, evtCommonWork *a1);
s64 evtLocalLoadMixed(evtLoadMixedState *a0, void *a1, s64 a2);
void evtLocalStoreMixed(void *pBuffer, evtLocalStoreMixedCmd *pLocalStoreMixedCmd, u8 endianType);
s64 evtNopReturnZero(void);
s64 evtCommandUpdateFreeAction(evtCommandArgEnv *a0);
void evtNopVoidE(s64 a0);
void evtSpriteDestroy(evtSpriteDestroyParam *pSpriteDestroyParam);
void evtFlashDraw(s64 a0, evtFlashDrawParam *a1) HIDDEN;
void evtFieldInit(s64 a0, evtCmdWork *a1);
s64 evtConfigLoad(evtCmdWork *a0, void *a1, s64 a2);
void evtConfigStore(void *a0, evtConfigStoreCmd *a1, u8 a2);
s64 evtCopyShorts(evtFileTaskContext *a0);
void evtFieldReset(s64 a0, evtCmdWork *a1);
#ifdef __cplusplus
}
#endif
