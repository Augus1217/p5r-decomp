#include "include_asm.h"
#include "app/battle/face/btlFacial.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/data/datPersona.h"
#include "app/data/datUnit.h"
#include "app/battle/gfw/src/core/gfwActor.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/resource/resrcApp.h"

void *btlFacialCreateFromID(u16 id)
{
    void **pFace = static_cast<void **>(gfdMemAllocCore(48));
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
    u32 *pRefCount = static_cast<u32 *>(gfdMemAllocCore(4));
    pFace[0] = pRefCount;
    *pRefCount = 1;
    return pFace;
}


#ifdef NON_MATCHING
// 7/11 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *pHandle)
{
    void *pResource = (void *)pHandle->pResource;
    return !pResource || (gfdDevFileCheckEnd(pResource) & 1) != 0;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *pHandle)
{
    void *pResource = (void *)pHandle->pResource;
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
char btlFacialFileLoadCompleted(btlFacialHandle *pHandle)
{
    void *pResource = reinterpret_cast<void *>(pHandle->pResource);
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
char btlFacialFileLoadCompleted(btlFacialHandle *pHandle)
{
    void *file = reinterpret_cast<void *>(pHandle->pResource);
    if (!file || (gfdDevFileCheckEnd(file) & 1)) {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *pHandle)
{
    void *pResource = reinterpret_cast<void *>(pHandle->pResource);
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
INCLUDE_ASM(btlFacialFileLoadCompleted);
#endif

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
    u8 *pData = static_cast<u8 *>(gfdDevFileGetData(pState->unk18, &size));
    gfdDevMemCopy(header, pData, 16);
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
    gfdDevMemCopy(pState->pFrames, pData + 16, 280LL * header[1]);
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
    u8 *pData = static_cast<u8 *>(gfdDevFileGetData(pState->unk18, &size));
    gfdDevMemCopy(header, pData, 16);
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
    gfdDevMemCopy(pState->pFrames, pData + 16, 280LL * header[1]);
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
    gfdDevMemCopy(header, pData, 16);
    bool swapped = false;
    if (header[0] != 4) {
        swapped = true;
        header[0] = __builtin_bswap32(header[0]);
        header[1] = __builtin_bswap32(header[1]);
    }
    pState->entryCount = header[1];
    pState->pFrames = gfdMemAllocCore(280LL * header[1]);
    pState->pBuffer = gfdMemAllocCore(40LL * header[1]);
    gfdDevMemCopy(pState->pFrames, pData + 16, 280LL * header[1]);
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
#ifdef NON_MATCHING
// 59/96 words differ
void btlFacialSetData(void *pFace)
{
    btlFacialState *pState = static_cast<btlFacialState *>(pFace);
    u32 header[4];
    s32 size;
    u8 *pData = static_cast<u8 *>(gfdDevFileGetData(pState->unk18, &size));
    gfdDevMemCopy(header, pData, 16);
    bool bSwap;
    if (header[0] == 4)
    {
        bSwap = false;
    }
    else
    {
        bSwap = true;
        header[0] = __builtin_bswap32(header[0]);
        header[1] = __builtin_bswap32(header[1]);
    }
    pState->entryCount = header[1];
    pState->pFrames = gfdMemAllocCore(280LL * header[1]);
    pState->pBuffer = gfdMemAllocCore(40LL * header[1]);
    gfdDevMemCopy(pState->pFrames, pData + 16, 280LL * header[1]);
    gfdDevMemSetZero(pState->pBuffer, 40LL * header[1]);
    if (bSwap)
    {
        for (u64 i = 0; i < 10 * header[1]; i++)
        {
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
#ifdef NON_MATCHING
// 53/96 words differ
void btlFacialSetData(void *pFace)
{
    btlFacialState *pState = static_cast<btlFacialState *>(pFace);
    s32 size;
    u32 header[5];
    u8 *pData = static_cast<u8 *>(gfdDevFileGetData(pState->unk18, &size));
    gfdDevMemCopy(header, pData, 16);
    bool bSwap;
    if (header[0] == 4)
    {
        bSwap = false;
    }
    else
    {
        bSwap = true;
        header[0] = __builtin_bswap32(header[0]);
        header[1] = __builtin_bswap32(header[1]);
    }
    pState->entryCount = header[1];
    pState->pFrames = gfdMemAllocCore(280LL * header[1]);
    pState->pBuffer = gfdMemAllocCore(40LL * header[1]);
    gfdDevMemCopy(pState->pFrames, pData + 16, 280LL * header[1]);
    gfdDevMemSetZero(pState->pBuffer, 40 * header[1]);
    if (bSwap && 10 * header[1] != 0)
    {
        u64 i = 0;
        do
        {
            u16 *pTime = reinterpret_cast<u16 *>(static_cast<u8 *>(pState->pFrames) + 28 * i);
            *pTime = __builtin_bswap16(*pTime);
            u32 *pW3 = reinterpret_cast<u32 *>(static_cast<u8 *>(pState->pFrames) + 28 * i + 12);
            *pW3 = __builtin_bswap32(*pW3);
            u32 *pW4 = reinterpret_cast<u32 *>(static_cast<u8 *>(pState->pFrames) + 28 * i + 16);
            *pW4 = __builtin_bswap32(*pW4);
            u32 *pW5 = reinterpret_cast<u32 *>(static_cast<u8 *>(pState->pFrames) + 28 * i + 20);
            *pW5 = __builtin_bswap32(*pW5);
            u32 *pW6 = reinterpret_cast<u32 *>(static_cast<u8 *>(pState->pFrames) + 28 * i + 24);
            *pW6 = __builtin_bswap32(*pW6);
            i++;
        } while (i < 10 * header[1]);
    }
    gfdDevFileRelease(pState->unk18);
    pState->unk18 = nullptr;
}
#else
INCLUDE_ASM(btlFacialSetData);
#endif

#endif

#endif

#endif

#endif

void btlFacialStart(btlFacialBuffer *pBuffer, gfdAnimController *pAnimCtrl)
{
    if (pBuffer)
    {
        gfdDevMemSetZero((void *)pBuffer->pBuffer, 40 * (s64)pBuffer->entryCount);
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


INCLUDE_ASM(btlFacialUpdate);
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **ppBuffers)
{
    s32 *refCount = (s32 *)ppBuffers[0];
    *refCount = *refCount - 1;
    s32 *again = (s32 *)ppBuffers[0];
    if (*again == 0)
    {
        gfdMemFree(ppBuffers[1]);
        gfdMemFree(ppBuffers[0]);
    }
    gfdMemFree(ppBuffers[2]);
    ppBuffers[1] = nullptr;
    gfdMemFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **ppBuffers)
{
    s32 *refCount = (s32 *)ppBuffers[0];
    *refCount -= 1;
    if (*(s32 *)ppBuffers[0] == 0)
    {
        gfdMemFree(ppBuffers[1]);
        gfdMemFree(ppBuffers[0]);
    }
    gfdMemFree(ppBuffers[2]);
    ppBuffers[1] = nullptr;
    gfdMemFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **ppBuffers)
{
    s32 *refCount = static_cast<s32 *>(ppBuffers[0]);
    *refCount -= 1;
    s32 count = *static_cast<s32 *>(ppBuffers[0]);
    if (count == 0)
    {
        gfdMemFree(ppBuffers[1]);
        gfdMemFree(ppBuffers[0]);
    }
    gfdMemFree(ppBuffers[2]);
    ppBuffers[1] = nullptr;
    gfdMemFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **ppBuffers)
{
    u32 *refCount = static_cast<u32 *>(ppBuffers[0]);
    *refCount = *refCount - 1;
    refCount = static_cast<u32 *>(ppBuffers[0]);
    if (*refCount == 0) {
        gfdMemFree(ppBuffers[1]);
        gfdMemFree(ppBuffers[0]);
    }
    gfdMemFree(ppBuffers[2]);
    ppBuffers[1] = nullptr;
    gfdMemFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 12/22 words differ
void btlActionReleaseBuffers(void **ppBuffers)
{
    gfdReference *pRef = static_cast<gfdReference *>(ppBuffers[0]);
    pRef->count--;
    if (static_cast<gfdReference *>(ppBuffers[0])->count == 0)
    {
        gfdMemFree(ppBuffers[1]);
        gfdMemFree(ppBuffers[0]);
    }
    gfdMemFree(ppBuffers[2]);
    ppBuffers[1] = nullptr;
    gfdMemFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 12/22 words differ
void btlActionReleaseBuffers(void **ppBuffers)
{
    s32 *pCount = static_cast<s32 *>(ppBuffers[0]);
    *pCount = *pCount - 1;
    s32 *pAgain = static_cast<s32 *>(ppBuffers[0]);
    if (*pAgain == 0)
    {
        gfdMemFree(ppBuffers[1]);
        gfdMemFree(ppBuffers[0]);
    }
    gfdMemFree(ppBuffers[2]);
    ppBuffers[1] = nullptr;
    gfdMemFree(ppBuffers);
}
#else
INCLUDE_ASM(btlActionReleaseBuffers);
#endif

#endif

#endif

#endif

#endif

#endif

gfw::Actor::~Actor()
{
    if (m_pIndependentLight)
    {
        gfdLightReleaseDelayed(m_pIndependentLight);
    }
    if (m_pSynchroResrc)
    {
        ReleaseSynchro();
    }
    if (m_pSynchroUnit)
    {
        ReleaseSynchroUnit();
    }
    if (m_pMesh)
    {
        gfdMeshSetNode(m_pMesh, nullptr);
        if (m_pResrc)
        {
            gfdMeshRelease(m_pMesh);
        }
        else if (m_AsyncRelease)
        {
            gfdMeshReleaseDelayedAsync(m_pMesh);
        }
        else
        {
            gfdMeshReleaseDelayed(m_pMesh);
        }
    }
    gfw::Node::DetachChild(*m_pTransform);
    m_pTransform->Finalize();
    if (m_pTransform)
    {
        delete m_pTransform;
        m_pTransform = nullptr;
    }
    if (m_pResrc)
    {
        if ((m_pResrc->resId & 0x3F0000000000000) == 0x30000000000000)
        {
            if (m_pResrc->stat & 0x80000)
            {
                appResrcDetachMesh(m_pResrc);
            }
            if (m_pResrc->stat & 0x100000)
            {
                appResrcDetachNode(m_pResrc);
            }
        }
        if (m_AsyncRelease)
        {
            appResrcRemoveAsync(m_pResrc);
        }
        else
        {
            appResrcRemove(m_pResrc);
        }
    }
    Finalize();
}
