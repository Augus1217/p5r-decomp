#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN11appSaveMisc9SetBufferElm); // __int64 appSaveMisc::SetBuffer(appSaveMisc *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN11appSaveMisc11GetSaveSizeEv); // unsigned __int64 appSaveMisc::GetSaveSize(appSaveMisc *this)
INCLUDE_ASM(_ZN11appSaveMisc5StoreEv); // bool appSaveMisc::Store(appSaveMisc *this)
INCLUDE_ASM(_ZN11appSaveMisc4LoadEv); // bool appSaveMisc::Load(appSaveMisc *this)
INCLUDE_ASM(_ZN11appSaveMisc10SwapEndianEv); // unsigned __int16 *appSaveMisc::SwapEndian(appSaveMisc *this)
INCLUDE_ASM(appSaveSwapHalfWordRecords); // unsigned __int16 *appSaveSwapHalfWordRecords(appSaveMiscRecord_tag *)
