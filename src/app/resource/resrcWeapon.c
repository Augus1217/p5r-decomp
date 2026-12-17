#include "include_asm.h"
#include "app/resource/resrcWeapon.h"

INCLUDE_ASM(resrcWeaponGetTable); // appResrcItemD_tag *resrcWeaponGetTable(__int64 a1, __int64 a2)
INCLUDE_ASM(resrcWeaponGetGunTable); // appResrcItemC_tag *resrcWeaponGetGunTable(__int64 a1, __int64 a2)
INCLUDE_ASM(resrcWeaponConvertSwordId); // unsigned __int16 resrcWeaponConvertSwordId(unsigned __int16 item_id)
INCLUDE_ASM(resrcWeaponConvertGunId); // unsigned __int16 resrcWeaponConvertGunId(unsigned __int16 item_id)
INCLUDE_ASM(resrcWeaponGetItemTypeLow); // __int64 resrcWeaponGetItemTypeLow(__int64 a1)
INCLUDE_ASM(resrcWeaponGetItemTypeHigh); // __int64 resrcWeaponGetItemTypeHigh(__int64 a1)
INCLUDE_ASM(resrcWeaponGetModelId); // __int64 resrcWeaponGetModelId(__int64 a1)
INCLUDE_ASM(resrcWeaponGetWeaponHand); // __int64 resrcWeaponGetWeaponHand(__int64 a1)
INCLUDE_ASM(resrcWeaponGetGunHand); // __int64 resrcWeaponGetGunHand(__int64 a1)
INCLUDE_ASM(resrcWeaponTableRead); // void resrcWeaponTableRead()
INCLUDE_ASM(resrcWeaponTableReadSync); // char resrcWeaponTableReadSync()
INCLUDE_ASM(resrcWeaponGunTableRead); // void resrcWeaponGunTableRead()
INCLUDE_ASM(resrcWeaponGunTableReadSync); // __int64 resrcWeaponGunTableReadSync()
