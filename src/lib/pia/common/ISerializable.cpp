#include "include_asm.h"
#include "lib/pia/common/ISerializable.h"

void nn::pia::common::ISerializable::Nop()
{
}

INCLUDE_ASM(_ZN2nn3pia6common13ISerializableD1Ev);
INCLUDE_ASM(_ZN2nn3pia6common13ISerializable9SerializeEPhPjj);
INCLUDE_ASM(_ZN2nn3pia6common13ISerializable11DeserializeEPKhj);
INCLUDE_ASM(_ZN2nn3pia6common13ISerializable17GetSerializedSizeEv);
INCLUDE_ASM(_ZN2nn3pia6common17SendErrorToResultEi);
INCLUDE_ASM(_ZN2nn3pia6common17RecvErrorToResultEi);
INCLUDE_ASM(_ZN2nn3pia6common19SocketErrorToResultEi);
