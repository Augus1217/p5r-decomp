#include "include_asm.h"
#include "target/core/src/nxFs.h"

INCLUDE_ASM(nxFsSaveDataRequestA);
INCLUDE_ASM(nxFsSaveDataRequestB);
INCLUDE_ASM(gfdDeviceSaveVectorGrow);
INCLUDE_ASM(nxFsSaveDataRequestDestroy);
bool gameRange::IsEmpty()
{
    return m_pBegin == m_pEnd;
}

INCLUDE_ASM(_ZN22gfdRainTextureResourceD1Ev);
INCLUDE_ASM(_ZN22gfdRainTextureResourceD0Ev);
bool gfdRainTextureResource::IsIdle()
{
    return true;
}

INCLUDE_ASM(nxFsMountSaveData);
INCLUDE_ASM(nxFsJoinSavePath);
bool gfdRainTextureState::IsIdle()
{
    return m_pCurrent == (gameRainTextureValue *)m_pEnd;
}

INCLUDE_ASM(_ZN16gameBufferHolderD1Ev);
INCLUDE_ASM(_ZN16gameBufferHolderD0Ev);
INCLUDE_ASM(_ZN20gameMenuBufferHolderD1Ev);
INCLUDE_ASM(_ZN20gameMenuBufferHolderD0Ev);
