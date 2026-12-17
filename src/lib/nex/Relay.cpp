#include "include_asm.h"
#include "lib/nex/Relay.h"

INCLUDE_ASM(_ZN2nn3nex5RelayC1Ev); // void nn::nex::Relay::Relay(nn::nex::Relay *)
INCLUDE_ASM(_ZN2nn3nex5RelayD1Ev); // void nn::nex::Relay::~Relay(nn::nex::Relay *this)
INCLUDE_ASM(_ZN2nn3nex5RelayD0Ev); // void nn::nex::Relay::~Relay(nn::nex::Relay *this)
INCLUDE_ASM(_ZN2nn3nex5Relay8HasRelayEPKNS0_11InetAddressES4_); // __int64 nn::nex::Relay::HasRelay(nn::nex::Relay *, nn::nex::InetAddress *, nn::nex::InetAddress *)
INCLUDE_ASM(_ZN2nn3nex12RoutingTable3AddERKNS0_11InetAddressES4_b); // __int64 nn::nex::RoutingTable::Add(nn::nex::RoutingTable *this, nn::nex::InetAddress *, nn::nex::InetAddress *, bool)
INCLUDE_ASM(_ZN2nn3nex5Relay12RelayMessageEPNS0_6BufferEPKNS0_11InetAddressEt); // _QWORD nn::nex::Relay::RelayMessage(nn::nex::Relay *this, nn::nex::Buffer *, nn::nex::InetAddress *, unsigned __int16)
INCLUDE_ASM(_ZN2nn3nex11RelayStream16BuildRelayPacketEPNS0_6BufferENS0_9RelayTypeE); // __int64 nn::nex::RelayStream::BuildRelayPacket(nn::nex::RelayStream *this, nn::nex::Buffer *, nn::nex::RelayType *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage13CalcSignatureEPNS0_14SignatureBytesENS0_9RelayTypeEPKhmS6_S6_m); // __int64 nn::nex::RelayMessage::CalcSignature(nn::nex::RelayMessage *this, nn::nex::SignatureBytes *, nn::nex::RelayType *, unsigned __int8 *, unsigned __int64, unsigned __int8 *, unsigned __int8 *, unsigned __int64)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage6UnpackEPNS0_10ByteStreamEPNS0_8PacketInEPKhmPm); // __int64 nn::nex::RelayMessage::Unpack(nn::nex::RelayMessage *this, nn::nex::ByteStream *, nn::nex::PacketIn *, unsigned __int8 *, unsigned __int64, unsigned __int64 *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage23UnpackWithoutValidationEPNS0_10ByteStreamEPNS0_8PacketInEPmb); // __int64 nn::nex::RelayMessage::UnpackWithoutValidation(nn::nex::RelayMessage *, nn::nex::ByteStream *, nn::nex::PacketIn *, unsigned __int64 *, bool)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage10UnpackPingEPNS0_8PacketInE); // __int64 nn::nex::RelayMessage::UnpackPing(nn::nex::RelayMessage *, nn::nex::PacketIn *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage4PackEPNS0_9PacketOutEPNS0_10ByteStreamE); // __int64 nn::nex::RelayMessage::Pack(nn::nex::RelayMessage *this, nn::nex::PacketOut *, nn::nex::ByteStream *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage8PackPingEPNS0_9PacketOutE); // __int64 nn::nex::RelayMessage::PackPing(nn::nex::RelayMessage *this, nn::nex::PacketOut *)
