#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDeviceSlotWideAppAlt
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetRecordSize();
    virtual bool HasEntry();
    virtual bool HasSecondEntry();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appDeviceSlotWideAppAlt, 24);
OFFSET_ASSERT(appDeviceSlotWideAppAlt, m_pBuffer, 8);
OFFSET_ASSERT(appDeviceSlotWideAppAlt, m_Count, 16);
OFFSET_ASSERT(appDeviceSlotWideAppAlt, m_unk14, 20);

/// Size 0xF38.
class appSaveBlockTableExtra
{
public:
    s32 m_unk8; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 field_10[194]; ///< 0x10
    s64 m_pNext; ///< 0x620
    s64 m_pPrev; ///< 0x628
    s32 m_unk630; ///< 0x630
    u8 m_unk634[4]; ///< 0x634
    void *m_pOnFree; ///< 0x638
    u8 m_unk640[16]; ///< 0x640
    s64 m_pOnInit; ///< 0x650
    u8 m_unk658[16]; ///< 0x658
    s64 m_pOnLoad; ///< 0x668
    u8 m_unk670[16]; ///< 0x670
    s64 m_pOnSave; ///< 0x680
    u8 m_unk688[16]; ///< 0x688
    s64 m_pOnReset; ///< 0x698
    u8 m_unk6a0[16]; ///< 0x6A0
    s64 m_pOnClear; ///< 0x6B0
    u8 m_unk6b8[16]; ///< 0x6B8
    s64 m_pOnCopy; ///< 0x6C8
    u8 m_unk6d0[16]; ///< 0x6D0
    s64 m_pOnMove; ///< 0x6E0
    u8 m_unk6e8[16]; ///< 0x6E8
    s64 m_pOnSwap; ///< 0x6F8
    u8 m_unk700[16]; ///< 0x700
    s64 m_pOnUpdate; ///< 0x710
    u8 m_unk718[24]; ///< 0x718
    s64 m_pPending; ///< 0x730
    u8 m_unk738[16]; ///< 0x738
    s64 m_pActive; ///< 0x748
    u8 m_unk750[16]; ///< 0x750
    s64 m_pSaved; ///< 0x760
    u8 m_unk768[16]; ///< 0x768
    s64 m_pCached; ///< 0x778
    u8 m_unk780[16]; ///< 0x780
    s64 m_pShadow; ///< 0x790
    u8 m_unk798[16]; ///< 0x798
    s64 m_pTemp; ///< 0x7A8
    u8 m_unk7b0[16]; ///< 0x7B0
    s64 m_pFree; ///< 0x7C0
    u8 m_unk7c8[16]; ///< 0x7C8
    s64 m_pSpare; ///< 0x7D8
    u8 m_unk7e0[16]; ///< 0x7E0
    s64 m_pLocal; ///< 0x7F0
    u8 m_unk7f8[16]; ///< 0x7F8
    s64 m_pRemote; ///< 0x808
    u8 m_unk810[16]; ///< 0x810
    s64 m_pStaged; ///< 0x820
    u8 m_unk828[16]; ///< 0x828
    s64 m_pQueued; ///< 0x838
    u8 m_unk840[16]; ///< 0x840
    s64 m_pLinked; ///< 0x850
    u8 m_unk858[16]; ///< 0x858
    s64 m_pChild; ///< 0x868
    u8 m_unk870[16]; ///< 0x870
    s64 m_pParent; ///< 0x880
    u8 m_unk888[16]; ///< 0x888
    s64 m_pPeer; ///< 0x898
    u8 m_unk8a0[16]; ///< 0x8A0
    s64 m_pOwner; ///< 0x8B0
    u8 m_unk8b8[16]; ///< 0x8B8
    s64 m_pSource; ///< 0x8C8
    u8 m_unk8d0[16]; ///< 0x8D0
    s64 m_pTarget; ///< 0x8E0
    u8 m_unk8e8[16]; ///< 0x8E8
    s64 m_pBackup; ///< 0x8F8
    u8 m_unk900[16]; ///< 0x900
    s64 m_pHead; ///< 0x910
    u8 m_unk918[16]; ///< 0x918
    s64 m_pTail; ///< 0x928
    u8 m_unk930[16]; ///< 0x930
    s64 m_pFirst; ///< 0x940
    u8 m_unk948[16]; ///< 0x948
    s64 m_pLast; ///< 0x958
    u8 m_unk960[16]; ///< 0x960
    s64 m_pCur; ///< 0x970
    u8 m_unk978[16]; ///< 0x978
    s64 m_pBegin; ///< 0x988
    u8 m_unk990[16]; ///< 0x990
    s64 m_pEnd; ///< 0x9A0
    u8 m_unk9a8[16]; ///< 0x9A8
    s64 m_pIter; ///< 0x9B8
    u8 m_unk9c0[16]; ///< 0x9C0
    s64 m_pRef; ///< 0x9D0
    u8 m_unk9d8[16]; ///< 0x9D8
    s64 m_pKey; ///< 0x9E8
    u8 m_unk9f0[16]; ///< 0x9F0
    s64 m_pValue; ///< 0xA00
    u8 m_unka08[16]; ///< 0xA08
    s64 m_pBuf; ///< 0xA18
    u8 m_unka20[16]; ///< 0xA20
    s64 m_pData; ///< 0xA30
    u8 m_unka38[16]; ///< 0xA38
    s64 m_pMap; ///< 0xA48
    u8 m_unka50[16]; ///< 0xA50
    s64 m_pTable; ///< 0xA60
    u8 m_unka68[16]; ///< 0xA68
    s64 m_pList; ///< 0xA78
    u8 m_unka80[16]; ///< 0xA80
    s64 m_pPool; ///< 0xA90
    u8 m_unka98[8]; ///< 0xA98
    void *m_pOnDraw; ///< 0xAA0
    u8 m_unkaa8[16]; ///< 0xAA8
    s64 m_pOnStart; ///< 0xAB8
    u8 m_unkac0[16]; ///< 0xAC0
    s64 m_pOnStop; ///< 0xAD0
    u8 m_unkad8[16]; ///< 0xAD8
    s64 m_pOnPause; ///< 0xAE8
    u8 m_unkaf0[16]; ///< 0xAF0
    s64 m_pOnResume; ///< 0xB00
    u8 m_unkb08[16]; ///< 0xB08
    s64 m_pOnEnable; ///< 0xB18
    u8 m_unkb20[16]; ///< 0xB20
    s64 m_pOnDisable; ///< 0xB30
    u8 m_unkb38[16]; ///< 0xB38
    s64 m_pOnNotify; ///< 0xB48
    u8 m_unkb50[16]; ///< 0xB50
    s64 m_pOnFlush; ///< 0xB60
    u8 m_unkb68[16]; ///< 0xB68
    s64 m_pOnQuery; ///< 0xB78
    u8 m_unkb80[24]; ///< 0xB80
    s64 m_pQueue; ///< 0xB98
    u8 m_unkba0[16]; ///< 0xBA0
    s64 m_pStack; ///< 0xBB0
    u8 m_unkbb8[16]; ///< 0xBB8
    s64 m_pRoot; ///< 0xBC8
    u8 m_unkbd0[16]; ///< 0xBD0
    s64 m_pBase; ///< 0xBE0
    u8 m_unkbe8[16]; ///< 0xBE8
    s64 m_pGroup; ///< 0xBF8
    u8 m_unkc00[16]; ///< 0xC00
    s64 m_pSlot; ///< 0xC10
    u8 m_unkc18[16]; ///< 0xC18
    s64 m_pGrid; ///< 0xC28
    u8 m_unkc30[16]; ///< 0xC30
    s64 m_pEntry; ///< 0xC40
    u8 m_unkc48[16]; ///< 0xC48
    s64 m_pNode; ///< 0xC58
    u8 m_unkc60[16]; ///< 0xC60
    s64 m_pSub; ///< 0xC70
    u8 m_unkc78[16]; ///< 0xC78
    s64 m_pCtx; ///< 0xC88
    u8 m_unkc90[16]; ///< 0xC90
    s64 m_pCfg; ///< 0xCA0
    u8 m_unkca8[16]; ///< 0xCA8
    s64 m_pMeta; ///< 0xCB8
    u8 m_unkcc0[16]; ///< 0xCC0
    s64 m_pHash; ///< 0xCD0
    u8 m_unkcd8[16]; ///< 0xCD8
    s64 m_pIndex; ///< 0xCE8
    u8 m_unkcf0[16]; ///< 0xCF0
    s64 m_pLayer; ///< 0xD00
    u8 m_unkd08[16]; ///< 0xD08
    s64 m_pTrack; ///< 0xD18
    u8 m_unkd20[16]; ///< 0xD20
    s64 m_pUser; ///< 0xD30
    u8 m_unkd38[16]; ///< 0xD38
    s64 m_pFrame; ///< 0xD48
    u8 m_unkd50[16]; ///< 0xD50
    s64 m_pSeq; ///< 0xD60
    u8 m_unkd68[16]; ///< 0xD68
    s64 m_pStream; ///< 0xD78
    u8 m_unkd80[16]; ///< 0xD80
    s64 m_pCursor; ///< 0xD90
    u8 m_unkd98[16]; ///< 0xD98
    s64 m_pHandle; ///< 0xDA8
    u8 m_unkdb0[16]; ///< 0xDB0
    s64 m_pMarker; ///< 0xDC0
    u8 m_unkdc8[16]; ///< 0xDC8
    s64 m_pTag; ///< 0xDD8
    u8 m_unkde0[16]; ///< 0xDE0
    s64 m_pGuard; ///< 0xDF0
    u8 m_unkdf8[16]; ///< 0xDF8
    s64 m_pPatch; ///< 0xE08
    u8 m_unke10[16]; ///< 0xE10
    s64 m_pHook; ///< 0xE20
    u8 m_unke28[16]; ///< 0xE28
    s64 m_pPair; ///< 0xE38
    u8 m_unke40[16]; ///< 0xE40
    s64 m_pMirror; ///< 0xE50
    u8 m_unke58[16]; ///< 0xE58
    s64 m_pSnap; ///< 0xE68
    u8 m_unke70[16]; ///< 0xE70
    s64 m_pCopy; ///< 0xE80
    u8 m_unke88[16]; ///< 0xE88
    s64 m_pDelta; ///< 0xE98
    u8 m_unkea0[16]; ///< 0xEA0
    s64 m_pTrail; ///< 0xEB0
    u8 m_unkeb8[16]; ///< 0xEB8
    s64 m_pSpan; ///< 0xEC8
    u8 m_unked0[16]; ///< 0xED0
    s64 m_pSeg; ///< 0xEE0
    u8 m_unkee8[16]; ///< 0xEE8
    s64 m_pRing; ///< 0xEF8
    u8 m_unkf00[8]; ///< 0xF00
    s64 m_unkf08; ///< 0xF08
    s64 m_pCore; ///< 0xF10
    s32 m_unkf18; ///< 0xF18
    u8 m_unkf1c[4]; ///< 0xF1C
    s64 m_unkf20; ///< 0xF20
    s64 m_pAux; ///< 0xF28
    s32 m_unkf30; ///< 0xF30
    u8 m_unkf34[4]; ///< 0xF34

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 Reset();
    virtual u64 GetCount();
    virtual s64 GetEntry(s64 a0);
    virtual s64 FindEntry(s64 a0);
    appSaveBlockTableExtra();
    ~appSaveBlockTableExtra();
};
SIZE_ASSERT(appSaveBlockTableExtra, 3896);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk8, 8);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc, 12);
OFFSET_ASSERT(appSaveBlockTableExtra, field_10, 16);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pNext, 1568);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pPrev, 1576);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk630, 1584);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk634, 1588);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnFree, 1592);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk640, 1600);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnInit, 1616);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk658, 1624);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnLoad, 1640);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk670, 1648);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnSave, 1664);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk688, 1672);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnReset, 1688);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk6a0, 1696);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnClear, 1712);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk6b8, 1720);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnCopy, 1736);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk6d0, 1744);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnMove, 1760);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk6e8, 1768);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnSwap, 1784);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk700, 1792);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnUpdate, 1808);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk718, 1816);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pPending, 1840);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk738, 1848);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pActive, 1864);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk750, 1872);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSaved, 1888);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk768, 1896);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pCached, 1912);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk780, 1920);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pShadow, 1936);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk798, 1944);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pTemp, 1960);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk7b0, 1968);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pFree, 1984);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk7c8, 1992);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSpare, 2008);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk7e0, 2016);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pLocal, 2032);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk7f8, 2040);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pRemote, 2056);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk810, 2064);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pStaged, 2080);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk828, 2088);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pQueued, 2104);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk840, 2112);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pLinked, 2128);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk858, 2136);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pChild, 2152);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk870, 2160);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pParent, 2176);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk888, 2184);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pPeer, 2200);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk8a0, 2208);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOwner, 2224);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk8b8, 2232);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSource, 2248);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk8d0, 2256);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pTarget, 2272);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk8e8, 2280);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pBackup, 2296);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk900, 2304);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pHead, 2320);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk918, 2328);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pTail, 2344);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk930, 2352);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pFirst, 2368);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk948, 2376);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pLast, 2392);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk960, 2400);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pCur, 2416);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk978, 2424);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pBegin, 2440);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk990, 2448);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pEnd, 2464);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk9a8, 2472);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pIter, 2488);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk9c0, 2496);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pRef, 2512);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk9d8, 2520);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pKey, 2536);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unk9f0, 2544);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pValue, 2560);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unka08, 2568);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pBuf, 2584);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unka20, 2592);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pData, 2608);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unka38, 2616);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pMap, 2632);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unka50, 2640);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pTable, 2656);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unka68, 2664);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pList, 2680);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unka80, 2688);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pPool, 2704);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unka98, 2712);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnDraw, 2720);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkaa8, 2728);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnStart, 2744);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkac0, 2752);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnStop, 2768);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkad8, 2776);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnPause, 2792);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkaf0, 2800);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnResume, 2816);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkb08, 2824);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnEnable, 2840);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkb20, 2848);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnDisable, 2864);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkb38, 2872);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnNotify, 2888);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkb50, 2896);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnFlush, 2912);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkb68, 2920);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pOnQuery, 2936);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkb80, 2944);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pQueue, 2968);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkba0, 2976);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pStack, 2992);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkbb8, 3000);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pRoot, 3016);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkbd0, 3024);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pBase, 3040);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkbe8, 3048);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pGroup, 3064);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc00, 3072);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSlot, 3088);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc18, 3096);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pGrid, 3112);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc30, 3120);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pEntry, 3136);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc48, 3144);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pNode, 3160);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc60, 3168);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSub, 3184);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc78, 3192);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pCtx, 3208);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkc90, 3216);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pCfg, 3232);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkca8, 3240);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pMeta, 3256);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkcc0, 3264);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pHash, 3280);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkcd8, 3288);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pIndex, 3304);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkcf0, 3312);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pLayer, 3328);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkd08, 3336);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pTrack, 3352);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkd20, 3360);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pUser, 3376);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkd38, 3384);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pFrame, 3400);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkd50, 3408);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSeq, 3424);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkd68, 3432);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pStream, 3448);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkd80, 3456);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pCursor, 3472);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkd98, 3480);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pHandle, 3496);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkdb0, 3504);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pMarker, 3520);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkdc8, 3528);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pTag, 3544);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkde0, 3552);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pGuard, 3568);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkdf8, 3576);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pPatch, 3592);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unke10, 3600);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pHook, 3616);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unke28, 3624);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pPair, 3640);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unke40, 3648);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pMirror, 3664);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unke58, 3672);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSnap, 3688);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unke70, 3696);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pCopy, 3712);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unke88, 3720);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pDelta, 3736);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkea0, 3744);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pTrail, 3760);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkeb8, 3768);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSpan, 3784);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unked0, 3792);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pSeg, 3808);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkee8, 3816);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pRing, 3832);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkf00, 3840);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkf08, 3848);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pCore, 3856);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkf18, 3864);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkf1c, 3868);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkf20, 3872);
OFFSET_ASSERT(appSaveBlockTableExtra, m_pAux, 3880);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkf30, 3888);
OFFSET_ASSERT(appSaveBlockTableExtra, m_unkf34, 3892);

/// Size 0x468.
class appSaveBlockTableExtraItem
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s32 m_unk28; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s32 m_unk40; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s32 m_unk58; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s32 m_unk70; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s32 m_unk88; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    s32 m_unka0; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_unka8; ///< 0xA8
    s64 m_unkb0; ///< 0xB0
    s32 m_unkb8; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_unkc0; ///< 0xC0
    s64 m_unkc8; ///< 0xC8
    s32 m_unkd0; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s64 m_unkd8; ///< 0xD8
    s64 m_unke0; ///< 0xE0
    s32 m_unke8; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC
    s64 m_unkf0; ///< 0xF0
    s64 m_unkf8; ///< 0xF8
    s32 m_unk100; ///< 0x100
    u8 m_unk104[4]; ///< 0x104
    s64 m_unk108; ///< 0x108
    s64 m_unk110; ///< 0x110
    s32 m_unk118; ///< 0x118
    u8 m_unk11c[4]; ///< 0x11C
    s64 m_unk120; ///< 0x120
    s64 m_unk128; ///< 0x128
    s32 m_unk130; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    s64 m_unk138; ///< 0x138
    s64 m_unk140; ///< 0x140
    s32 m_unk148; ///< 0x148
    u8 m_unk14c[4]; ///< 0x14C
    s64 m_unk150; ///< 0x150
    s64 m_unk158; ///< 0x158
    s32 m_unk160; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    s64 m_unk168; ///< 0x168
    s64 m_unk170; ///< 0x170
    s32 m_unk178; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    s64 m_unk180; ///< 0x180
    s64 m_unk188; ///< 0x188
    s32 m_unk190; ///< 0x190
    u8 m_unk194[4]; ///< 0x194
    s64 m_unk198; ///< 0x198
    s64 m_unk1a0; ///< 0x1A0
    s32 m_unk1a8; ///< 0x1A8
    u8 m_unk1ac[4]; ///< 0x1AC
    s64 m_unk1b0; ///< 0x1B0
    s64 m_unk1b8; ///< 0x1B8
    s32 m_unk1c0; ///< 0x1C0
    u8 m_unk1c4[4]; ///< 0x1C4
    s64 m_unk1c8; ///< 0x1C8
    s64 m_unk1d0; ///< 0x1D0
    s32 m_unk1d8; ///< 0x1D8
    u8 m_unk1dc[4]; ///< 0x1DC
    s64 m_unk1e0; ///< 0x1E0
    s64 m_unk1e8; ///< 0x1E8
    s32 m_unk1f0; ///< 0x1F0
    u8 m_unk1f4[4]; ///< 0x1F4
    s64 m_unk1f8; ///< 0x1F8
    s64 m_unk200; ///< 0x200
    s32 m_unk208; ///< 0x208
    u8 m_unk20c[4]; ///< 0x20C
    s64 m_unk210; ///< 0x210
    s64 m_unk218; ///< 0x218
    s32 m_unk220; ///< 0x220
    u8 m_unk224[4]; ///< 0x224
    s64 m_unk228; ///< 0x228
    s64 m_unk230; ///< 0x230
    s32 m_unk238; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_unk240; ///< 0x240
    s64 m_unk248; ///< 0x248
    s32 m_unk250; ///< 0x250
    u8 m_unk254[4]; ///< 0x254
    s64 m_unk258; ///< 0x258
    s64 m_unk260; ///< 0x260
    s32 m_unk268; ///< 0x268
    u8 m_unk26c[4]; ///< 0x26C
    s64 m_unk270; ///< 0x270
    s64 m_unk278; ///< 0x278
    s32 m_unk280; ///< 0x280
    u8 m_unk284[4]; ///< 0x284
    s64 m_unk288; ///< 0x288
    s64 m_unk290; ///< 0x290
    s32 m_unk298; ///< 0x298
    u8 m_unk29c[4]; ///< 0x29C
    s64 m_unk2a0; ///< 0x2A0
    s64 m_unk2a8; ///< 0x2A8
    s32 m_unk2b0; ///< 0x2B0
    u8 m_unk2b4[4]; ///< 0x2B4
    s64 m_unk2b8; ///< 0x2B8
    s64 m_unk2c0; ///< 0x2C0
    s32 m_unk2c8; ///< 0x2C8
    u8 m_unk2cc[4]; ///< 0x2CC
    s64 m_unk2d0; ///< 0x2D0
    s64 m_unk2d8; ///< 0x2D8
    s32 m_unk2e0; ///< 0x2E0
    u8 m_unk2e4[4]; ///< 0x2E4
    s64 m_unk2e8; ///< 0x2E8
    s64 m_unk2f0; ///< 0x2F0
    s32 m_unk2f8; ///< 0x2F8
    u8 m_unk2fc[4]; ///< 0x2FC
    s64 m_unk300; ///< 0x300
    s64 m_unk308; ///< 0x308
    s32 m_unk310; ///< 0x310
    u8 m_unk314[4]; ///< 0x314
    s64 m_unk318; ///< 0x318
    s64 m_unk320; ///< 0x320
    s32 m_unk328; ///< 0x328
    u8 m_unk32c[4]; ///< 0x32C
    s64 m_unk330; ///< 0x330
    s64 m_unk338; ///< 0x338
    s32 m_unk340; ///< 0x340
    u8 m_unk344[4]; ///< 0x344
    s64 m_unk348; ///< 0x348
    s64 m_unk350; ///< 0x350
    s32 m_unk358; ///< 0x358
    u8 m_unk35c[4]; ///< 0x35C
    s64 m_unk360; ///< 0x360
    s64 m_unk368; ///< 0x368
    s32 m_unk370; ///< 0x370
    u8 m_unk374[4]; ///< 0x374
    s64 m_unk378; ///< 0x378
    s64 m_unk380; ///< 0x380
    s32 m_unk388; ///< 0x388
    u8 m_unk38c[4]; ///< 0x38C
    s64 m_unk390; ///< 0x390
    s64 m_unk398; ///< 0x398
    s32 m_unk3a0; ///< 0x3A0
    u8 m_unk3a4[4]; ///< 0x3A4
    s64 m_unk3a8; ///< 0x3A8
    s64 m_unk3b0; ///< 0x3B0
    s32 m_unk3b8; ///< 0x3B8
    u8 m_unk3bc[4]; ///< 0x3BC
    s64 m_unk3c0; ///< 0x3C0
    s64 m_unk3c8; ///< 0x3C8
    s32 m_unk3d0; ///< 0x3D0
    u8 m_unk3d4[4]; ///< 0x3D4
    s64 m_unk3d8; ///< 0x3D8
    s64 m_unk3e0; ///< 0x3E0
    s32 m_unk3e8; ///< 0x3E8
    u8 m_unk3ec[4]; ///< 0x3EC
    s64 m_unk3f0; ///< 0x3F0
    s64 m_unk3f8; ///< 0x3F8
    s32 m_unk400; ///< 0x400
    u8 m_unk404[4]; ///< 0x404
    s64 m_unk408; ///< 0x408
    s64 m_unk410; ///< 0x410
    s32 m_unk418; ///< 0x418
    u8 m_unk41c[4]; ///< 0x41C
    s64 m_unk420; ///< 0x420
    s64 m_unk428; ///< 0x428
    s32 m_unk430; ///< 0x430
    u8 m_unk434[4]; ///< 0x434
    s64 m_unk438; ///< 0x438
    s64 m_unk440; ///< 0x440
    s32 m_unk448; ///< 0x448
    u8 m_unk44c[4]; ///< 0x44C
    s64 m_unk450; ///< 0x450
    s64 m_unk458; ///< 0x458
    s32 m_unk460; ///< 0x460
    u8 m_unk464[4]; ///< 0x464

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapByteOrder();
    appSaveBlockTableExtraItem();
};
SIZE_ASSERT(appSaveBlockTableExtraItem, 1128);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_Count, 16);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk14, 20);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk18, 24);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk20, 32);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk28, 40);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2c, 44);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk30, 48);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk38, 56);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk40, 64);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk44, 68);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk48, 72);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk50, 80);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk58, 88);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk5c, 92);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk60, 96);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk68, 104);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk70, 112);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk74, 116);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk78, 120);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk80, 128);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk88, 136);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk8c, 140);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk90, 144);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk98, 152);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unka0, 160);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unka4, 164);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unka8, 168);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkb0, 176);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkb8, 184);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkbc, 188);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkc0, 192);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkc8, 200);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkd0, 208);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkd4, 212);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkd8, 216);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unke0, 224);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unke8, 232);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkec, 236);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkf0, 240);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unkf8, 248);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk100, 256);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk104, 260);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk108, 264);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk110, 272);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk118, 280);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk11c, 284);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk120, 288);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk128, 296);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk130, 304);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk134, 308);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk138, 312);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk140, 320);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk148, 328);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk14c, 332);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk150, 336);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk158, 344);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk160, 352);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk164, 356);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk168, 360);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk170, 368);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk178, 376);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk17c, 380);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk180, 384);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk188, 392);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk190, 400);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk194, 404);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk198, 408);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1a0, 416);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1a8, 424);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1ac, 428);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1b0, 432);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1b8, 440);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1c0, 448);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1c4, 452);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1c8, 456);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1d0, 464);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1d8, 472);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1dc, 476);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1e0, 480);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1e8, 488);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1f0, 496);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1f4, 500);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk1f8, 504);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk200, 512);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk208, 520);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk20c, 524);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk210, 528);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk218, 536);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk220, 544);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk224, 548);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk228, 552);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk230, 560);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk238, 568);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk23c, 572);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk240, 576);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk248, 584);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk250, 592);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk254, 596);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk258, 600);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk260, 608);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk268, 616);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk26c, 620);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk270, 624);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk278, 632);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk280, 640);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk284, 644);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk288, 648);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk290, 656);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk298, 664);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk29c, 668);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2a0, 672);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2a8, 680);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2b0, 688);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2b4, 692);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2b8, 696);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2c0, 704);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2c8, 712);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2cc, 716);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2d0, 720);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2d8, 728);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2e0, 736);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2e4, 740);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2e8, 744);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2f0, 752);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2f8, 760);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk2fc, 764);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk300, 768);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk308, 776);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk310, 784);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk314, 788);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk318, 792);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk320, 800);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk328, 808);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk32c, 812);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk330, 816);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk338, 824);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk340, 832);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk344, 836);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk348, 840);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk350, 848);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk358, 856);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk35c, 860);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk360, 864);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk368, 872);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk370, 880);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk374, 884);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk378, 888);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk380, 896);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk388, 904);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk38c, 908);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk390, 912);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk398, 920);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3a0, 928);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3a4, 932);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3a8, 936);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3b0, 944);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3b8, 952);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3bc, 956);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3c0, 960);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3c8, 968);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3d0, 976);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3d4, 980);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3d8, 984);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3e0, 992);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3e8, 1000);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3f0, 1008);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk3f8, 1016);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk400, 1024);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk404, 1028);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk408, 1032);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk410, 1040);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk418, 1048);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk41c, 1052);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk420, 1056);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk428, 1064);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk430, 1072);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk434, 1076);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk438, 1080);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk440, 1088);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk448, 1096);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk44c, 1100);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk450, 1104);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk458, 1112);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk460, 1120);
OFFSET_ASSERT(appSaveBlockTableExtraItem, m_unk464, 1124);

/// Size 0x468.
class appSaveBlockTableExtraItem_tag
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_SlotId; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 m_pEntry1; ///< 0x18
    s64 m_pLink1; ///< 0x20
    s32 m_State1; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 m_pEntry2; ///< 0x30
    s64 m_pLink2; ///< 0x38
    s32 m_State2; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 m_pEntry3; ///< 0x48
    s64 m_pLink3; ///< 0x50
    s32 m_State3; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 m_pEntry4; ///< 0x60
    s64 m_pLink4; ///< 0x68
    s32 m_State4; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 m_pEntry5; ///< 0x78
    s64 m_pLink5; ///< 0x80
    s32 m_State5; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 m_pEntry6; ///< 0x90
    s64 m_pLink6; ///< 0x98
    s32 m_State6; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s64 m_pEntry7; ///< 0xA8
    s64 m_pLink7; ///< 0xB0
    s32 m_State7; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s64 m_pEntry8; ///< 0xC0
    s64 m_pLink8; ///< 0xC8
    s32 m_State8; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s64 m_pEntry9; ///< 0xD8
    s64 m_pLink9; ///< 0xE0
    s32 m_State9; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 m_pEntry10; ///< 0xF0
    s64 m_pLink10; ///< 0xF8
    s32 m_State10; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 m_pEntry11; ///< 0x108
    s64 m_pLink11; ///< 0x110
    s32 m_State11; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s64 m_pEntry12; ///< 0x120
    s64 m_pLink12; ///< 0x128
    s32 m_State12; ///< 0x130
    u8 unk134[4]; ///< 0x134
    s64 m_pEntry13; ///< 0x138
    s64 m_pLink13; ///< 0x140
    s32 m_State13; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s64 m_pEntry14; ///< 0x150
    s64 m_pLink14; ///< 0x158
    s32 m_State14; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s64 m_pEntry15; ///< 0x168
    s64 m_pLink15; ///< 0x170
    s32 m_State15; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    s64 m_pEntry16; ///< 0x180
    s64 m_pLink16; ///< 0x188
    s32 m_State16; ///< 0x190
    u8 unk194[4]; ///< 0x194
    s64 m_pEntry17; ///< 0x198
    s64 m_pLink17; ///< 0x1A0
    s32 m_State17; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s64 m_pEntry18; ///< 0x1B0
    s64 m_pLink18; ///< 0x1B8
    s32 m_State18; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    s64 m_pEntry19; ///< 0x1C8
    s64 m_pLink19; ///< 0x1D0
    s32 m_State19; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    s64 m_pEntry20; ///< 0x1E0
    s64 m_pLink20; ///< 0x1E8
    s32 m_State20; ///< 0x1F0
    u8 unk1f4[4]; ///< 0x1F4
    s64 m_pEntry21; ///< 0x1F8
    s64 m_pLink21; ///< 0x200
    s32 m_State21; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s64 m_pEntry22; ///< 0x210
    s64 m_pLink22; ///< 0x218
    s32 m_State22; ///< 0x220
    u8 unk224[4]; ///< 0x224
    s64 m_pEntry23; ///< 0x228
    s64 m_pLink23; ///< 0x230
    s32 m_State23; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    s64 m_pEntry24; ///< 0x240
    s64 m_pLink24; ///< 0x248
    s32 m_State24; ///< 0x250
    u8 unk254[4]; ///< 0x254
    s64 m_pEntry25; ///< 0x258
    s64 m_pLink25; ///< 0x260
    s32 m_State25; ///< 0x268
    u8 unk26c[4]; ///< 0x26C
    s64 m_pEntry26; ///< 0x270
    s64 m_pLink26; ///< 0x278
    s32 m_State26; ///< 0x280
    u8 unk284[4]; ///< 0x284
    s64 m_pEntry27; ///< 0x288
    s64 m_pLink27; ///< 0x290
    s32 m_State27; ///< 0x298
    u8 unk29c[4]; ///< 0x29C
    s64 m_pEntry28; ///< 0x2A0
    s64 m_pLink28; ///< 0x2A8
    s32 m_State28; ///< 0x2B0
    u8 unk2b4[4]; ///< 0x2B4
    s64 m_pEntry29; ///< 0x2B8
    s64 m_pLink29; ///< 0x2C0
    s32 m_State29; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    s64 m_pEntry30; ///< 0x2D0
    s64 m_pLink30; ///< 0x2D8
    s32 m_State30; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    s64 m_pEntry31; ///< 0x2E8
    s64 m_pLink31; ///< 0x2F0
    s32 m_State31; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s64 m_pEntry32; ///< 0x300
    s64 m_pLink32; ///< 0x308
    s32 m_State32; ///< 0x310
    u8 unk314[4]; ///< 0x314
    s64 m_pEntry33; ///< 0x318
    s64 m_pLink33; ///< 0x320
    s32 m_State33; ///< 0x328
    u8 unk32c[4]; ///< 0x32C
    s64 m_pEntry34; ///< 0x330
    s64 m_pLink34; ///< 0x338
    s32 m_State34; ///< 0x340
    u8 unk344[4]; ///< 0x344
    s64 m_pEntry35; ///< 0x348
    s64 m_pLink35; ///< 0x350
    s32 m_State35; ///< 0x358
    u8 unk35c[4]; ///< 0x35C
    s64 m_pEntry36; ///< 0x360
    s64 m_pLink36; ///< 0x368
    s32 m_State36; ///< 0x370
    u8 unk374[4]; ///< 0x374
    s64 m_pEntry37; ///< 0x378
    s64 m_pLink37; ///< 0x380
    s32 m_State37; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s64 m_pEntry38; ///< 0x390
    s64 m_pLink38; ///< 0x398
    s32 m_State38; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    s64 m_pEntry39; ///< 0x3A8
    s64 m_pLink39; ///< 0x3B0
    s32 m_State39; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    s64 m_pEntry40; ///< 0x3C0
    s64 m_pLink40; ///< 0x3C8
    s32 m_State40; ///< 0x3D0
    u8 unk3d4[4]; ///< 0x3D4
    s64 m_pEntry41; ///< 0x3D8
    s64 m_pLink41; ///< 0x3E0
    s32 m_State41; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 m_pEntry42; ///< 0x3F0
    s64 m_pLink42; ///< 0x3F8
    s32 m_State42; ///< 0x400
    u8 unk404[4]; ///< 0x404
    s64 m_pEntry43; ///< 0x408
    s64 m_pLink43; ///< 0x410
    s32 m_State43; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    s64 m_pEntry44; ///< 0x420
    s64 m_pLink44; ///< 0x428
    s32 m_State44; ///< 0x430
    u8 unk434[4]; ///< 0x434
    s64 m_pEntry45; ///< 0x438
    s64 m_pLink45; ///< 0x440
    s32 m_State45; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s64 m_pEntry46; ///< 0x450
    s64 m_pLink46; ///< 0x458
    s32 m_State46; ///< 0x460
    u8 unk464[4]; ///< 0x464

    virtual ~appSaveBlockTableExtraItem_tag();
};
SIZE_ASSERT(appSaveBlockTableExtraItem_t, 1128);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_SlotId, 16);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk14, 20);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry1, 24);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink1, 32);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State1, 40);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk2c, 44);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry2, 48);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink2, 56);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State2, 64);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk44, 68);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry3, 72);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink3, 80);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State3, 88);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk5c, 92);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry4, 96);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink4, 104);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State4, 112);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk74, 116);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry5, 120);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink5, 128);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State5, 136);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk8c, 140);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry6, 144);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink6, 152);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State6, 160);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unka4, 164);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry7, 168);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink7, 176);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State7, 184);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unkbc, 188);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry8, 192);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink8, 200);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State8, 208);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unkd4, 212);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry9, 216);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink9, 224);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State9, 232);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unkec, 236);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry10, 240);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink10, 248);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State10, 256);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk104, 260);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry11, 264);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink11, 272);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State11, 280);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk11c, 284);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry12, 288);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink12, 296);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State12, 304);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk134, 308);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry13, 312);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink13, 320);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State13, 328);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk14c, 332);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry14, 336);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink14, 344);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State14, 352);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk164, 356);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry15, 360);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink15, 368);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State15, 376);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk17c, 380);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry16, 384);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink16, 392);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State16, 400);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk194, 404);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry17, 408);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink17, 416);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State17, 424);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk1ac, 428);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry18, 432);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink18, 440);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State18, 448);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk1c4, 452);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry19, 456);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink19, 464);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State19, 472);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk1dc, 476);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry20, 480);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink20, 488);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State20, 496);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk1f4, 500);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry21, 504);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink21, 512);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State21, 520);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk20c, 524);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry22, 528);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink22, 536);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State22, 544);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk224, 548);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry23, 552);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink23, 560);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State23, 568);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk23c, 572);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry24, 576);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink24, 584);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State24, 592);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk254, 596);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry25, 600);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink25, 608);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State25, 616);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk26c, 620);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry26, 624);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink26, 632);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State26, 640);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk284, 644);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry27, 648);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink27, 656);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State27, 664);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk29c, 668);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry28, 672);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink28, 680);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State28, 688);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk2b4, 692);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry29, 696);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink29, 704);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State29, 712);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk2cc, 716);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry30, 720);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink30, 728);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State30, 736);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk2e4, 740);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry31, 744);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink31, 752);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State31, 760);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk2fc, 764);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry32, 768);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink32, 776);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State32, 784);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk314, 788);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry33, 792);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink33, 800);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State33, 808);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk32c, 812);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry34, 816);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink34, 824);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State34, 832);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk344, 836);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry35, 840);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink35, 848);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State35, 856);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk35c, 860);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry36, 864);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink36, 872);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State36, 880);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk374, 884);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry37, 888);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink37, 896);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State37, 904);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk38c, 908);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry38, 912);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink38, 920);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State38, 928);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk3a4, 932);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry39, 936);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink39, 944);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State39, 952);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk3bc, 956);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry40, 960);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink40, 968);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State40, 976);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk3d4, 980);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry41, 984);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink41, 992);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State41, 1000);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry42, 1008);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink42, 1016);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State42, 1024);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk404, 1028);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry43, 1032);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink43, 1040);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State43, 1048);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk41c, 1052);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry44, 1056);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink44, 1064);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State44, 1072);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk434, 1076);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry45, 1080);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink45, 1088);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State45, 1096);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk44c, 1100);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pEntry46, 1104);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_pLink46, 1112);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, m_State46, 1120);
OFFSET_ASSERT(appSaveBlockTableExtraItem_t, unk464, 1124);
