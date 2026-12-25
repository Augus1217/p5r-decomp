#include "include_asm.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btOverlappingPairCache.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"

INCLUDE_ASM(_ZN28btHashedOverlappingPairCacheC1Ev);
#ifdef NON_MATCHING
// 3/40 words differ
btHashedOverlappingPairCache::~btHashedOverlappingPairCache()
{
    if (m_pChain)
    {
        if (m_OwnsAllocator)
            btAlignedFreeInternal((void *)m_pChain);
        m_pChain = 0;
    }
    m_OwnsAllocator = 1;
    m_pChain = 0;
    m_PairCapacity = m_ChainNum = 0;
    if (m_pHashTable)
    {
        if (m_IsHashed)
            btAlignedFreeInternal((void *)m_pHashTable);
        m_pHashTable = 0;
    }
    m_IsHashed = 1;
    m_pHashTable = 0;
    m_BucketCount = m_UsedHashNum = 0;
    if (m_pPairs)
    {
        if (m_IsInitialized)
            btAlignedFreeInternal((void *)m_pPairs);
        m_pPairs = 0;
    }
    m_IsInitialized = 1;
    m_pPairs = 0;
    m_NumEntries = m_HashSize = 0;
}
#else
INCLUDE_ASM(_ZN28btHashedOverlappingPairCacheD1Ev);
#endif

#ifdef NON_MATCHING
// 3/36 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN28btHashedOverlappingPairCacheD0Ev);
#endif

INCLUDE_ASM(_ZN28btHashedOverlappingPairCache20cleanOverlappingPairER16btBroadphasePairP12btDispatcher);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache19CleanProxyFromPairsEll);
INCLUDE_ASM(_ZN17btOverlapCallbackD2Ev);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache37RemoveOverlappingPairsContainingProxyEl);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache8findPairEP23bulletPairSearchKey_tagP26bulletPairSearchResult_tag);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache15internalAddPairEP22bulletPairRequestA_tagP22bulletPairRequestB_tag);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache21removeOverlappingPairEP23bulletPairLookupKey_tagP26bulletPairLookupResult_tagl);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache26processAllOverlappingPairsEP25bulletOverlapCallback_tagl);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache20SortOverlappingPairsEl);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache18addOverlappingPairEP22gameCollisionProxy_tagS1_);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache26GetOverlappingPairArrayPtrEv);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache31GetOverlappingPairArrayPtrConstEv);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache23GetOverlappingPairArrayEv);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache22GetNumOverlappingPairsEv);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache24SetOverlapFilterCallbackEl);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache18HasDeferredRemovalEv);
INCLUDE_ASM(_ZN28btHashedOverlappingPairCache28SetInternalGhostPairCallbackEl);
INCLUDE_ASM(_ZZN28btHashedOverlappingPairCache19cleanProxyFromPairsEP17btBroadphaseProxyP12btDispatcherEN17CleanPairCallbackD0Ev);
INCLUDE_ASM(_ZZN28btHashedOverlappingPairCache19cleanProxyFromPairsEP17btBroadphaseProxyP12btDispatcherEN17CleanPairCallback14processOverlapER16btBroadphasePair);
INCLUDE_ASM(_ZZN28btHashedOverlappingPairCache37removeOverlappingPairsContainingProxyEP17btBroadphaseProxyP12btDispatcherEN18RemovePairCallbackD0Ev);
INCLUDE_ASM(_ZZN28btHashedOverlappingPairCache37removeOverlappingPairsContainingProxyEP17btBroadphaseProxyP12btDispatcherEN18RemovePairCallback14processOverlapER16btBroadphasePair);
