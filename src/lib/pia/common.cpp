#include "include_asm.h"
#include "lib/pia/common.h"

INCLUDE_ASM(_ZN2nn3pia6common18GetBufferAlignmentEv);
INCLUDE_ASM(_ZN2nn3pia6common13GetHeaderSizeEv);
INCLUDE_ASM(_ZN2nn3pia6common11GetPoolSizeEv);
INCLUDE_ASM(_ZN2nn3pia6common12GetTimeoutMsEv);
INCLUDE_ASM(j_j__ZNK2nn3pia9transport14NetworkFactory19IsSupportedProtocolEh);
s64 nn::pia::common::GetDefaultVersion()
{
    return 1;
}

INCLUDE_ASM(_ZN2nn3pia6common16GetMaxRetryCountEv);
INCLUDE_ASM(_ZN2nn3pia6common13GetIntervalMsEv);
INCLUDE_ASM(_ZN2nn3pia6common14GetQueueLengthEv);
s64 nn::pia::common::GetPriority()
{
    return 1;
}

s64 nn::pia::common::GetEnabledFlag()
{
    return 1;
}

s64 nn::pia::common::GetRetainFlag()
{
    return 1;
}

s64 nn::pia::common::IsAvailable()
{
    return 1;
}

s64 nn::pia::common::IsReady()
{
    return 1;
}

INCLUDE_ASM(_ZN2nn3pia9transport14NetworkFactory6CreateEPNS0_6common11HeapManagerE);
