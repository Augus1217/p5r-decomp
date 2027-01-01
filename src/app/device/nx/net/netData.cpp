#include "include_asm.h"
#include "app/device/nx/net/netData.h"
#include "lib/nex/MemoryManager.h"
#include "app/device/nx/net/appNetStart.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(netDataStoreSearchObjects);
INCLUDE_ASM(netDataStoreUploadObject);
INCLUDE_ASM(netDataStoreTrimObjects);
INCLUDE_ASM(netDataStoreFindFreeSlot);
INCLUDE_ASM(netDataStorePostObject);
INCLUDE_ASM(netNexSessionCreate);
INCLUDE_ASM(_ZN11appNetStart13ReleaseHandleEv);
INCLUDE_ASM(_ZN11appNetStart6UpdateEv);
INCLUDE_ASM(netDataStoreFetchObject);
INCLUDE_ASM(_ZN17netWrapperItemSetD1Ev);
INCLUDE_ASM(netDataStoreDeleteObject);
INCLUDE_ASM(_ZN16netWrapperBufferD1Ev);
INCLUDE_ASM(netDataStorePostJobDestroy);
INCLUDE_ASM(_ZN19netWrapperItemTableD1Ev);
INCLUDE_ASM(netDataStoreSearchParamInit);
INCLUDE_ASM(_ZN16netWrapperRecordD0Ev);
INCLUDE_ASM(_ZN16netWrapperRecordD1Ev);
INCLUDE_ASM(_ZN16netWrapperRecord7DestroyEPv);
INCLUDE_ASM(netVectorU64Assign);
INCLUDE_ASM(netVectorU16Assign);
INCLUDE_ASM(_ZN18netWrapperItemListD1Ev);
INCLUDE_ASM(_ZN18netWrapperItemListD0Ev);
INCLUDE_ASM(_ZN17netWrapperItemSetD0Ev);
INCLUDE_ASM(_ZN17netWrapperItemSet7DestroyEPv);
INCLUDE_ASM(_ZN15netWrapperLeafAD0Ev);
INCLUDE_ASM(_ZN15netWrapperLeafBD0Ev);
INCLUDE_ASM(netDataStorePostParamInit);
INCLUDE_ASM(netDataStorePostJobDelete);
INCLUDE_ASM(netDataStorePostJobFree);
void nxNetStubNop()
{
}

INCLUDE_ASM(_ZN15netWrapperLeafCD0Ev);
INCLUDE_ASM(_ZN15netWrapperLeafDD0Ev);
INCLUDE_ASM(_ZN15netWrapperLeafED0Ev);
INCLUDE_ASM(_ZN15netWrapperLeafFD0Ev);
INCLUDE_ASM(netDataStoreRatingParamListAssign);
void netMapNodeFree(s64 result, nn::nex::MemoryManager **********ppNode)
{
    if (ppNode) {
        netMapNodeFree(result, (nn::nex::MemoryManager **********)*ppNode);
        netMapNodeFree(result, (nn::nex::MemoryManager **********)ppNode[1]);
        nn::nex::MemoryManager::Free(ppNode);
    }
}

INCLUDE_ASM(_ZN16netWrapperBufferD0Ev);
INCLUDE_ASM(_ZN16netWrapperBuffer7DestroyEPv);
INCLUDE_ASM(_ZN15netWrapperLeafGD0Ev);
INCLUDE_ASM(_ZN19netWrapperItemTableD0Ev);
INCLUDE_ASM(_ZN19netWrapperItemTable7DestroyEPv);
INCLUDE_ASM(netRankingEntryTableGet);
