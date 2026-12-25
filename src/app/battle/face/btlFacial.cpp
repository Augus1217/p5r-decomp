#include "include_asm.h"
#include "app/battle/face/btlFacial.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/data/datPersona.h"

#ifdef NON_MATCHING
// 4/46 words differ
void *btlFacialCreateFromID(u16 id)
{
    void **pFace = static_cast<void **>(reinterpret_cast<void *>(gfdMemAllocCore(48)));
    char path[256];
    gfdDevMemSetZero(pFace, 48);
    if (id == 6 && datPersonaGetID(6) == 216)
    {
        j_sprintf_got(path, "battle/face/bb%04d_facial_Robo.dat", 6);
    }
    else
    {
        j_sprintf_got(path, "battle/face/bb%04d_facial.dat", id);
    }
    pFace[3] = gfdDevFileReadAsyncCore(path, nullptr, 0, 0);
    u32 *pRefCount = static_cast<u32 *>(reinterpret_cast<void *>(gfdMemAllocCore(4)));
    pFace[0] = pRefCount;
    *pRefCount = 1;
    return pFace;
}

#else
#ifdef NON_MATCHING
// 4/46 words differ
void *btlFacialCreateFromID(u16 id)
{
    void **pFace = static_cast<void **>(static_cast<void *>(gfdMemAllocCore(48)));
    char path[256];
    gfdDevMemSetZero(pFace, 48);
    if (id == 6 && datPersonaGetID(6) == 216)
    {
        j_sprintf_got(path, "battle/face/bb%04d_facial_Robo.dat", 6);
    }
    else
    {
        j_sprintf_got(path, "battle/face/bb%04d_facial.dat", id);
    }
    pFace[3] = gfdDevFileReadAsyncCore(path, nullptr, 0, 0);
    u32 *pRefCount = static_cast<u32 *>(static_cast<void *>(gfdMemAllocCore(4)));
    pFace[0] = pRefCount;
    *pRefCount = 1;
    return pFace;
}

#else
#ifdef NON_MATCHING
// 4/46 words differ
void *btlFacialCreateFromID(u16 id)
{
    btlFacialState *pFace = reinterpret_cast<btlFacialState *>(gfdMemAllocCore(48));
    char path[256];
    gfdDevMemSetZero(pFace, 48);
    if (id == 6 && (datPersonaGetID(6) & 0xffff) == 216) {
        j_sprintf_got(path, "battle/face/bb%04d_facial_Robo.dat", 6);
    } else {
        j_sprintf_got(path, "battle/face/bb%04d_facial.dat", id);
    }
    pFace->unk18 = gfdDevFileReadAsyncCore(path, nullptr, 0, 0);
    s32 *refCount = reinterpret_cast<s32 *>(gfdMemAllocCore(4));
    *reinterpret_cast<s32 **>(pFace) = refCount;
    *refCount = 1;
    return pFace;
}
#else
INCLUDE_ASM(btlFacialCreateFromID);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 7/11 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *a0)
{
    void *pResource = (void *)a0->pResource;
    return !pResource || (gfdDevFileCheckEnd(pResource) & 1) != 0;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *a0)
{
    void *pResource = (void *)a0->pResource;
    if (pResource == nullptr)
    {
        return 1;
    }
    bool ended = static_cast<bool>(gfdDevFileCheckEnd(pResource));
    return ended ? 1 : 0;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *a0)
{
    void *pResource = reinterpret_cast<void *>(a0->pResource);
    if (pResource != nullptr)
    {
        if (!(gfdDevFileCheckEnd(pResource) & 1))
        {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *a0)
{
    void *file = reinterpret_cast<void *>(a0->pResource);
    if (!file || (gfdDevFileCheckEnd(file) & 1)) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(btlFacialFileLoadCompleted);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 67/79 words differ
void btlFacialSetData(void *pFace)
{
    btlFacialState *pState = (btlFacialState *)pFace;
    u32 header[4];
    s32 size;
    void *pData = gfdDevFileGetData(pState->unk18, &size);
    gfdDevMemCopy(reinterpret_cast<s64>(header), reinterpret_cast<s64>(pData), 16);
    bool swapped;
    u32 count;
    if (header[0] == 4)
    {
        count = header[1];
        swapped = false;
    }
    else
    {
        count = __builtin_bswap32(header[1]);
        swapped = true;
        header[0] = __builtin_bswap32(header[0]);
        header[1] = count;
    }
    pState->entryCount = count;
    pState->pFrames = gfdMemAllocCore(280LL * count);
    pState->pBuffer = gfdMemAllocCore(40LL * header[1]);
    gfdDevMemCopy(reinterpret_cast<s64>(pState->pFrames), reinterpret_cast<s64>(pData) + 16, 280LL * header[1]);
    gfdDevMemSetZero(pState->pBuffer, 40 * header[1]);
    if (swapped && 10 * header[1] != 0)
    {
        u64 i = 0;
        do
        {
            u16 *pTime = reinterpret_cast<u16 *>(pState->pFrames) + 14 * i;
            *pTime = __builtin_bswap16(*pTime);
            u32 *pWords = reinterpret_cast<u32 *>(pState->pFrames) + 7 * i;
            pWords[3] = __builtin_bswap32(pWords[3]);
            pWords[4] = __builtin_bswap32(pWords[4]);
            pWords[5] = __builtin_bswap32(pWords[5]);
            pWords[6] = __builtin_bswap32(pWords[6]);
            i++;
        } while (i < 10 * header[1]);
    }
    gfdDevFileRelease(pState->unk18);
    pState->unk18 = nullptr;
}

#else
#ifdef NON_MATCHING
// 60/81 words differ
void btlFacialSetData(void *pFace)
{
    btlFacialState *pState = static_cast<btlFacialState *>(pFace);
    u32 header[4];
    s32 size;
    void *pData = gfdDevFileGetData(pState->unk18, &size);
    gfdDevMemCopy(reinterpret_cast<s64>(header), reinterpret_cast<s64>(pData), 16);
    bool swapped;
    u32 count;
    u32 magic = header[0];
    if (magic == 4)
    {
        count = header[1];
        swapped = false;
    }
    else
    {
        u32 swappedMagic = __builtin_bswap32(magic);
        count = __builtin_bswap32(header[1]);
        swapped = true;
        header[0] = swappedMagic;
        header[1] = count;
    }
    pState->entryCount = count;
    pState->pFrames = gfdMemAllocCore(280LL * count);
    pState->pBuffer = gfdMemAllocCore(40LL * header[1]);
    gfdDevMemCopy(reinterpret_cast<s64>(pState->pFrames), reinterpret_cast<s64>(pData) + 16, 280LL * header[1]);
    gfdDevMemSetZero(pState->pBuffer, 40 * header[1]);
    if (swapped && 10 * header[1] != 0)
    {
        u64 i = 0;
        do
        {
            u16 *pTime = reinterpret_cast<u16 *>(pState->pFrames) + 14 * i;
            *pTime = __builtin_bswap16(*pTime);
            u32 *pWords = reinterpret_cast<u32 *>(pState->pFrames) + 7 * i;
            pWords[3] = __builtin_bswap32(pWords[3]);
            pWords[4] = __builtin_bswap32(pWords[4]);
            pWords[5] = __builtin_bswap32(pWords[5]);
            pWords[6] = __builtin_bswap32(pWords[6]);
            i++;
        } while (i < 10 * header[1]);
    }
    gfdDevFileRelease(pState->unk18);
    pState->unk18 = nullptr;
}

#else
#ifdef NON_MATCHING
// 58/81 words differ
void btlFacialSetData(void *pFace)
{
    btlFacialState *pState = static_cast<btlFacialState *>(pFace);
    s32 size;
    u32 header[4];
    u8 *pData = static_cast<u8 *>(gfdDevFileGetData(pState->unk18, &size));
    gfdDevMemCopy(reinterpret_cast<s64>(header), reinterpret_cast<s64>(pData), 16);
    bool swapped = false;
    if (header[0] != 4) {
        swapped = true;
        header[0] = __builtin_bswap32(header[0]);
        header[1] = __builtin_bswap32(header[1]);
    }
    pState->entryCount = header[1];
    pState->pFrames = gfdMemAllocCore(280LL * header[1]);
    pState->pBuffer = gfdMemAllocCore(40LL * header[1]);
    gfdDevMemCopy(reinterpret_cast<s64>(pState->pFrames), reinterpret_cast<s64>(pData + 16), 280LL * header[1]);
    gfdDevMemSetZero(pState->pBuffer, 40 * header[1]);
    if (swapped && 10 * header[1] != 0) {
        for (u64 i = 0; i < 10 * header[1]; i++) {
            u16 *pTime = static_cast<u16 *>(pState->pFrames) + 14 * i;
            *pTime = __builtin_bswap16(*pTime);
            u32 *pWords = static_cast<u32 *>(pState->pFrames) + 7 * i;
            pWords[3] = __builtin_bswap32(pWords[3]);
            pWords[4] = __builtin_bswap32(pWords[4]);
            pWords[5] = __builtin_bswap32(pWords[5]);
            pWords[6] = __builtin_bswap32(pWords[6]);
        }
    }
    gfdDevFileRelease(pState->unk18);
    pState->unk18 = nullptr;
}
#else
INCLUDE_ASM(btlFacialSetData);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/81 words differ
void btlFacialStart(btlFacialBuffer *a0, gfdAnimController *pAnimCtrl)
{
    if (a0)
    {
        gfdDevMemSetZero((void *)a0->pBuffer, 40 * (s64)a0->entryCount);
    }
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}

#else
#ifdef NON_MATCHING
// 1/81 words differ
void btlFacialStart(btlFacialBuffer *a0, gfdAnimController *pAnimCtrl)
{
    if (a0)
    {
        gfdDevMemSetZero((void *)a0->pBuffer, 40 * (u64)(u32)a0->entryCount);
    }
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}

#else
#ifdef NON_MATCHING
// 1/81 words differ
void btlFacialStart(btlFacialBuffer *a0, gfdAnimController *pAnimCtrl)
{
    if (a0)
    {
        gfdDevMemSetZero(reinterpret_cast<void *>(a0->pBuffer), 40 * static_cast<u64>(static_cast<u32>(a0->entryCount)));
    }
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}

#else
#ifdef NON_MATCHING
// 1/81 words differ
void btlFacialStart(btlFacialBuffer *a0, gfdAnimController *pAnimCtrl)
{
    if (a0) {
        gfdDevMemSetZero(reinterpret_cast<void *>(a0->pBuffer), 40 * static_cast<u64>(a0->entryCount));
    }
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1) {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 25, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 59, 0.0f, 0.0f, 0);
    }
}
#else
INCLUDE_ASM(btlFacialStart);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/74 words differ
void btlFacialReset(void *pFace, gfdAnimController *pAnimCtrl)
{
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}

#else
#ifdef NON_MATCHING
// 1/74 words differ
void btlFacialReset(void *pFace, gfdAnimController *pAnimCtrl)
{
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}

#else
#ifdef NON_MATCHING
// 1/74 words differ
void btlFacialReset(void *pFace, gfdAnimController *pAnimCtrl)
{
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}

#else
#ifdef NON_MATCHING
// 1/74 words differ
void btlFacialReset(void *pFace, gfdAnimController *pAnimCtrl)
{
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1) {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 25, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 59, 0.0f, 0.0f, 0);
    }
}
#else
INCLUDE_ASM(btlFacialReset);
#endif

#endif

#endif

#endif

INCLUDE_ASM(btlFacialUpdate);
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **a1)
{
    s32 *refCount = (s32 *)a1[0];
    *refCount = *refCount - 1;
    s32 *again = (s32 *)a1[0];
    if (*again == 0)
    {
        gfdMemFree(a1[1]);
        gfdMemFree(a1[0]);
    }
    gfdMemFree(a1[2]);
    a1[1] = NULL;
    gfdMemFree(a1);
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **a1)
{
    s32 *refCount = (s32 *)a1[0];
    *refCount -= 1;
    if (*(s32 *)a1[0] == 0)
    {
        gfdMemFree(a1[1]);
        gfdMemFree(a1[0]);
    }
    gfdMemFree(a1[2]);
    a1[1] = nullptr;
    gfdMemFree(a1);
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **a1)
{
    s32 *refCount = static_cast<s32 *>(a1[0]);
    *refCount -= 1;
    s32 count = *static_cast<s32 *>(a1[0]);
    if (count == 0)
    {
        gfdMemFree(a1[1]);
        gfdMemFree(a1[0]);
    }
    gfdMemFree(a1[2]);
    a1[1] = nullptr;
    gfdMemFree(a1);
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **a1)
{
    u32 *refCount = static_cast<u32 *>(a1[0]);
    *refCount = *refCount - 1;
    refCount = static_cast<u32 *>(a1[0]);
    if (*refCount == 0) {
        gfdMemFree(a1[1]);
        gfdMemFree(a1[0]);
    }
    gfdMemFree(a1[2]);
    a1[1] = nullptr;
    gfdMemFree(a1);
}
#else
INCLUDE_ASM(btlActionReleaseBuffers);
#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3gfw5ActorD1Ev);
