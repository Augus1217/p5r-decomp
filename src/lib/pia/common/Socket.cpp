#include "include_asm.h"
#include "lib/pia/common/Socket.h"

INCLUDE_ASM(_ZN2nn3pia6common6SocketC1Ev); // void nn::pia::common::Socket::Socket(nn::pia::common::Socket *)
INCLUDE_ASM(_ZN2nn3pia6common6SocketD1Ev); // void nn::pia::common::Socket::~Socket(nn::pia::common::Socket *)
INCLUDE_ASM(_ZN2nn3pia6common6Socket4OpenENS_6socket6FamilyENS3_4TypeENS3_8ProtocolE); // nn::pia::Result nn::pia::common::Socket::Open(nn::pia::common::Socket *this, nn::socket::Family, nn::socket::Type, nn::socket::Protocol)
INCLUDE_ASM(_ZN2nn3pia6common6Socket5CloseEv); // void __usercall nn::pia::common::Socket::Close(void *, nn::pia::common::Socket *)
INCLUDE_ASM(_ZN2nn3pia6common6Socket4BindERKNS1_11InetAddressEib); // void __usercall nn::pia::common::Socket::Bind(void *, nn::pia::common::Socket *, nn::pia::common::InetAddress *, int, bool)
INCLUDE_ASM(_ZN2nn3pia6common6Socket15SetReuseAddressEPic); // nn::pia::Result nn::pia::common::Socket::SetReuseAddress(int *, char)
INCLUDE_ASM(_ZN2nn3pia6common6Socket12SetBroadcastEi); // nn::pia::Result nn::pia::common::Socket::SetBroadcast(__int64, int)
INCLUDE_ASM(_ZN2nn3pia6common6Socket6SetTtlEPih); // nn::pia::Result nn::pia::common::Socket::SetTtl(int *, unsigned __int8)
INCLUDE_ASM(_ZN2nn3pia6common6Socket8RecvFromEPiPvillPj); // nn::pia::Result nn::pia::common::Socket::RecvFrom(int *, void *, int, __int64, __int64, _DWORD *)
INCLUDE_ASM(_ZN2nn3pia6common6Socket6SendToEPvilPj); // nn::pia::Result nn::pia::common::Socket::SendTo(__int64, void *, int, __int64, _DWORD *)
INCLUDE_ASM(_ZN2nn3pia6common6Socket14GetAddressInfoEPKcS4_NS_6socket6FamilyEPNS1_11InetAddressES8_); // __int64 nn::pia::common::Socket::GetAddressInfo(nn::pia::common::Socket *this, char *, char *, nn::socket::Family, nn::pia::common::InetAddress *, nn::pia::common::InetAddress *)
