#include "include_asm.h"
#include "app/event/evtMisc.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/shared/shdList.h"
#include "app/field/fldResId.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(evtGetGlobalFlagIndex);
INCLUDE_ASM(evtMiscGetEndianType);
u8 evtMiscGetUInt8_(void *a_pBuffer, u32 *a_pIndex)
{
    u32 index = *a_pIndex;
    u8 src = ((u8 *)a_pBuffer)[index];
    u8 dst;
    gfdDevMemCopy(&dst, &src, 1);
    *a_pIndex = index + 1;
    return dst;
}

#ifdef NON_MATCHING
// 13/22 words differ
s16 evtMiscGetInt16_(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType)
{
    u32 index = *a_pIndex;
    u32 raw;
    __builtin_memcpy(&raw, (u8 *)a_pBuffer + index, 2);
    u32 swapped = __builtin_bswap32(raw) >> 16;
    u16 src = raw;
    if (a_EndianType)
    {
        src = swapped;
    }
    s16 dst;
    gfdDevMemCopy(&dst, &src, 2);
    *a_pIndex = index + 2;
    return dst;
}
#else
INCLUDE_ASM(evtMiscGetInt16_);
#endif

#ifdef NON_MATCHING
// 13/22 words differ
u16 evtMiscGetUInt16(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType)
{
    u32 index = *a_pIndex;
    u16 raw;
    __builtin_memcpy(&raw, (u8 *)a_pBuffer + index, 2);
    u32 value = raw;
    u32 swapped = __builtin_bswap32(value) >> 16;
    if (a_EndianType)
    {
        value = swapped;
    }
    u16 src = value;
    u16 dst;
    gfdDevMemCopy(&dst, &src, 2);
    *a_pIndex = index + 2;
    return dst;
}
#else
INCLUDE_ASM(evtMiscGetUInt16);
#endif

s32 evtMiscGetInt32_(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType)
{
    u32 index = *a_pIndex;
    u32 raw;
    __builtin_memcpy(&raw, (u8 *)a_pBuffer + index, 4);
    u32 swapped = __builtin_bswap32(raw);
    u32 src = raw;
    if (a_EndianType)
    {
        src = swapped;
    }
    s32 dst;
    gfdDevMemCopy(&dst, &src, 4);
    *a_pIndex = index + 4;
    return dst;
}

u32 evtMiscGetUInt32(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType)
{
    u32 index = *a_pIndex;
    u32 raw;
    __builtin_memcpy(&raw, (u8 *)a_pBuffer + index, 4);
    u32 swapped = __builtin_bswap32(raw);
    u32 src = raw;
    if (a_EndianType)
    {
        src = swapped;
    }
    u32 dst;
    gfdDevMemCopy(&dst, &src, 4);
    *a_pIndex = index + 4;
    return dst;
}

INCLUDE_ASM(evtMiscGetFloat_);
INCLUDE_ASM(evtMiscGetCharArray);
void evtMiscSetInt8(void *a0, u32 *a1, char a2)
{
    u32 index;

    index = *a1;
    ((char *)a0)[index] = a2;
    *a1 = index + 1;
}

void evtMiscSetInt16_(void *a_pBuffer, u32 *a_pIndex, s16 a_Value, u8 a_EndianType)
{
    u32 index;
    u8 lo;
    u8 hi;

    index = *a_pIndex;
    lo = a_Value;
    hi = (u16)a_Value >> 8;
    if (a_EndianType) {
        ((u8 *)a_pBuffer)[index] = hi;
        ((u8 *)a_pBuffer)[index + 1] = lo;
    } else {
        ((u8 *)a_pBuffer)[index] = lo;
        ((u8 *)a_pBuffer)[index + 1] = hi;
    }
    *a_pIndex = index + 2;
}

void evtMiscWriteInt16Swap(void *a0, u32 *a1, s16 a2, char a3)
{
    u32 index;
    u8 lo;
    u8 hi;

    index = *a1;
    lo = a2;
    hi = (u16)a2 >> 8;
    if (a3) {
        ((u8 *)a0)[index] = hi;
        ((u8 *)a0)[index + 1] = lo;
    } else {
        ((u8 *)a0)[index] = lo;
        ((u8 *)a0)[index + 1] = hi;
    }
    *a1 = index + 2;
}

#ifdef NON_MATCHING
// 16/19 words differ
void evtMiscSetInt32_(void *a_pBuffer, u32 *a_pIndex, s32 a_Value, u8 a_EndianType)
{
    u32 index;
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;

    index = *a_pIndex;
    b0 = a_Value;
    b1 = (u32)a_Value >> 8;
    b2 = (u32)a_Value >> 16;
    b3 = (u32)a_Value >> 24;
    if (a_EndianType) {
        ((u8 *)a_pBuffer)[index] = b3;
        ((u8 *)a_pBuffer)[index + 1] = b2;
        ((u8 *)a_pBuffer)[index + 2] = b1;
        ((u8 *)a_pBuffer)[index + 3] = b0;
    } else {
        ((u8 *)a_pBuffer)[index] = b0;
        ((u8 *)a_pBuffer)[index + 1] = b1;
        ((u8 *)a_pBuffer)[index + 2] = b2;
        ((u8 *)a_pBuffer)[index + 3] = b3;
    }
    *a_pIndex = index + 4;
}

#else
INCLUDE_ASM(evtMiscSetInt32_);
#endif

#ifdef NON_MATCHING
// 16/19 words differ
void evtMiscSetUInt32(void *a_pBuffer, u32 *a_pIndex, u32 a_Value, u8 a_EndianType)
{
    u32 index;
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;

    index = *a_pIndex;
    b0 = a_Value;
    b1 = a_Value >> 8;
    b2 = a_Value >> 16;
    b3 = a_Value >> 24;
    if (a_EndianType) {
        ((u8 *)a_pBuffer)[index] = b3;
        ((u8 *)a_pBuffer)[index + 1] = b2;
        ((u8 *)a_pBuffer)[index + 2] = b1;
        ((u8 *)a_pBuffer)[index + 3] = b0;
    } else {
        ((u8 *)a_pBuffer)[index] = b0;
        ((u8 *)a_pBuffer)[index + 1] = b1;
        ((u8 *)a_pBuffer)[index + 2] = b2;
        ((u8 *)a_pBuffer)[index + 3] = b3;
    }
    *a_pIndex = index + 4;
}

#else
INCLUDE_ASM(evtMiscSetUInt32);
#endif

INCLUDE_ASM(evtMiscSetFloat_);
void evtMiscMakeGfdRGBAFromColorRGBA(gfdRGBA *a_pGfdRGBA, u32 a_ColorRGBA)
{
    a_pGfdRGBA->r = a_ColorRGBA >> 24;
    a_pGfdRGBA->g = a_ColorRGBA >> 16;
    a_pGfdRGBA->b = a_ColorRGBA >> 8;
    a_pGfdRGBA->a = a_ColorRGBA;
}

void evtMiscMakeColorRGBAFromGfdRGBA(u32 *a_pColorRGBA, gfdRGBA *a_pGfdRGBA)
{
    *a_pColorRGBA = (a_pGfdRGBA->r << 24) | (a_pGfdRGBA->g << 16) | (a_pGfdRGBA->b << 8) | a_pGfdRGBA->a;
}

void evtMiscDebugNop()
{
}

#ifdef NON_MATCHING
// 1/1 words differ
void evtMiscEmpty(void)
{
}
#else
INCLUDE_ASM(evtMiscEmpty);
#endif

bool evtMiscCheckEplResrc(appResrcUnit *a0)
{
    u32 kind;

    kind = a0->resId >> 58;
    return kind - 8 < 3;
}

INCLUDE_ASM(evtMiscSetAnim);
INCLUDE_ASM(evtMiscResetAnimAll);
INCLUDE_ASM(evtMiscResetAnimExceptBase);
INCLUDE_ASM(evtMiscGetFieldObjectResrc);
INCLUDE_ASM(evtMiscSetFieldObjectVisible);
gfdAnimController *evtMiscGetFieldAnimController(u32 a_ObjectID)
{
    appResrcUnit *pUnit = fldResIdSearchFromUid(a_ObjectID);
    if (!pUnit)
    {
        return NULL;
    }
    u32 kind = pUnit->resId >> 58;
    if (kind - 8 < 3)
    {
        return NULL;
    }
    gfdMesh *pMesh = appResrcGetMesh(pUnit);
    if (!pMesh)
    {
        return NULL;
    }
    gfdAnimController *pController = gfdMeshGetAnimController(pMesh);
    if ((u64)pController == ~0ULL)
    {
        return NULL;
    }
    return pController;
}

void evtMiscDummy()
{
}

INCLUDE_ASM(evtMiscEnvironmentApplySceneMinimum);
INCLUDE_ASM(evtMiscEnvironmentApplyScene);
INCLUDE_ASM(evtMiscExtractRollAngle);
INCLUDE_ASM(evtMiscInitCamera);
INCLUDE_ASM(evtMiscMatrix4Inverse);
INCLUDE_ASM(evtMiscMultiplyMatrix4);
INCLUDE_ASM(evtMiscGetCameraParam2);
INCLUDE_ASM(evtMiscGetAnalogAxisDirection);
f32 evtMiscGetScreenDepth(f32 a_PosZ, f32 a_CameraNearClipPlane, f32 a_CameraFarClipPlane)
{
    f32 far = fmaxf(a_CameraFarClipPlane, 1.0f);
    f32 near = fmaxf(a_CameraNearClipPlane, 1.0f);
    f32 z = a_PosZ;
    if (far < z)
    {
        z = far;
    }
    if (near > a_PosZ)
    {
        z = near;
    }
    f32 twoFar = far + far;
    f32 range = far - near;
    f32 denom = range * z;
    f32 numB = near * twoFar;
    f32 termB = numB / denom;
    f32 termA = (near + far) / range;
    return (termA - termB) * 0.5f + 0.5f;
}

INCLUDE_ASM(evtMiscGetCameraPlane);
INCLUDE_ASM(evtMiscGetStatCode);
INCLUDE_ASM(evtMiscSearchCustomRes);
INCLUDE_ASM(evtCmd_MODEL_ROTATE_UpdateAnimDataTemplate);
INCLUDE_ASM(evtPathInitialize);
INCLUDE_ASM(evtPathGetLength);
INCLUDE_ASM(evtPathGetCoord);
INCLUDE_ASM(evtPathInput);
INCLUDE_ASM(evtPathOutput);
INCLUDE_ASM(evtMsgRootGetPos);
#ifdef NON_MATCHING
// 7/10 words differ
void evtMsgRootInitialize(u32 *a_pPosType, char *a_pbValidDirectPos, f32 *a_pDirectPosX, f32 *a_pDirectPosY)
{
    *a_pPosType = 4;
    *a_pbValidDirectPos = 0;
    *a_pDirectPosY = 565.0f;
    *a_pDirectPosX = 375.0f;
}
#else
INCLUDE_ASM(evtMsgRootInitialize);
#endif

INCLUDE_ASM(evtMsgRootSet);
INCLUDE_ASM(evtMiscInitMsgRoot);
INCLUDE_ASM(evtMiscMsgProcWinFlagSet);
INCLUDE_ASM(evtMsgRootReset);
INCLUDE_ASM(evtMsgRootGetCurrent);
INCLUDE_ASM(appResrcHeaderSwapEndian);
INCLUDE_ASM(j_utlMoverSetTimeAdd);
INCLUDE_ASM(evtMiscForwardAppCDD580);
INCLUDE_ASM(cmmCommand_EVT_MONOTONE_START);
INCLUDE_ASM(cmmCommand_EVT_MONOTONE_END);
INCLUDE_ASM(itfMonotoneEffectTaskUpdate);
INCLUDE_ASM(evtMiscEplTaskEnd);
INCLUDE_ASM(evtMiscFindMypalaceTask);
INCLUDE_ASM(evtFileLeadingAdd);
INCLUDE_ASM(evtFileHasLeadingPair);
INCLUDE_ASM(evtFileLeadingAddPair);
INCLUDE_ASM(evtMiscStartLeadingMainTask);
INCLUDE_ASM(evtTaskLeadingUpdate);
INCLUDE_ASM(evtMiscLeadingMainTaskEnd);
INCLUDE_ASM(evtMiscLeadingMainIsEmpty);
INCLUDE_ASM(evtMiscLeadingMainFlagSetByKey);
INCLUDE_ASM(evtMiscDataReset);
INCLUDE_ASM(evtMiscLeadingMainFlagSetExcept);
INCLUDE_ASM(evtMiscStartMypalaceTask);
INCLUDE_ASM(evtTaskLeadingMainUpdate);
INCLUDE_ASM(evtMiscMypalaceTaskEnd);
INCLUDE_ASM(evtMiscMypalaceEntryAdd);
INCLUDE_ASM(evtMiscMypalaceTaskGet);
INCLUDE_ASM(evtMiscMypalaceFlagIsSet);
INCLUDE_ASM(evtMiscMypalaceSetFlag);
bool evtMiscMypalaceIsEmpty(gfdTask *a1)
{
    if ((gfdTaskExist(a1) & 1) && a1->workData)
    {
        if (!(s32)list_getItemNum((ilist_s *)a1->workData->pRes->pList))
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(evtMiscMypalaceEntryMissing);
INCLUDE_ASM(evtMiscMypalaceMarkEntries);
INCLUDE_ASM(evtMiscMypalaceEntryAddByKey);
INCLUDE_ASM(evtLeadingFreeQueue);
INCLUDE_ASM(evtLeadingFreeRemove);
INCLUDE_ASM(evtLeadingFreeUpdate);
INCLUDE_ASM(evtLeadingFreeDelete);
