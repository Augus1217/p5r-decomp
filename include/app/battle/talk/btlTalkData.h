#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
union TalkLoader_10_u
{
    u8 b[1152];
    s64 q[144];
};
}
SIZE_ASSERT(btl_TalkLoader_10_u, 1152);
OFFSET_ASSERT(btl_TalkLoader_10_u, b, 0);
OFFSET_ASSERT(btl_TalkLoader_10_u, q, 0);

namespace btl { 
union TalkLoader_490_u
{
    u8 b[544];
    s64 q[68];
};
}
SIZE_ASSERT(btl_TalkLoader_490_u, 544);
OFFSET_ASSERT(btl_TalkLoader_490_u, b, 0);
OFFSET_ASSERT(btl_TalkLoader_490_u, q, 0);

namespace btl { 
struct TalkLoader
{
    void *_vptr_;
    btl_Package *m_pPackage;
    btl_TalkLoader_10_u m_pCutscene;
    btl_TalkLoader_490_u m_NodeTarget;
    s64 m_pPak;
    s64 m_pPakSub;
    u8 m_IsLoaded;
    u8 unk6c1[31];
    s64 m_pEffectBody;
    u8 unk6e8[24];
    s64 m_pEffectHead;
    u8 unk708[24];
    s64 m_pEffectArm;
    u8 unk728[24];
    s64 m_pEffectLeg;
    u8 unk748[24];
    s64 m_pEffectAura;
    u8 unk768[24];
    s64 m_pEffectGlow;
    u8 unk788[24];
    s64 m_pEffectSpark;
    u8 unk7a8[24];
    s64 m_pEffectTrail;
    u8 unk7c8[24];
    s64 m_pEffectDust;
    u8 unk7e8[24];
    s64 m_pEffectRing;
    u8 unk808[24];
    s64 m_pEffectFlash;
    u8 unk828[8];
    void *m_pFile;
    void *m_pEnFile;
    u8 m_isEnemy;
    u8 unk841[7];
    TalkLoader(btl_Package*pkg);
    ~TalkLoader();
    void Load();
    void LoadEnemy();
    char IsLoaded();
    char IsCutSceneLoaded();
    void GetCutScene(unsigned int a0);
    void SetCutScene();
};
}
SIZE_ASSERT(btl_TalkLoader, 2120);
OFFSET_ASSERT(btl_TalkLoader, _vptr_, 0);
OFFSET_ASSERT(btl_TalkLoader, m_pPackage, 8);
OFFSET_ASSERT(btl_TalkLoader, m_pCutscene, 16);
OFFSET_ASSERT(btl_TalkLoader, m_NodeTarget, 1168);
OFFSET_ASSERT(btl_TalkLoader, m_pPak, 1712);
OFFSET_ASSERT(btl_TalkLoader, m_pPakSub, 1720);
OFFSET_ASSERT(btl_TalkLoader, m_IsLoaded, 1728);
OFFSET_ASSERT(btl_TalkLoader, unk6c1, 1729);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectBody, 1760);
OFFSET_ASSERT(btl_TalkLoader, unk6e8, 1768);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectHead, 1792);
OFFSET_ASSERT(btl_TalkLoader, unk708, 1800);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectArm, 1824);
OFFSET_ASSERT(btl_TalkLoader, unk728, 1832);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectLeg, 1856);
OFFSET_ASSERT(btl_TalkLoader, unk748, 1864);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectAura, 1888);
OFFSET_ASSERT(btl_TalkLoader, unk768, 1896);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectGlow, 1920);
OFFSET_ASSERT(btl_TalkLoader, unk788, 1928);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectSpark, 1952);
OFFSET_ASSERT(btl_TalkLoader, unk7a8, 1960);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectTrail, 1984);
OFFSET_ASSERT(btl_TalkLoader, unk7c8, 1992);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectDust, 2016);
OFFSET_ASSERT(btl_TalkLoader, unk7e8, 2024);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectRing, 2048);
OFFSET_ASSERT(btl_TalkLoader, unk808, 2056);
OFFSET_ASSERT(btl_TalkLoader, m_pEffectFlash, 2080);
OFFSET_ASSERT(btl_TalkLoader, unk828, 2088);
OFFSET_ASSERT(btl_TalkLoader, m_pFile, 2096);
OFFSET_ASSERT(btl_TalkLoader, m_pEnFile, 2104);
OFFSET_ASSERT(btl_TalkLoader, m_isEnemy, 2112);
OFFSET_ASSERT(btl_TalkLoader, unk841, 2113);

struct btlTalkDataTable_tag
{
    virtual ~btlTalkDataTable_tag();
};
SIZE_ASSERT(btlTalkDataTable_tag, 8);

struct btlTalkDataTabletagvtbl_tag
{
    void *vf0;
    s64(*vf1)(btlTalkDataTable_tag *);
};
SIZE_ASSERT(btlTalkDataTabletagvtbl_tag, 16);
OFFSET_ASSERT(btlTalkDataTabletagvtbl_tag, vf0, 0);
OFFSET_ASSERT(btlTalkDataTabletagvtbl_tag, vf1, 8);

struct btlTalkLoaderState_tag
{
    u8 unk0[1712];
    s64 pPakFile;
    s64 pPakFileNext;
};
SIZE_ASSERT(btlTalkLoaderState_tag, 1728);
OFFSET_ASSERT(btlTalkLoaderState_tag, unk0, 0);
OFFSET_ASSERT(btlTalkLoaderState_tag, pPakFile, 1712);
OFFSET_ASSERT(btlTalkLoaderState_tag, pPakFileNext, 1720);

extern "C" {
s64 btlTalkDataEntriesRelease(btlTalkDataTable_tag *table);
s64 btlTalkDataPushTextSource(s64 result, btlTalkDataSourceList *pList, u32 index);
}
