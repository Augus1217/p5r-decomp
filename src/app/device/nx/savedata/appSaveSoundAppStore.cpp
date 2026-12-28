#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSoundAppStore.h"
#include "app/device/nx/savedata/appSaveSoundApp.h"

INCLUDE_ASM(_ZN20appSaveSoundAppStore9SetBufferElm);
s64 appSaveSoundAppStore::GetSize()
{
    return 16;
}

INCLUDE_ASM(_ZN20appSaveSoundAppStore5StoreEv);
INCLUDE_ASM(_ZN20appSaveSoundAppStore4LoadEv);
bool appSaveSoundAppStore::SwapEndian()
{
    appSoundAppHeader *pHeader = m_pData;
    if (!pHeader) {
        return false;
    }
    s32 magic = __builtin_bswap32(pHeader->magic);
    u16 count = __builtin_bswap16(pHeader->count);
    s32 dataOffset = pHeader->dataOffset;
    s32 dataSize = __builtin_bswap32(pHeader->dataSize);
    pHeader->magic = magic;
    pHeader->dataSize = dataSize;
    pHeader->count = count;
    pHeader->dataOffset = __builtin_bswap32(dataOffset);
    return true;
}
