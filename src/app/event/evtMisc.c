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
#include "target/core/src/graphics/gfdEnvironment.h"

INCLUDE_ASM(evtGetGlobalFlagIndex);
u8 evtMiscGetEndianType()
{
    return 0;
}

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
s16 evtMiscGetInt16_(void * a_pBuffer, u32 * a_pIndex, u8 a_EndianType)
{
    u32 index;
    u16 raw;
    u16 swapped;
    s16 result;

    index = *a_pIndex;
    raw = *(u16 *)((u8 *)a_pBuffer + index);
    swapped = __builtin_bswap16(raw);
    if (a_EndianType) {
        raw = swapped;
    }
    gfdDevMemCopy((s64)&result, (s64)&raw, 2);
    *a_pIndex = index + 2;
    return result;
}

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
u16 evtMiscGetUInt16(void * a_pBuffer, u32 * a_pIndex, u8 a_EndianType)
{
    u32 index;
    u16 raw;
    u16 swapped;
    s16 result;

    index = *a_pIndex;
    raw = *(u16 *)((u8 *)a_pBuffer + index);
    swapped = __builtin_bswap16(raw);
    if (a_EndianType) {
        raw = swapped;
    }
    gfdDevMemCopy((s64)&result, (s64)&raw, 2);
    *a_pIndex = index + 2;
    return result;
}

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

f32 evtMiscGetFloat_(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType)
{
    u32 index;
    u32 raw;
    f32 result;
    u8 *src;

    index = *a_pIndex;
    src = (u8 *)a_pBuffer;
    raw = *(u32 *)&src[index];
    if (a_EndianType) {
        raw = __builtin_bswap32(raw);
    }
    gfdDevMemCopy(&result, &raw, 4);
    *a_pIndex = index + 4;
    return result;
}

INCLUDE_ASM(evtMiscGetCharArray);
void evtMiscSetInt8(void *pBuffer, u32 *pIndex, char value)
{
    u32 index;

    index = *pIndex;
    ((char *)pBuffer)[index] = value;
    *pIndex = index + 1;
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

void evtMiscWriteInt16Swap(void *pBuffer, u32 *pIndex, s16 value, char bBigEndian)
{
    u32 index;
    u8 lo;
    u8 hi;

    index = *pIndex;
    lo = value;
    hi = (u16)value >> 8;
    if (bBigEndian) {
        ((u8 *)pBuffer)[index] = hi;
        ((u8 *)pBuffer)[index + 1] = lo;
    } else {
        ((u8 *)pBuffer)[index] = lo;
        ((u8 *)pBuffer)[index + 1] = hi;
    }
    *pIndex = index + 2;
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
#ifdef NON_MATCHING
// 15/20 words differ
void evtMiscSetInt32_(void *a_pBuffer, u32 *a_pIndex, s32 a_Value, u8 a_EndianType)
{
    u32 index = *a_pIndex;
    u32 value = a_Value;
    u32 mid = value >> 8;
    u8 b0;
    u8 b1;
    u8 b3;

    if (a_EndianType)
    {
        b0 = value >> 24;
        b1 = value >> 16;
    }
    else
    {
        b0 = value;
        b1 = value >> 8;
    }
    if (a_EndianType)
    {
        b3 = value;
    }
    else
    {
        mid = value >> 16;
        b3 = value >> 24;
    }
    ((u8 *)a_pBuffer)[index] = b0;
    ((u8 *)a_pBuffer)[index + 1] = b1;
    ((u8 *)a_pBuffer)[index + 2] = mid;
    ((u8 *)a_pBuffer)[index + 3] = b3;
    *a_pIndex = index + 4;
}
#else
INCLUDE_ASM(evtMiscSetInt32_);
#endif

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
#ifdef NON_MATCHING
// 15/20 words differ
void evtMiscSetUInt32(void *a_pBuffer, u32 *a_pIndex, u32 a_Value, u8 a_EndianType)
{
    u32 index = *a_pIndex;
    u32 value = a_Value;
    u32 mid = value >> 8;
    u8 b0;
    u8 b1;
    u8 b3;

    if (a_EndianType)
    {
        b0 = value >> 24;
        b1 = value >> 16;
    }
    else
    {
        b0 = value;
        b1 = value >> 8;
    }
    if (a_EndianType)
    {
        b3 = value;
    }
    else
    {
        mid = value >> 16;
        b3 = value >> 24;
    }
    ((u8 *)a_pBuffer)[index] = b0;
    ((u8 *)a_pBuffer)[index + 1] = b1;
    ((u8 *)a_pBuffer)[index + 2] = mid;
    ((u8 *)a_pBuffer)[index + 3] = b3;
    *a_pIndex = index + 4;
}
#else
INCLUDE_ASM(evtMiscSetUInt32);
#endif

#endif

#ifdef NON_MATCHING
// 15/28 words differ
void evtMiscSetFloat_(void *a_pBuffer, u32 *a_pIndex, f32 a_Value, u8 a_EndianType)
{
    u32 bits;
    u8 last;
    u32 index;
    u8 *buf;

    buf = (u8 *)a_pBuffer;
    bits = *(u32 *)&a_Value;
    last = bits;
    index = *a_pIndex;
    if (a_EndianType) {
        buf[index] = bits >> 24;
        buf[index + 1] = bits >> 16;
        buf[index + 2] = bits >> 8;
    } else {
        buf[index] = bits;
        buf[index + 1] = bits >> 8;
        buf[index + 2] = bits >> 16;
        last = bits >> 24;
    }
    buf[index + 3] = last;
    *a_pIndex = index + 4;
}

#else
INCLUDE_ASM(evtMiscSetFloat_);
#endif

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

bool evtMiscCheckEplResrc(appResrcUnit *pResrcUnit)
{
    u32 kind;

    kind = pResrcUnit->resId >> 58;
    return kind - 8 < 3;
}

INCLUDE_ASM(evtMiscSetAnim);
INCLUDE_ASM(evtMiscResetAnimAll);
INCLUDE_ASM(evtMiscResetAnimExceptBase);
appResrcUnit *evtMiscGetFieldObjectResrc(u32 a_ObjectID)
{
    return fldResIdSearchFromUid(a_ObjectID);
}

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

void evtMiscEnvironmentApplySceneMinimum(void)
{
    gfdEnvironment env;

    gfdEnvironmentAcquireScene(&env);
    if (!env.fog.active) {
        env.fog.active = 1;
        env.fog.color.a = 0.0f;
    }
    if (!env.heightFog.active) {
        env.heightFog.active = 1;
        env.heightFog.color.a = 0.0f;
    }
    env.hdr.b[0] = 1;
    gfdEnvironmentApplyScene(&env);
}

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

f32 evtMiscGetCameraPlane(f32 a_ScreenDepth, f32 a_CameraNearClipPlane, f32 a_CameraFarClipPlane)
{
    f32 nearPlane;
    f32 farPlane;
    f32 clamped;
    f32 ndc;
    f32 range;
    f32 denom;

    if (a_ScreenDepth < 0x1p-23f) {
        return 0.0f;
    }
    nearPlane = fmaxf(a_CameraNearClipPlane, 1.0f);
    farPlane = fmaxf(a_CameraFarClipPlane, 1.0f);
    clamped = 1.0f < a_ScreenDepth ? 1.0f : a_ScreenDepth;
    ndc = (clamped + -0.5f) + (clamped + -0.5f);
    range = farPlane - nearPlane;
    if (a_ScreenDepth < 0.0f) {
        ndc = -1.0f;
    }
    denom = ndc - ((nearPlane + farPlane) / range);
    return ((nearPlane * (farPlane * -2.0f)) / denom) / range;
}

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
#ifdef NON_MATCHING
// 4/12 words differ
void evtMsgRootInitialize(u32 *a_pPosType, char *a_pbValidDirectPos, f32 *a_pDirectPosX, f32 *a_pDirectPosY)
{
    *a_pPosType = 4;
    *a_pbValidDirectPos = 0;
    *a_pDirectPosX = 375.0f;
    *a_pDirectPosY = 565.0f;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void evtMsgRootInitialize(u32 *a_pPosType, char *a_pbValidDirectPos, f32 *a_pDirectPosX, f32 *a_pDirectPosY)
{
    *a_pPosType = 4;
    *a_pbValidDirectPos = 0;
    *a_pDirectPosX = 375.0f;
    *a_pDirectPosY = 565.0f;
}
#else
INCLUDE_ASM(evtMsgRootInitialize);
#endif

#endif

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
#ifdef NON_MATCHING
// 2/4 words differ
gfdTask *evtMiscFindMypalaceTask(void)
{
    return gfdTaskFindByName("evt leading main mypalace");
}
#else
INCLUDE_ASM(evtMiscFindMypalaceTask);
#endif

INCLUDE_ASM(evtFileLeadingAdd);
INCLUDE_ASM(evtFileHasLeadingPair);
INCLUDE_ASM(evtFileLeadingAddPair);
INCLUDE_ASM(evtMiscStartLeadingMainTask);
INCLUDE_ASM(evtTaskLeadingUpdate);
INCLUDE_ASM(evtMiscLeadingMainTaskEnd);
#ifdef NON_MATCHING
// 2/28 words differ
s32 evtMiscLeadingMainIsEmpty(void)
{
    gfdTask *pTask;
    iitem_s *pItem;

    pTask = gfdTaskFindByName("evt leading main");
    if (pTask && pTask->workData) {
        pItem = list_getHead((ilist_s *)pTask->workData->pWorkPart->pList);
        while (pItem) {
            if (list_getParentList(pItem)) {
                return 0;
            }
            pItem = pItem->pNext;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
s32 evtMiscLeadingMainIsEmpty(void)
{
    gfdTask *pTask = gfdTaskFindByName("evt leading main");
    if (!pTask)
    {
        return 1;
    }
    if (!pTask->workData)
    {
        return 1;
    }
    iitem_s *pItem = list_getHead((ilist_s *)pTask->workData->pWorkPart->pList);
    if (!pItem)
    {
        return 1;
    }
    while (!list_getParentList(pItem))
    {
        pItem = pItem->pNext;
        if (!pItem)
        {
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM(evtMiscLeadingMainIsEmpty);
#endif

#endif

INCLUDE_ASM(evtMiscLeadingMainFlagSetByKey);
INCLUDE_ASM(evtMiscDataReset);
INCLUDE_ASM(evtMiscLeadingMainFlagSetExcept);
INCLUDE_ASM(evtMiscStartMypalaceTask);
INCLUDE_ASM(evtTaskLeadingMainUpdate);
INCLUDE_ASM(evtMiscMypalaceTaskEnd);
INCLUDE_ASM(evtMiscMypalaceEntryAdd);
INCLUDE_ASM(evtMiscMypalaceTaskGet);
s32 evtMiscMypalaceFlagIsSet(gfdTask *pTask)
{
    iitem_s *pItem;
    list_getParentList_ret_t *pParent;

    if (gfdTaskExist(pTask) && pTask->workData) {
        pItem = list_getHead((ilist_s *)pTask->workData->pRes->pList);
        while (pItem) {
            pParent = list_getParentList(pItem);
            if (!pParent) {
                return 0;
            }
            if (pParent->msgState.gMsgID & 0x20) {
                return 1;
            }
            pItem = pItem->pNext;
        }
    }
    return 0;
}

INCLUDE_ASM(evtMiscMypalaceSetFlag);
bool evtMiscMypalaceIsEmpty(gfdTask *pTask)
{
    if ((gfdTaskExist(pTask) & 1) && pTask->workData)
    {
        if (!(s32)list_getItemNum((ilist_s *)pTask->workData->pRes->pList))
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
