#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x480.
union TalkLoader_10_u
{
    u8 b[1152]; ///< 0x0
    s64 q[144]; ///< 0x0
};
}
SIZE_ASSERT(btl::TalkLoader_10_u, 1152);
OFFSET_ASSERT(btl::TalkLoader_10_u, b, 0);
OFFSET_ASSERT(btl::TalkLoader_10_u, q, 0);

namespace btl { 
/// Size 0x220.
union TalkLoader_490_u
{
    u8 b[544]; ///< 0x0
    s64 q[68]; ///< 0x0
};
}
SIZE_ASSERT(btl::TalkLoader_490_u, 544);
OFFSET_ASSERT(btl::TalkLoader_490_u, b, 0);
OFFSET_ASSERT(btl::TalkLoader_490_u, q, 0);

namespace btl { 
/// Size 0x848.
class TalkLoader : public gfw::MemObject
{
public:
    btl::Package *m_pPackage; ///< 0x8
    btl::TalkLoader_10_u m_pCutscene; ///< 0x10
    btl::TalkLoader_490_u m_NodeTarget; ///< 0x490
    PAK_FILE *m_pPak; ///< 0x6B0
    PAK_FILE *m_pPakSub; ///< 0x6B8
    u8 m_IsLoaded; ///< 0x6C0
    u8 unk6c1[7]; ///< 0x6C1
    s64 m_BodyRef; ///< 0x6C8
    s64 m_BodyRefAux; ///< 0x6D0
    s64 m_BodyRefTail; ///< 0x6D8
    s64 m_pEffectBody; ///< 0x6E0
    s64 m_HeadRef; ///< 0x6E8
    s64 m_HeadRefAux; ///< 0x6F0
    s64 m_HeadRefTail; ///< 0x6F8
    s64 m_pEffectHead; ///< 0x700
    s64 m_ArmRef; ///< 0x708
    s64 m_ArmRefAux; ///< 0x710
    s64 m_ArmRefTail; ///< 0x718
    s64 m_pEffectArm; ///< 0x720
    s64 m_LegRef; ///< 0x728
    s64 m_LegRefAux; ///< 0x730
    s64 m_LegRefTail; ///< 0x738
    s64 m_pEffectLeg; ///< 0x740
    s64 m_AuraRef; ///< 0x748
    s64 m_AuraRefAux; ///< 0x750
    s64 m_AuraRefTail; ///< 0x758
    s64 m_pEffectAura; ///< 0x760
    s64 m_GlowRef; ///< 0x768
    s64 m_GlowRefAux; ///< 0x770
    s64 m_GlowRefTail; ///< 0x778
    s64 m_pEffectGlow; ///< 0x780
    s64 m_SparkRef; ///< 0x788
    s64 m_SparkRefAux; ///< 0x790
    s64 m_SparkRefTail; ///< 0x798
    s64 m_pEffectSpark; ///< 0x7A0
    s64 m_TrailRef; ///< 0x7A8
    s64 m_TrailRefAux; ///< 0x7B0
    s64 m_TrailRefTail; ///< 0x7B8
    s64 m_pEffectTrail; ///< 0x7C0
    s64 m_DustRef; ///< 0x7C8
    s64 m_DustRefAux; ///< 0x7D0
    s64 m_DustRefTail; ///< 0x7D8
    s64 m_pEffectDust; ///< 0x7E0
    s64 m_RingRef; ///< 0x7E8
    s64 m_RingRefAux; ///< 0x7F0
    s64 m_RingRefTail; ///< 0x7F8
    s64 m_pEffectRing; ///< 0x800
    s64 m_FlashRef; ///< 0x808
    s64 m_FlashRefAux; ///< 0x810
    s64 m_FlashRefTail; ///< 0x818
    s64 m_pEffectFlash; ///< 0x820
    s64 m_EffectRef; ///< 0x828
    void *m_pFile; ///< 0x830
    void *m_pEnFile; ///< 0x838
    u8 m_isEnemy; ///< 0x840
    u8 unk841[7]; ///< 0x841

    virtual ~TalkLoader();
    TalkLoader(btl::Package *pkg);
    void Load();
    void LoadEnemy();
    char IsLoaded();
    char IsCutSceneLoaded();
    void GetCutScene(u32 a0);
    void SetCutScene();
};
}
SIZE_ASSERT(btl::TalkLoader, 2120);
OFFSET_ASSERT(btl::TalkLoader, m_pPackage, 8);
OFFSET_ASSERT(btl::TalkLoader, m_pCutscene, 16);
OFFSET_ASSERT(btl::TalkLoader, m_NodeTarget, 1168);
OFFSET_ASSERT(btl::TalkLoader, m_pPak, 1712);
OFFSET_ASSERT(btl::TalkLoader, m_pPakSub, 1720);
OFFSET_ASSERT(btl::TalkLoader, m_IsLoaded, 1728);
OFFSET_ASSERT(btl::TalkLoader, unk6c1, 1729);
OFFSET_ASSERT(btl::TalkLoader, m_BodyRef, 1736);
OFFSET_ASSERT(btl::TalkLoader, m_BodyRefAux, 1744);
OFFSET_ASSERT(btl::TalkLoader, m_BodyRefTail, 1752);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectBody, 1760);
OFFSET_ASSERT(btl::TalkLoader, m_HeadRef, 1768);
OFFSET_ASSERT(btl::TalkLoader, m_HeadRefAux, 1776);
OFFSET_ASSERT(btl::TalkLoader, m_HeadRefTail, 1784);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectHead, 1792);
OFFSET_ASSERT(btl::TalkLoader, m_ArmRef, 1800);
OFFSET_ASSERT(btl::TalkLoader, m_ArmRefAux, 1808);
OFFSET_ASSERT(btl::TalkLoader, m_ArmRefTail, 1816);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectArm, 1824);
OFFSET_ASSERT(btl::TalkLoader, m_LegRef, 1832);
OFFSET_ASSERT(btl::TalkLoader, m_LegRefAux, 1840);
OFFSET_ASSERT(btl::TalkLoader, m_LegRefTail, 1848);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectLeg, 1856);
OFFSET_ASSERT(btl::TalkLoader, m_AuraRef, 1864);
OFFSET_ASSERT(btl::TalkLoader, m_AuraRefAux, 1872);
OFFSET_ASSERT(btl::TalkLoader, m_AuraRefTail, 1880);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectAura, 1888);
OFFSET_ASSERT(btl::TalkLoader, m_GlowRef, 1896);
OFFSET_ASSERT(btl::TalkLoader, m_GlowRefAux, 1904);
OFFSET_ASSERT(btl::TalkLoader, m_GlowRefTail, 1912);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectGlow, 1920);
OFFSET_ASSERT(btl::TalkLoader, m_SparkRef, 1928);
OFFSET_ASSERT(btl::TalkLoader, m_SparkRefAux, 1936);
OFFSET_ASSERT(btl::TalkLoader, m_SparkRefTail, 1944);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectSpark, 1952);
OFFSET_ASSERT(btl::TalkLoader, m_TrailRef, 1960);
OFFSET_ASSERT(btl::TalkLoader, m_TrailRefAux, 1968);
OFFSET_ASSERT(btl::TalkLoader, m_TrailRefTail, 1976);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectTrail, 1984);
OFFSET_ASSERT(btl::TalkLoader, m_DustRef, 1992);
OFFSET_ASSERT(btl::TalkLoader, m_DustRefAux, 2000);
OFFSET_ASSERT(btl::TalkLoader, m_DustRefTail, 2008);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectDust, 2016);
OFFSET_ASSERT(btl::TalkLoader, m_RingRef, 2024);
OFFSET_ASSERT(btl::TalkLoader, m_RingRefAux, 2032);
OFFSET_ASSERT(btl::TalkLoader, m_RingRefTail, 2040);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectRing, 2048);
OFFSET_ASSERT(btl::TalkLoader, m_FlashRef, 2056);
OFFSET_ASSERT(btl::TalkLoader, m_FlashRefAux, 2064);
OFFSET_ASSERT(btl::TalkLoader, m_FlashRefTail, 2072);
OFFSET_ASSERT(btl::TalkLoader, m_pEffectFlash, 2080);
OFFSET_ASSERT(btl::TalkLoader, m_EffectRef, 2088);
OFFSET_ASSERT(btl::TalkLoader, m_pFile, 2096);
OFFSET_ASSERT(btl::TalkLoader, m_pEnFile, 2104);
OFFSET_ASSERT(btl::TalkLoader, m_isEnemy, 2112);
OFFSET_ASSERT(btl::TalkLoader, unk841, 2113);

/// Size 0x8.
class btlTalkDataTable_tag
{
public:
    virtual ~btlTalkDataTable_tag();
};
SIZE_ASSERT(btlTalkDataTable, 8);

/// Size 0x6C0.
typedef struct btlTalkLoaderState_tag
{
    u8 unk0[24]; ///< 0x0
    u8 targetBuf[1688]; ///< 0x18
    s64 pPakFile; ///< 0x6B0
    s64 pPakFileNext; ///< 0x6B8
} btlTalkLoaderState;
SIZE_ASSERT(btlTalkLoaderState, 1728);
OFFSET_ASSERT(btlTalkLoaderState, unk0, 0);
OFFSET_ASSERT(btlTalkLoaderState, targetBuf, 24);
OFFSET_ASSERT(btlTalkLoaderState, pPakFile, 1712);
OFFSET_ASSERT(btlTalkLoaderState, pPakFileNext, 1720);

/// Size 0x10.
typedef struct btlTalkPakEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlTalkPakEntry;
SIZE_ASSERT(btlTalkPakEntry, 16);
OFFSET_ASSERT(btlTalkPakEntry, unk0, 0);
OFFSET_ASSERT(btlTalkPakEntry, unk8, 8);

extern "C" {
s64 btlTalkDataEntriesRelease(btlTalkDataTable *table);
s64 btlTalkDataPushTextSource(s64 result, btlTalkDataSourceList *pList, u32 index);
extern btlTalkPakEntry btlTalkFileHoldupPak HIDDEN;
}
