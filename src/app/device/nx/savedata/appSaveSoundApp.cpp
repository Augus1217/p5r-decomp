#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSoundApp.h"

INCLUDE_ASM(_ZN15appSaveSoundApp9SetBufferEPvm);
INCLUDE_ASM(_ZN15appSaveSoundApp7GetSizeEv);
INCLUDE_ASM(_ZN15appSaveSoundApp4SaveEv);
INCLUDE_ASM(_ZN15appSaveSoundApp4LoadEv);
bool appSaveSoundApp::SwapByteOrder()
{
    appSoundAppHeader *header = m_pHeader;
    if (header == nullptr)
    {
        return false;
    }
    header->magic = __builtin_bswap32(header->magic);
    header->dataSize = __builtin_bswap32(header->dataSize);
    header->count = __builtin_bswap16(header->count);
    header->dataOffset = __builtin_bswap32(header->dataOffset);
    return true;
}
