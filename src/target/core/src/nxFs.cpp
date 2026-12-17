#include "include_asm.h"
#include "target/core/src/nxFs.h"

INCLUDE_ASM(nxFsSaveDataRequestA); // _QWORD *nxFsSaveDataRequestA(gfdSaveDataHandle *, gfdSaveDataRequest *)
INCLUDE_ASM(nxFsSaveDataRequestB); // _QWORD *nxFsSaveDataRequestB(gfdSaveDataHandle *, gfdSaveDataRequestAlt *)
INCLUDE_ASM(gfdDeviceSaveVectorGrow); // void gfdDeviceSaveVectorGrow(gfdHizSurfaceSet *)
INCLUDE_ASM(nxFsSaveDataRequestDestroy); // __int64 nxFsSaveDataRequestDestroy(__int64 a1)
INCLUDE_ASM(_ZN9gameRange7IsEmptyEv); // bool gameRange::IsEmpty(gameRange *this)
INCLUDE_ASM(_ZN22gfdRainTextureResourceD1Ev); // __int64 gfdRainTextureResource::~gfdRainTextureResource(gfdRainTextureResource *)
INCLUDE_ASM(_ZN22gfdRainTextureResourceD0Ev); // __int64 gfdRainTextureResource::~gfdRainTextureResource(gfdRainTextureResource *)
INCLUDE_ASM(_ZN22gfdRainTextureResource6IsIdleEv); // bool gfdRainTextureResource::IsIdle(gfdRainTextureResource *this)
INCLUDE_ASM(nxFsMountSaveData); // __int64 nxFsMountSaveData(gfdSaveDataHandle *, nxFsMountSave *)
INCLUDE_ASM(nxFsJoinSavePath); // void nxFsJoinSavePath(_BYTE *a1, _BYTE *a2, __int64 a3)
INCLUDE_ASM(_ZN19gfdRainTextureState6IsIdleEv); // bool gfdRainTextureState::IsIdle(gfdRainTextureState *this)
INCLUDE_ASM(_ZN16gameBufferHolderD1Ev); // __int64 gameBufferHolder::~gameBufferHolder(fldBufferHolder *)
INCLUDE_ASM(_ZN16gameBufferHolderD0Ev); // __int64 gameBufferHolder::~gameBufferHolder(fldBufferHolder *)
INCLUDE_ASM(_ZN20gameMenuBufferHolderD1Ev); // __int64 gameMenuBufferHolder::~gameMenuBufferHolder(fldMenuBufferHolder *)
INCLUDE_ASM(_ZN20gameMenuBufferHolderD0Ev); // __int64 gameMenuBufferHolder::~gameMenuBufferHolder(fldMenuBufferHolder *)
