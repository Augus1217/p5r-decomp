#include "include_asm.h"
#include "lib/nex/HMACChecksum.h"

INCLUDE_ASM(_ZN2nn3nex12HMACChecksumC1Ev); // void nn::nex::HMACChecksum::HMACChecksum(nn::nex::HMACChecksum *this)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksum5ClearEv); // void nn::nex::HMACChecksum::Clear(nn::nex::HMACChecksum *this)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksumD1Ev); // void nn::nex::HMACChecksum::~HMACChecksum(nn::nex::HMACChecksum *)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksumD0Ev); // void nn::nex::HMACChecksum::~HMACChecksum(nn::nex::HMACChecksum *)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksum13KeyHasChangedEv); // __int64 nn::nex::HMACChecksum::KeyHasChanged(nn::nex::HMACChecksum *this)
INCLUDE_ASM(_ZN2nn3nex3Key13GetContentPtrEv); // __int64 nn::nex::Key::GetContentPtr(nn::nex::Key *)
INCLUDE_ASM(_ZNK2nn3nex3Key9GetLengthEv); // __int64 nn::nex::Key::GetLength(nn::nex::Key *)
INCLUDE_ASM(_ZN2nn3nex3MD56updateEPKhm); // void nn::nex::MD5::update(nn::nex::MD5 *, unsigned __int8 *, unsigned __int64)
INCLUDE_ASM(_ZN2nn3nex3MD58finalizeEv); // void nn::nex::MD5::finalize(nn::nex::MD5 *)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksum21ChecksumComputeHelperEPPKhPKmmRNS0_3MD5E); // void nn::nex::HMACChecksum::ChecksumComputeHelper(nn::nex::HMACChecksum *, unsigned __int8 **, unsigned __int64 *, unsigned __int64, nn::nex::MD5 *)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksum15ComputeChecksumERKNS0_6BufferEPS2_); // __int64 nn::nex::HMACChecksum::ComputeChecksum(nn::nex::HMACChecksum *, nn::nex::Buffer *, nn::nex::Buffer *)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksum15ComputeChecksumEPPKhPKmmRNS0_14SignatureBytesE); // __int64 nn::nex::HMACChecksum::ComputeChecksum(nn::nex::HMACChecksum *this, unsigned __int8 **, unsigned __int64 *, unsigned __int64, nn::nex::SignatureBytes *)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksum32ComputeChecksumForTransportArrayEPPKhPKmm); // __int64 nn::nex::HMACChecksum::ComputeChecksumForTransportArray(nn::nex::HMACChecksum *this, unsigned __int8 **, unsigned __int64 *, unsigned __int64)
INCLUDE_ASM(_ZN2nn3nex12HMACChecksum13GetDigestSizeEv); // __int64 nn::nex::HMACChecksum::GetDigestSize()
