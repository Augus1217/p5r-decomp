#include "include_asm.h"
#include "lib/nex/RelayMessage.h"

INCLUDE_ASM(_ZN2nn3nex12RelayMessageD2Ev); // void nn::nex::RelayMessage::~RelayMessage(nn::nex::RelayMessage *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessageD0Ev); // void nn::nex::RelayMessage::~RelayMessage(nn::nex::RelayMessage *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage13CalcSignatureEPNS0_9PacketOutENS0_21PRUDPMessageInterface15SignatureMethodEPKNS0_3KeyENS0_6Stream4TypeEPNS0_27TransportSignatureGeneratorEPKNS0_14SignatureBytesERSD_); // __int64 nn::nex::RelayMessage::CalcSignature(nn::nex::RelayMessage *this, nn::nex::PacketOut *, nn::nex::PRUDPMessageInterface::SignatureMethod, nn::nex::Key *, nn::nex::Stream::Type, nn::nex::TransportSignatureGenerator *, nn::nex::SignatureBytes *, nn::nex::SignatureBytes *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage13CalcSignatureEPNS0_6PacketENS0_21PRUDPMessageInterface15SignatureMethodEPKNS0_3KeyENS0_6Stream4TypeEPNS0_27TransportSignatureGeneratorEPKNS0_14SignatureBytesERSD_); // __int64 nn::nex::RelayMessage::CalcSignature(nn::nex::RelayMessage *this, nn::nex::Packet *, nn::nex::PRUDPMessageInterface::SignatureMethod, nn::nex::Key *, nn::nex::Stream::Type, nn::nex::TransportSignatureGenerator *, nn::nex::SignatureBytes *, nn::nex::SignatureBytes *)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage21DecideSignatureMethodEPKNS0_6PacketENS0_6Stream4TypeEb); // __int64 nn::nex::RelayMessage::DecideSignatureMethod(nn::nex::RelayMessage *this, nn::nex::Packet *, nn::nex::Stream::Type, bool)
INCLUDE_ASM(_ZN2nn3nex12RelayMessage7GetTypeEv); // __int64 nn::nex::RelayMessage::GetType()
INCLUDE_ASM(_ZN2nn3nex12RelayMessage10FastUnpackEPNS0_10ByteStreamEPNS0_8PacketInEPm); // __int64 nn::nex::RelayMessage::FastUnpack(nn::nex::RelayMessage *this, nn::nex::ByteStream *, nn::nex::PacketIn *, unsigned __int64 *)
