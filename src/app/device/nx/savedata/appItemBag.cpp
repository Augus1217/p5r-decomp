#include "include_asm.h"
#include "app/device/nx/savedata/appItemBag.h"

INCLUDE_ASM(_ZN10appItemBag9SetBufferElm); // __int64 appItemBag::SetBuffer(appItemBag *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN10appItemBag7GetSizeEv); // __int64 appItemBag::GetSize(appItemBag *this)
INCLUDE_ASM(_ZN10appItemBag5StoreEv); // bool appItemBag::Store(appItemBag *this)
INCLUDE_ASM(_ZN10appItemBag4LoadEv); // bool appItemBag::Load(appItemBag *this)
INCLUDE_ASM(_ZN10appItemBag9GetBufferEv); // unsigned int *appItemBag::GetBuffer(appItemBag *this)
INCLUDE_ASM(appSaveSwapTailWords); // void appSaveSwapTailWords(unsigned int *)
