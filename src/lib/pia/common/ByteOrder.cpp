#include "include_asm.h"
#include "lib/pia/common/ByteOrder.h"

INCLUDE_ASM(_ZNK2nn3pia6common11InetAddresseqERKS2_);
INCLUDE_ASM(_ZN2nn3pia3nex11NatDetecter3NopEv);
INCLUDE_ASM(_ZN2nn3pia6common9ByteOrder9WriteLongEm);
INCLUDE_ASM(_ZN2nn3pia6common14deserializeU64EPKh);
INCLUDE_ASM(_ZN2nn3pia6common9ByteOrder8WriteIntEj);
INCLUDE_ASM(_ZN2nn3pia6common14deserializeU32EPKh);
INCLUDE_ASM(_ZN2nn3pia6common9ByteOrder10WriteShortEj);
INCLUDE_ASM(_ZN2nn3pia6common14deserializeU16EPKh);
INCLUDE_ASM(_ZN2nn3pia6common11serializeU8EPhh);
s32 nn::pia::common::deserializeU8(unsigned char const* a1)
{
    return *a1;
}
