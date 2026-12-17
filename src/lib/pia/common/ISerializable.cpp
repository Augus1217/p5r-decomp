#include "include_asm.h"
#include "lib/pia/common/ISerializable.h"

INCLUDE_ASM(_ZN2nn3pia6common13ISerializable3NopEv); // void nn::pia::common::ISerializable::Nop(nn::pia::common::ISerializable *this)
INCLUDE_ASM(_ZN2nn3pia6common13ISerializableD1Ev); // void nn::pia::common::ISerializable::~ISerializable(nn::pia::common::ISerializable *this)
INCLUDE_ASM(_ZN2nn3pia6common13ISerializable9SerializeEPhPjj); // nn::pia::Result nn::pia::common::ISerializable::Serialize(nn::pia::common::ISerializable *this, unsigned __int8 *buffer, unsigned int *size, unsigned int capacity)
INCLUDE_ASM(_ZN2nn3pia6common13ISerializable11DeserializeEPKhj); // nn::pia::Result nn::pia::common::ISerializable::Deserialize(nn::pia::common::ISerializable *this, const unsigned __int8 *buffer, unsigned int size)
INCLUDE_ASM(_ZN2nn3pia6common13ISerializable17GetSerializedSizeEv); // unsigned int nn::pia::common::ISerializable::GetSerializedSize(nn::pia::common::ISerializable *this)
INCLUDE_ASM(_ZN2nn3pia6common17SendErrorToResultEi); // nn::pia::Result nn::pia::common::SendErrorToResult(int)
INCLUDE_ASM(_ZN2nn3pia6common17RecvErrorToResultEi); // nn::pia::Result nn::pia::common::RecvErrorToResult(int)
INCLUDE_ASM(_ZN2nn3pia6common19SocketErrorToResultEi); // nn::pia::Result nn::pia::common::SocketErrorToResult(int)
