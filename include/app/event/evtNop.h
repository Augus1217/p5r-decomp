#pragma once

#include "types.h"
#include "forward.h"

struct evtConfigStoreCmd_tag
{
    u8 unk0[56];
    s64 pConfigLocal;
};
SIZE_ASSERT(evtConfigStoreCmd_tag, 64);
OFFSET_ASSERT(evtConfigStoreCmd_tag, unk0, 0);
OFFSET_ASSERT(evtConfigStoreCmd_tag, pConfigLocal, 56);

struct evtFlashDrawParam_tag
{
    s64 pSprite;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 unk14[8];
    f32 scaleX;
    f32 scaleY;
    u8 unk24[20];
    f32 posX;
    f32 posY;
    u8 unk40[32];
    f32 alpha;
    f32 angle;
    u8 unk68[29];
    u8 flags;
    u8 pad_86[2];
};
SIZE_ASSERT(evtFlashDrawParam_tag, 136);
OFFSET_ASSERT(evtFlashDrawParam_tag, pSprite, 0);
OFFSET_ASSERT(evtFlashDrawParam_tag, offsetX, 8);
OFFSET_ASSERT(evtFlashDrawParam_tag, offsetY, 12);
OFFSET_ASSERT(evtFlashDrawParam_tag, offsetZ, 16);
OFFSET_ASSERT(evtFlashDrawParam_tag, unk14, 20);
OFFSET_ASSERT(evtFlashDrawParam_tag, scaleX, 28);
OFFSET_ASSERT(evtFlashDrawParam_tag, scaleY, 32);
OFFSET_ASSERT(evtFlashDrawParam_tag, unk24, 36);
OFFSET_ASSERT(evtFlashDrawParam_tag, posX, 56);
OFFSET_ASSERT(evtFlashDrawParam_tag, posY, 60);
OFFSET_ASSERT(evtFlashDrawParam_tag, unk40, 64);
OFFSET_ASSERT(evtFlashDrawParam_tag, alpha, 96);
OFFSET_ASSERT(evtFlashDrawParam_tag, angle, 100);
OFFSET_ASSERT(evtFlashDrawParam_tag, unk68, 104);
OFFSET_ASSERT(evtFlashDrawParam_tag, flags, 133);

struct evtLoadMixedLocal_tag
{
    u8 unk0[4];
    s32 minVal;
    s32 maxVal;
    s32 step;
    s32 start;
    s32 end;
    f32 speed;
    s32 mode;
};
SIZE_ASSERT(evtLoadMixedLocal_tag, 32);
OFFSET_ASSERT(evtLoadMixedLocal_tag, unk0, 0);
OFFSET_ASSERT(evtLoadMixedLocal_tag, minVal, 4);
OFFSET_ASSERT(evtLoadMixedLocal_tag, maxVal, 8);
OFFSET_ASSERT(evtLoadMixedLocal_tag, step, 12);
OFFSET_ASSERT(evtLoadMixedLocal_tag, start, 16);
OFFSET_ASSERT(evtLoadMixedLocal_tag, end, 20);
OFFSET_ASSERT(evtLoadMixedLocal_tag, speed, 24);
OFFSET_ASSERT(evtLoadMixedLocal_tag, mode, 28);

struct evtLoadMixedState_tag
{
    u8 unk0[56];
    evtLoadMixedLocal_tag *pLocal;
};
SIZE_ASSERT(evtLoadMixedState_tag, 64);
OFFSET_ASSERT(evtLoadMixedState_tag, unk0, 0);
OFFSET_ASSERT(evtLoadMixedState_tag, pLocal, 56);

struct evtLocalStoreMixedCmd_tag
{
    u8 unk0[56];
    evtStoreMixedLocal_tag *pLocal;
};
SIZE_ASSERT(evtLocalStoreMixedCmd_tag, 64);
OFFSET_ASSERT(evtLocalStoreMixedCmd_tag, unk0, 0);
OFFSET_ASSERT(evtLocalStoreMixedCmd_tag, pLocal, 56);

struct evtSpriteDestroyParam_tag
{
    u8 unk0[56];
    evtSpriteHandleLocal_tag *pHandle;
};
SIZE_ASSERT(evtSpriteDestroyParam_tag, 64);
OFFSET_ASSERT(evtSpriteDestroyParam_tag, unk0, 0);
OFFSET_ASSERT(evtSpriteDestroyParam_tag, pHandle, 56);

struct evtSpriteHandleLocal_tag
{
    u8 unk0[288];
    s64 pSpr;
};
SIZE_ASSERT(evtSpriteHandleLocal_tag, 296);
OFFSET_ASSERT(evtSpriteHandleLocal_tag, unk0, 0);
OFFSET_ASSERT(evtSpriteHandleLocal_tag, pSpr, 288);

struct evtStoreMixedLocal_tag
{
    s32 uintA;
    s32 intA;
    s32 intB;
    s32 intC;
    s32 intD;
    s32 intE;
    f32 floatA;
    s32 intF;
};
SIZE_ASSERT(evtStoreMixedLocal_tag, 32);
OFFSET_ASSERT(evtStoreMixedLocal_tag, uintA, 0);
OFFSET_ASSERT(evtStoreMixedLocal_tag, intA, 4);
OFFSET_ASSERT(evtStoreMixedLocal_tag, intB, 8);
OFFSET_ASSERT(evtStoreMixedLocal_tag, intC, 12);
OFFSET_ASSERT(evtStoreMixedLocal_tag, intD, 16);
OFFSET_ASSERT(evtStoreMixedLocal_tag, intE, 20);
OFFSET_ASSERT(evtStoreMixedLocal_tag, floatA, 24);
OFFSET_ASSERT(evtStoreMixedLocal_tag, intF, 28);

#ifdef __cplusplus
extern "C" {
#endif
void evtNopVoidC(s64 a0);
void evtNopVoidD(s64 a0);
void evtSpriteInit(s64 a0, evtCommonWork_tag *a1);
s64 evtLocalLoadMixed(evtLoadMixedState_tag *a0, void *a1, s64 a2);
void evtLocalStoreMixed(void *a0, evtLocalStoreMixedCmd_tag *a1, u8 a2);
s64 evtNopReturnZero(void);
s64 evtCommandUpdateFreeAction(evtCommandArgEnv_tag *a0);
void evtNopVoidE(s64 a0);
void evtSpriteDestroy(evtSpriteDestroyParam_tag *a0);
void evtFlashDraw(s64 a0, evtFlashDrawParam_tag *a1);
void evtFieldInit(s64 a0, evtCmdWork_tag *a1);
s64 evtConfigLoad(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtConfigStore(void *a0, evtConfigStoreCmd_tag *a1, u8 a2);
s64 evtCopyShorts(evtFileTaskContext_tag *a0);
void evtFieldReset(s64 a0, evtCmdWork_tag *a1);
#ifdef __cplusplus
}
#endif
