#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct evtCommandArgSound_tag
{
    u8 unk0[32]; ///< 0x0
    evtSoundArg *pArg; ///< 0x20
} evtCommandArgSound;
SIZE_ASSERT(evtCommandArgSound, 40);
OFFSET_ASSERT(evtCommandArgSound, unk0, 0);
OFFSET_ASSERT(evtCommandArgSound, pArg, 32);

/// Size 0x1C.
typedef struct evtParamOutputMixedData_tag
{
    s32 kind; ///< 0x0
    s32 mode; ///< 0x4
    s32 flags; ///< 0x8
    s32 count; ///< 0xC
    s32 index; ///< 0x10
    f32 scale; ///< 0x14
    s32 result; ///< 0x18
} evtParamOutputMixedData;
SIZE_ASSERT(evtParamOutputMixedData, 28);
OFFSET_ASSERT(evtParamOutputMixedData, kind, 0);
OFFSET_ASSERT(evtParamOutputMixedData, mode, 4);
OFFSET_ASSERT(evtParamOutputMixedData, flags, 8);
OFFSET_ASSERT(evtParamOutputMixedData, count, 12);
OFFSET_ASSERT(evtParamOutputMixedData, index, 16);
OFFSET_ASSERT(evtParamOutputMixedData, scale, 20);
OFFSET_ASSERT(evtParamOutputMixedData, result, 24);

/// Size 0x40.
typedef struct evtParamOutputMixed_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamOutputMixedData *pData; ///< 0x38
} evtParamOutputMixed_t;
SIZE_ASSERT(evtParamOutputMixed_t, 64);
OFFSET_ASSERT(evtParamOutputMixed_t, unk0, 0);
OFFSET_ASSERT(evtParamOutputMixed_t, pData, 56);

/// Size 0x40.
typedef struct evtSoundArg_tag
{
    u8 unk0[56]; ///< 0x0
    evtSoundParam *pParam; ///< 0x38
} evtSoundArg;
SIZE_ASSERT(evtSoundArg, 64);
OFFSET_ASSERT(evtSoundArg, unk0, 0);
OFFSET_ASSERT(evtSoundArg, pParam, 56);

/// Size 0x20.
typedef struct evtSoundParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 kind; ///< 0x4
    s32 mode; ///< 0x8
    s32 index; ///< 0xC
    s32 volume; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 fadeTime; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} evtSoundParam;
SIZE_ASSERT(evtSoundParam, 32);
OFFSET_ASSERT(evtSoundParam, unk0, 0);
OFFSET_ASSERT(evtSoundParam, kind, 4);
OFFSET_ASSERT(evtSoundParam, mode, 8);
OFFSET_ASSERT(evtSoundParam, index, 12);
OFFSET_ASSERT(evtSoundParam, volume, 16);
OFFSET_ASSERT(evtSoundParam, unk14, 20);
OFFSET_ASSERT(evtSoundParam, fadeTime, 24);
OFFSET_ASSERT(evtSoundParam, unk1c, 28);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_SOUND(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_SOUND(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
s64 evtCommandUpdateSound(evtCommandArgSound *a0);
void evtStateReset(s64 a0, evtCmdWork *pWork);
void evtParamInputMixed(evtCmdWork *pCmdWork, void *pBuffer, u8 endianType);
void evtParamOutputMixed(void *pBuffer, evtParamOutputMixed_t *pParamOutputMixed, u8 endianType);
#ifdef __cplusplus
}
#endif
