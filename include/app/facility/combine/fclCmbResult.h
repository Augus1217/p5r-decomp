#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"
#include "app/facility/combine/fclCombineMiscEx.h"

/// Size 0x10.
union __n128
{
    u64 n128_u64[2]; ///< 0x0
    u32 n128_u32[4]; ///< 0x0
    u16 n128_u16[8]; ///< 0x0
    u8 n128_u8[16]; ///< 0x0
    s64 n128_i64[2]; ///< 0x0
    s32 n128_i32[4]; ///< 0x0
    s16 n128_i16[8]; ///< 0x0
    s8 n128_i8[16]; ///< 0x0
    f32 n128_f32[4]; ///< 0x0
    f64 n128_f64[2]; ///< 0x0
};
SIZE_ASSERT(__n128, 16);
OFFSET_ASSERT(__n128, n128_u64, 0);
OFFSET_ASSERT(__n128, n128_u32, 0);
OFFSET_ASSERT(__n128, n128_u16, 0);
OFFSET_ASSERT(__n128, n128_u8, 0);
OFFSET_ASSERT(__n128, n128_i64, 0);
OFFSET_ASSERT(__n128, n128_i32, 0);
OFFSET_ASSERT(__n128, n128_i16, 0);
OFFSET_ASSERT(__n128, n128_i8, 0);
OFFSET_ASSERT(__n128, n128_f32, 0);
OFFSET_ASSERT(__n128, n128_f64, 0);

/// Size 0x58.
struct _fclCombineWork_t
{
    u8 unk0[72]; ///< 0x0
    s64 pLowSpreadWork; ///< 0x48
    s64 pListView; ///< 0x50
};
SIZE_ASSERT(_fclCombineWork_t, 88);
OFFSET_ASSERT(_fclCombineWork_t, unk0, 0);
OFFSET_ASSERT(_fclCombineWork_t, pLowSpreadWork, 72);
OFFSET_ASSERT(_fclCombineWork_t, pListView, 80);

/// Size 0x8.
typedef struct fclCmbMiscSkillSuccessionEntry_tag
{
    s16 parentId; ///< 0x0
    s16 skillId; ///< 0x2
    s16 ruleId; ///< 0x4
    s16 entryNum; ///< 0x6
} fclCmbMiscSkillSuccessionEntry;
SIZE_ASSERT(fclCmbMiscSkillSuccessionEntry, 8);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry, parentId, 0);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry, skillId, 2);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry, ruleId, 4);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry, entryNum, 6);

/// Size 0x48.
typedef struct fclCmbRootDokubouLayout_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
} fclCmbRootDokubouLayout_t;
SIZE_ASSERT(fclCmbRootDokubouLayout_t, 72);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk0, 0);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk8, 8);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk10, 16);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk18, 24);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk20, 32);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk28, 40);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk30, 48);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk38, 56);
OFFSET_ASSERT(fclCmbRootDokubouLayout_t, unk40, 64);

/// Size 0x8.
typedef struct fclCmbRootHelpItemRef_tag
{
    fclCmbRootHelpItem *unk0; ///< 0x0
} fclCmbRootHelpItemRef;
SIZE_ASSERT(fclCmbRootHelpItemRef, 8);
OFFSET_ASSERT(fclCmbRootHelpItemRef, unk0, 0);

/// Size 0x18.
typedef struct fclCmbRootHelpItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbRootHelpItem;
SIZE_ASSERT(fclCmbRootHelpItem, 24);
OFFSET_ASSERT(fclCmbRootHelpItem, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpItem, unk10, 16);

/// Size 0x58.
typedef struct fclCmbRootHelpOwner_tag
{
    u8 unk0[80]; ///< 0x0
    fclCmbRootHelpItemRef *pObject; ///< 0x50
} fclCmbRootHelpOwner;
SIZE_ASSERT(fclCmbRootHelpOwner, 88);
OFFSET_ASSERT(fclCmbRootHelpOwner, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpOwner, pObject, 80);

/// Size 0x14.
typedef struct fclCmbRootHelpScaleEntry_tag
{
    u8 unk0[16]; ///< 0x0
    f32 scale; ///< 0x10
} fclCmbRootHelpScaleEntry;
SIZE_ASSERT(fclCmbRootHelpScaleEntry, 20);
OFFSET_ASSERT(fclCmbRootHelpScaleEntry, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpScaleEntry, scale, 16);

/// Size 0x5E8.
typedef struct fclCmbRootHelpWork_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[8]; ///< 0x8
    fclCmbRootHelpOwner *pOwner; ///< 0x10
    u8 unk18[1320]; ///< 0x18
    s16 cursor; ///< 0x540
    s16 target; ///< 0x542
    u8 unk544[8]; ///< 0x544
    s32 lastTarget; ///< 0x54C
    u8 unk550[96]; ///< 0x550
    u8 isReady; ///< 0x5B0
    u8 unk5b1[7]; ///< 0x5B1
    s32 mode; ///< 0x5B8
    u8 unk5bc[4]; ///< 0x5BC
    s64 pLayout; ///< 0x5C0
    fclCmbRootHelpScaleEntry *pScale; ///< 0x5C8
    s32 slideX; ///< 0x5D0
    f32 slideY; ///< 0x5D4
    s32 driftX; ///< 0x5D8
    f32 driftY; ///< 0x5DC
    s32 state; ///< 0x5E0
    u8 pad_5e4[4]; ///< 0x5E4
} fclCmbRootHelpWork;
SIZE_ASSERT(fclCmbRootHelpWork, 1512);
OFFSET_ASSERT(fclCmbRootHelpWork, pTask, 0);
OFFSET_ASSERT(fclCmbRootHelpWork, unk8, 8);
OFFSET_ASSERT(fclCmbRootHelpWork, pOwner, 16);
OFFSET_ASSERT(fclCmbRootHelpWork, unk18, 24);
OFFSET_ASSERT(fclCmbRootHelpWork, cursor, 1344);
OFFSET_ASSERT(fclCmbRootHelpWork, target, 1346);
OFFSET_ASSERT(fclCmbRootHelpWork, unk544, 1348);
OFFSET_ASSERT(fclCmbRootHelpWork, lastTarget, 1356);
OFFSET_ASSERT(fclCmbRootHelpWork, unk550, 1360);
OFFSET_ASSERT(fclCmbRootHelpWork, isReady, 1456);
OFFSET_ASSERT(fclCmbRootHelpWork, unk5b1, 1457);
OFFSET_ASSERT(fclCmbRootHelpWork, mode, 1464);
OFFSET_ASSERT(fclCmbRootHelpWork, unk5bc, 1468);
OFFSET_ASSERT(fclCmbRootHelpWork, pLayout, 1472);
OFFSET_ASSERT(fclCmbRootHelpWork, pScale, 1480);
OFFSET_ASSERT(fclCmbRootHelpWork, slideX, 1488);
OFFSET_ASSERT(fclCmbRootHelpWork, slideY, 1492);
OFFSET_ASSERT(fclCmbRootHelpWork, driftX, 1496);
OFFSET_ASSERT(fclCmbRootHelpWork, driftY, 1500);
OFFSET_ASSERT(fclCmbRootHelpWork, state, 1504);

/// Size 0x18.
typedef struct fclCmbRootSpreadTaskRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTask; ///< 0x10
} fclCmbRootSpreadTaskRef;
SIZE_ASSERT(fclCmbRootSpreadTaskRef, 24);
OFFSET_ASSERT(fclCmbRootSpreadTaskRef, unk0, 0);
OFFSET_ASSERT(fclCmbRootSpreadTaskRef, pTask, 16);

/// Size 0x58.
typedef struct fclCmbSkillEffectWork_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pTask; ///< 0x50
} fclCmbSkillEffectWork;
SIZE_ASSERT(fclCmbSkillEffectWork, 88);
OFFSET_ASSERT(fclCmbSkillEffectWork, unk0, 0);
OFFSET_ASSERT(fclCmbSkillEffectWork, pTask, 80);

/// Size 0x778.
typedef struct fclCombineConfWork_tag
{
    gfdTask *pTask; ///< 0x0
    s64 pSubTask; ///< 0x8
    u8 unk10[932]; ///< 0x10
    fclCmbSkillInfo skillInfo; ///< 0x3B4
    s32 pendingNum; ///< 0x53C
    u8 unk540[28]; ///< 0x540
    fclCmbMiscEntries entryInfo; ///< 0x55C
    u8 unk5ac[52]; ///< 0x5AC
    s32 state; ///< 0x5E0
    u8 unk5e4[4]; ///< 0x5E4
    s64 pUserData; ///< 0x5E8
    u8 unk5f0[8]; ///< 0x5F0
    s64 pCallback; ///< 0x5F8
    u8 unk600[368]; ///< 0x600
    s64 pModeTask; ///< 0x770
} fclCombineConfWork;
SIZE_ASSERT(fclCombineConfWork, 1912);
OFFSET_ASSERT(fclCombineConfWork, pTask, 0);
OFFSET_ASSERT(fclCombineConfWork, pSubTask, 8);
OFFSET_ASSERT(fclCombineConfWork, unk10, 16);
OFFSET_ASSERT(fclCombineConfWork, skillInfo, 948);
OFFSET_ASSERT(fclCombineConfWork, pendingNum, 1340);
OFFSET_ASSERT(fclCombineConfWork, unk540, 1344);
OFFSET_ASSERT(fclCombineConfWork, entryInfo, 1372);
OFFSET_ASSERT(fclCombineConfWork, unk5ac, 1452);
OFFSET_ASSERT(fclCombineConfWork, state, 1504);
OFFSET_ASSERT(fclCombineConfWork, unk5e4, 1508);
OFFSET_ASSERT(fclCombineConfWork, pUserData, 1512);
OFFSET_ASSERT(fclCombineConfWork, unk5f0, 1520);
OFFSET_ASSERT(fclCombineConfWork, pCallback, 1528);
OFFSET_ASSERT(fclCombineConfWork, unk600, 1536);
OFFSET_ASSERT(fclCombineConfWork, pModeTask, 1904);

/// Size 0x808.
typedef struct fclCombineResultCursorWork_tag
{
    s64 pRootTask; ///< 0x0
    s64 pResultTask; ///< 0x8
    s64 pStatusTask; ///< 0x10
    s32 unk18; ///< 0x18
    s8 flagBits; ///< 0x1C
    u8 unk1d[7]; ///< 0x1D
    u8 unk24; ///< 0x24
    u8 unk25[43]; ///< 0x25
    u8 emptyFlagBuf[5]; ///< 0x50
    u8 unk55[47]; ///< 0x55
    s32 unk84; ///< 0x84
    u8 unk88[36]; ///< 0x88
    s32 unkac; ///< 0xAC
    u8 unkb0[104]; ///< 0xB0
    s32 phase; ///< 0x118
    u8 unk11c[44]; ///< 0x11C
    u8 unk148; ///< 0x148
    u8 unk149[1003]; ///< 0x149
    s16 unk534; ///< 0x534
    s16 unk536; ///< 0x536
    u8 unk538[4]; ///< 0x538
    s32 moneyCost; ///< 0x53C
    s16 entryCount; ///< 0x540
    s16 cursorIndex; ///< 0x542
    s16 scrollOffset; ///< 0x544
    u8 unk546[2]; ///< 0x546
    s32 unk548; ///< 0x548
    s32 unk54c; ///< 0x54C
    s32 unk550; ///< 0x550
    s32 labelX; ///< 0x554
    s32 labelY; ///< 0x558
    u8 unk55c[78]; ///< 0x55C
    s16 unk5aa; ///< 0x5AA
    u8 unk5ac[4]; ///< 0x5AC
    s16 flags; ///< 0x5B0
    u8 unk5b2[6]; ///< 0x5B2
    s32 isFreeMode; ///< 0x5B8
    u8 unk5bc[4]; ///< 0x5BC
    s64 pLabelList; ///< 0x5C0
    s64 pLabelCursor; ///< 0x5C8
    u8 unk5d0[16]; ///< 0x5D0
    s32 resultMode; ///< 0x5E0
    u8 unk5e4[4]; ///< 0x5E4
    s64 unk5e8; ///< 0x5E8
    u8 unk5f0[8]; ///< 0x5F0
    s64 unk5f8; ///< 0x5F8
    u8 unk600[288]; ///< 0x600
    void *unk720; ///< 0x720
    s64 unk728; ///< 0x728
    s32 unk730; ///< 0x730
    s32 unk734; ///< 0x734
    s64 unk738; ///< 0x738
    s64 unk740; ///< 0x740
    s16 unk748; ///< 0x748
    u8 unk74a[26]; ///< 0x74A
    s32 unk764; ///< 0x764
    s16 unk768; ///< 0x768
    u8 unk76a[6]; ///< 0x76A
    s64 unk770; ///< 0x770
    u8 unk778[16]; ///< 0x778
    s16 unk788; ///< 0x788
    s16 unk78a; ///< 0x78A
    s16 unk78c; ///< 0x78C
    u8 emptyFlagSave; ///< 0x78E
    u8 unk78f; ///< 0x78F
    u8 unk790; ///< 0x790
    u8 unk791; ///< 0x791
    u8 unk792; ///< 0x792
    u8 emptyFlagA; ///< 0x793
    u8 emptyFlagB; ///< 0x794
    u8 emptyFlagC; ///< 0x795
    u8 emptyFlagD; ///< 0x796
    u8 emptyFlagE; ///< 0x797
    s32 emptyRows; ///< 0x798
    u8 unk79c[4]; ///< 0x79C
    s64 dispData; ///< 0x7A0
    s32 unk7a8; ///< 0x7A8
    s32 scriptStarted; ///< 0x7AC
    s16 unk7b0; ///< 0x7B0
    u8 unk7b2[16]; ///< 0x7B2
    s16 unk7c2; ///< 0x7C2
    s16 unk7c4; ///< 0x7C4
    s16 unk7c6; ///< 0x7C6
    s16 unk7c8; ///< 0x7C8
    s16 unk7ca; ///< 0x7CA
    s16 unk7cc; ///< 0x7CC
    s16 unk7ce; ///< 0x7CE
    s16 unk7d0; ///< 0x7D0
    s16 unk7d2; ///< 0x7D2
    s16 unk7d4; ///< 0x7D4
    s16 unk7d6; ///< 0x7D6
    s16 unk7d8; ///< 0x7D8
    s16 unk7da; ///< 0x7DA
    s16 unk7dc; ///< 0x7DC
    s16 unk7de; ///< 0x7DE
    s16 unk7e0; ///< 0x7E0
    u8 unk7e2[2]; ///< 0x7E2
    s32 unk7e4; ///< 0x7E4
    s32 unk7e8; ///< 0x7E8
    u8 pad_7ec[4]; ///< 0x7EC
    s64 unk7ec; ///< 0x7F0
    s32 unk7f4; ///< 0x7F8
    s32 unk7f8; ///< 0x7FC
    s32 unk7fc; ///< 0x800
    u8 pad_804[4]; ///< 0x804
} fclCombineResultCursorWork;
SIZE_ASSERT(fclCombineResultCursorWork, 2056);
OFFSET_ASSERT(fclCombineResultCursorWork, pRootTask, 0);
OFFSET_ASSERT(fclCombineResultCursorWork, pResultTask, 8);
OFFSET_ASSERT(fclCombineResultCursorWork, pStatusTask, 16);
OFFSET_ASSERT(fclCombineResultCursorWork, unk18, 24);
OFFSET_ASSERT(fclCombineResultCursorWork, flagBits, 28);
OFFSET_ASSERT(fclCombineResultCursorWork, unk1d, 29);
OFFSET_ASSERT(fclCombineResultCursorWork, unk24, 36);
OFFSET_ASSERT(fclCombineResultCursorWork, unk25, 37);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyFlagBuf, 80);
OFFSET_ASSERT(fclCombineResultCursorWork, unk55, 85);
OFFSET_ASSERT(fclCombineResultCursorWork, unk84, 132);
OFFSET_ASSERT(fclCombineResultCursorWork, unk88, 136);
OFFSET_ASSERT(fclCombineResultCursorWork, unkac, 172);
OFFSET_ASSERT(fclCombineResultCursorWork, unkb0, 176);
OFFSET_ASSERT(fclCombineResultCursorWork, phase, 280);
OFFSET_ASSERT(fclCombineResultCursorWork, unk11c, 284);
OFFSET_ASSERT(fclCombineResultCursorWork, unk148, 328);
OFFSET_ASSERT(fclCombineResultCursorWork, unk149, 329);
OFFSET_ASSERT(fclCombineResultCursorWork, unk534, 1332);
OFFSET_ASSERT(fclCombineResultCursorWork, unk536, 1334);
OFFSET_ASSERT(fclCombineResultCursorWork, unk538, 1336);
OFFSET_ASSERT(fclCombineResultCursorWork, moneyCost, 1340);
OFFSET_ASSERT(fclCombineResultCursorWork, entryCount, 1344);
OFFSET_ASSERT(fclCombineResultCursorWork, cursorIndex, 1346);
OFFSET_ASSERT(fclCombineResultCursorWork, scrollOffset, 1348);
OFFSET_ASSERT(fclCombineResultCursorWork, unk546, 1350);
OFFSET_ASSERT(fclCombineResultCursorWork, unk548, 1352);
OFFSET_ASSERT(fclCombineResultCursorWork, unk54c, 1356);
OFFSET_ASSERT(fclCombineResultCursorWork, unk550, 1360);
OFFSET_ASSERT(fclCombineResultCursorWork, labelX, 1364);
OFFSET_ASSERT(fclCombineResultCursorWork, labelY, 1368);
OFFSET_ASSERT(fclCombineResultCursorWork, unk55c, 1372);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5aa, 1450);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5ac, 1452);
OFFSET_ASSERT(fclCombineResultCursorWork, flags, 1456);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5b2, 1458);
OFFSET_ASSERT(fclCombineResultCursorWork, isFreeMode, 1464);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5bc, 1468);
OFFSET_ASSERT(fclCombineResultCursorWork, pLabelList, 1472);
OFFSET_ASSERT(fclCombineResultCursorWork, pLabelCursor, 1480);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5d0, 1488);
OFFSET_ASSERT(fclCombineResultCursorWork, resultMode, 1504);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5e4, 1508);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5e8, 1512);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5f0, 1520);
OFFSET_ASSERT(fclCombineResultCursorWork, unk5f8, 1528);
OFFSET_ASSERT(fclCombineResultCursorWork, unk600, 1536);
OFFSET_ASSERT(fclCombineResultCursorWork, unk720, 1824);
OFFSET_ASSERT(fclCombineResultCursorWork, unk728, 1832);
OFFSET_ASSERT(fclCombineResultCursorWork, unk730, 1840);
OFFSET_ASSERT(fclCombineResultCursorWork, unk734, 1844);
OFFSET_ASSERT(fclCombineResultCursorWork, unk738, 1848);
OFFSET_ASSERT(fclCombineResultCursorWork, unk740, 1856);
OFFSET_ASSERT(fclCombineResultCursorWork, unk748, 1864);
OFFSET_ASSERT(fclCombineResultCursorWork, unk74a, 1866);
OFFSET_ASSERT(fclCombineResultCursorWork, unk764, 1892);
OFFSET_ASSERT(fclCombineResultCursorWork, unk768, 1896);
OFFSET_ASSERT(fclCombineResultCursorWork, unk76a, 1898);
OFFSET_ASSERT(fclCombineResultCursorWork, unk770, 1904);
OFFSET_ASSERT(fclCombineResultCursorWork, unk778, 1912);
OFFSET_ASSERT(fclCombineResultCursorWork, unk788, 1928);
OFFSET_ASSERT(fclCombineResultCursorWork, unk78a, 1930);
OFFSET_ASSERT(fclCombineResultCursorWork, unk78c, 1932);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyFlagSave, 1934);
OFFSET_ASSERT(fclCombineResultCursorWork, unk78f, 1935);
OFFSET_ASSERT(fclCombineResultCursorWork, unk790, 1936);
OFFSET_ASSERT(fclCombineResultCursorWork, unk791, 1937);
OFFSET_ASSERT(fclCombineResultCursorWork, unk792, 1938);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyFlagA, 1939);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyFlagB, 1940);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyFlagC, 1941);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyFlagD, 1942);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyFlagE, 1943);
OFFSET_ASSERT(fclCombineResultCursorWork, emptyRows, 1944);
OFFSET_ASSERT(fclCombineResultCursorWork, unk79c, 1948);
OFFSET_ASSERT(fclCombineResultCursorWork, dispData, 1952);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7a8, 1960);
OFFSET_ASSERT(fclCombineResultCursorWork, scriptStarted, 1964);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7b0, 1968);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7b2, 1970);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7c2, 1986);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7c4, 1988);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7c6, 1990);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7c8, 1992);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7ca, 1994);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7cc, 1996);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7ce, 1998);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7d0, 2000);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7d2, 2002);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7d4, 2004);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7d6, 2006);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7d8, 2008);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7da, 2010);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7dc, 2012);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7de, 2014);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7e0, 2016);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7e2, 2018);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7e4, 2020);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7e8, 2024);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7ec, 2032);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7f4, 2040);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7f8, 2044);
OFFSET_ASSERT(fclCombineResultCursorWork, unk7fc, 2048);

/// Size 0x600.
typedef struct fclCombineResultDrawWork_tag
{
    u8 unk0[948]; ///< 0x0
    _fclPsSkillData_t psSkillData; ///< 0x3B4
    u8 unk53c[4]; ///< 0x53C
    s16 listCount; ///< 0x540
    s16 listCursor; ///< 0x542
    s16 listScroll; ///< 0x544
    u8 unk546[22]; ///< 0x546
    fclCmbMiscSkillSuccessionEntry skillList; ///< 0x55C
    u8 unk564[132]; ///< 0x564
    s64 pDrawTask; ///< 0x5E8
    s64 pDrawSprite; ///< 0x5F0
    s64 pDrawCell; ///< 0x5F8
} fclCombineResultDrawWork;
SIZE_ASSERT(fclCombineResultDrawWork, 1536);
OFFSET_ASSERT(fclCombineResultDrawWork, unk0, 0);
OFFSET_ASSERT(fclCombineResultDrawWork, psSkillData, 948);
OFFSET_ASSERT(fclCombineResultDrawWork, unk53c, 1340);
OFFSET_ASSERT(fclCombineResultDrawWork, listCount, 1344);
OFFSET_ASSERT(fclCombineResultDrawWork, listCursor, 1346);
OFFSET_ASSERT(fclCombineResultDrawWork, listScroll, 1348);
OFFSET_ASSERT(fclCombineResultDrawWork, unk546, 1350);
OFFSET_ASSERT(fclCombineResultDrawWork, skillList, 1372);
OFFSET_ASSERT(fclCombineResultDrawWork, unk564, 1380);
OFFSET_ASSERT(fclCombineResultDrawWork, pDrawTask, 1512);
OFFSET_ASSERT(fclCombineResultDrawWork, pDrawSprite, 1520);
OFFSET_ASSERT(fclCombineResultDrawWork, pDrawCell, 1528);

/// Size 0x5F8.
typedef struct fclCombineResultTaskState_tag
{
    gfdTask *pTask; ///< 0x0
    s64 pRootTask; ///< 0x8
    s64 pStatusTask; ///< 0x10
    s32 state; ///< 0x18
    u8 flags; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    datPersonaWork persona; ///< 0x20
    u8 unk50[868]; ///< 0x50
    fclCmbSkillInfo skillInfo; ///< 0x3B4
    s32 moneyCost; ///< 0x53C
    s16 listCount; ///< 0x540
    s16 listCursor; ///< 0x542
    s16 listScroll; ///< 0x544
    u8 unk546[18]; ///< 0x546
    s32 scrollStep; ///< 0x558
    fclCmbMiscEntries miscEntries; ///< 0x55C
    u8 unk5ac[52]; ///< 0x5AC
    s32 resultMode; ///< 0x5E0
    u8 unk5e4[4]; ///< 0x5E4
    s64 callbackArg; ///< 0x5E8
    s64 pCallback; ///< 0x5F0
} fclCombineResultTaskState;
SIZE_ASSERT(fclCombineResultTaskState, 1528);
OFFSET_ASSERT(fclCombineResultTaskState, pTask, 0);
OFFSET_ASSERT(fclCombineResultTaskState, pRootTask, 8);
OFFSET_ASSERT(fclCombineResultTaskState, pStatusTask, 16);
OFFSET_ASSERT(fclCombineResultTaskState, state, 24);
OFFSET_ASSERT(fclCombineResultTaskState, flags, 28);
OFFSET_ASSERT(fclCombineResultTaskState, unk1d, 29);
OFFSET_ASSERT(fclCombineResultTaskState, persona, 32);
OFFSET_ASSERT(fclCombineResultTaskState, unk50, 80);
OFFSET_ASSERT(fclCombineResultTaskState, skillInfo, 948);
OFFSET_ASSERT(fclCombineResultTaskState, moneyCost, 1340);
OFFSET_ASSERT(fclCombineResultTaskState, listCount, 1344);
OFFSET_ASSERT(fclCombineResultTaskState, listCursor, 1346);
OFFSET_ASSERT(fclCombineResultTaskState, listScroll, 1348);
OFFSET_ASSERT(fclCombineResultTaskState, unk546, 1350);
OFFSET_ASSERT(fclCombineResultTaskState, scrollStep, 1368);
OFFSET_ASSERT(fclCombineResultTaskState, miscEntries, 1372);
OFFSET_ASSERT(fclCombineResultTaskState, unk5ac, 1452);
OFFSET_ASSERT(fclCombineResultTaskState, resultMode, 1504);
OFFSET_ASSERT(fclCombineResultTaskState, unk5e4, 1508);
OFFSET_ASSERT(fclCombineResultTaskState, callbackArg, 1512);
OFFSET_ASSERT(fclCombineResultTaskState, pCallback, 1520);

/// Size 0x5D0.
typedef struct fclCombineResultWork_tag
{
    s64 pRootTask; ///< 0x0
    s64 pResultTask; ///< 0x8
    s64 pStatusHandle; ///< 0x10
    u8 unk18[1448]; ///< 0x18
    s64 pLabelList; ///< 0x5C0
    s64 pOptionList; ///< 0x5C8
} fclCombineResultWork;
SIZE_ASSERT(fclCombineResultWork, 1488);
OFFSET_ASSERT(fclCombineResultWork, pRootTask, 0);
OFFSET_ASSERT(fclCombineResultWork, pResultTask, 8);
OFFSET_ASSERT(fclCombineResultWork, pStatusHandle, 16);
OFFSET_ASSERT(fclCombineResultWork, unk18, 24);
OFFSET_ASSERT(fclCombineResultWork, pLabelList, 1472);
OFFSET_ASSERT(fclCombineResultWork, pOptionList, 1480);

/// Size 0x60.
typedef struct fclCombineRootFlagState_tag
{
    u8 unk0[56]; ///< 0x0
    s32 flags; ///< 0x38
    u8 unk3c[28]; ///< 0x3C
    s32 *pFlags; ///< 0x58
} fclCombineRootFlagState;
SIZE_ASSERT(fclCombineRootFlagState, 96);
OFFSET_ASSERT(fclCombineRootFlagState, unk0, 0);
OFFSET_ASSERT(fclCombineRootFlagState, flags, 56);
OFFSET_ASSERT(fclCombineRootFlagState, unk3c, 60);
OFFSET_ASSERT(fclCombineRootFlagState, pFlags, 88);

/// Size 0x50.
typedef struct fclCombineRootFlagWork_tag
{
    u8 unk0[72]; ///< 0x0
    fclCombineRootFlagState *pFlagState; ///< 0x48
} fclCombineRootFlagWork;
SIZE_ASSERT(fclCombineRootFlagWork, 80);
OFFSET_ASSERT(fclCombineRootFlagWork, unk0, 0);
OFFSET_ASSERT(fclCombineRootFlagWork, pFlagState, 72);

/// Size 0x94.
typedef struct fclCombineSlotAData_tag
{
    s16 slotParams[3]; ///< 0x0
    s16 slotHp; ///< 0x6
    u8 slotAtk; ///< 0x8
    u8 unk9[1]; ///< 0x9
    s16 slotSp; ///< 0xA
    s16 slotStatL; ///< 0xC
    s16 slotStatM; ///< 0xE
    u8 unk10[2]; ///< 0x10
    s16 unk12; ///< 0x12
    u8 unk14[2]; ///< 0x14
    s16 unk16; ///< 0x16
    u8 unk18[2]; ///< 0x18
    s16 unk1a; ///< 0x1A
    u8 unk1c[2]; ///< 0x1C
    s16 unk1e; ///< 0x1E
    u8 slotFlags; ///< 0x20
    u8 unk21; ///< 0x21
    u8 unk22; ///< 0x22
    u8 unk23; ///< 0x23
    u8 unk24[5]; ///< 0x24
    u8 unk29; ///< 0x29
    u8 unk2a[4]; ///< 0x2A
    u8 unk2e; ///< 0x2E
    u8 unk2f[97]; ///< 0x2F
    s32 bonusExp; ///< 0x90
} fclCombineSlotAData;
SIZE_ASSERT(fclCombineSlotAData, 148);
OFFSET_ASSERT(fclCombineSlotAData, slotParams, 0);
OFFSET_ASSERT(fclCombineSlotAData, slotHp, 6);
OFFSET_ASSERT(fclCombineSlotAData, slotAtk, 8);
OFFSET_ASSERT(fclCombineSlotAData, unk9, 9);
OFFSET_ASSERT(fclCombineSlotAData, slotSp, 10);
OFFSET_ASSERT(fclCombineSlotAData, slotStatL, 12);
OFFSET_ASSERT(fclCombineSlotAData, slotStatM, 14);
OFFSET_ASSERT(fclCombineSlotAData, unk10, 16);
OFFSET_ASSERT(fclCombineSlotAData, unk12, 18);
OFFSET_ASSERT(fclCombineSlotAData, unk14, 20);
OFFSET_ASSERT(fclCombineSlotAData, unk16, 22);
OFFSET_ASSERT(fclCombineSlotAData, unk18, 24);
OFFSET_ASSERT(fclCombineSlotAData, unk1a, 26);
OFFSET_ASSERT(fclCombineSlotAData, unk1c, 28);
OFFSET_ASSERT(fclCombineSlotAData, unk1e, 30);
OFFSET_ASSERT(fclCombineSlotAData, slotFlags, 32);
OFFSET_ASSERT(fclCombineSlotAData, unk21, 33);
OFFSET_ASSERT(fclCombineSlotAData, unk22, 34);
OFFSET_ASSERT(fclCombineSlotAData, unk23, 35);
OFFSET_ASSERT(fclCombineSlotAData, unk24, 36);
OFFSET_ASSERT(fclCombineSlotAData, unk29, 41);
OFFSET_ASSERT(fclCombineSlotAData, unk2a, 42);
OFFSET_ASSERT(fclCombineSlotAData, unk2e, 46);
OFFSET_ASSERT(fclCombineSlotAData, unk2f, 47);
OFFSET_ASSERT(fclCombineSlotAData, bonusExp, 144);

/// Size 0x94.
typedef struct fclCombineSlotBData_tag
{
    u8 unk0[6]; ///< 0x0
    s16 unk6; ///< 0x6
    u8 unk8; ///< 0x8
    u8 unk9[1]; ///< 0x9
    s16 unka; ///< 0xA
    u8 unkc[6]; ///< 0xC
    s16 unk12; ///< 0x12
    u8 unk14[2]; ///< 0x14
    s16 unk16; ///< 0x16
    u8 unk18[2]; ///< 0x18
    s16 unk1a; ///< 0x1A
    u8 unk1c[2]; ///< 0x1C
    s16 unk1e; ///< 0x1E
    u8 unk20; ///< 0x20
    u8 unk21; ///< 0x21
    u8 unk22; ///< 0x22
    u8 unk23; ///< 0x23
    u8 unk24[5]; ///< 0x24
    u8 unk29; ///< 0x29
    u8 unk2a[4]; ///< 0x2A
    u8 unk2e; ///< 0x2E
    u8 unk2f[97]; ///< 0x2F
    s32 bonusExp; ///< 0x90
} fclCombineSlotBData;
SIZE_ASSERT(fclCombineSlotBData, 148);
OFFSET_ASSERT(fclCombineSlotBData, unk0, 0);
OFFSET_ASSERT(fclCombineSlotBData, unk6, 6);
OFFSET_ASSERT(fclCombineSlotBData, unk8, 8);
OFFSET_ASSERT(fclCombineSlotBData, unk9, 9);
OFFSET_ASSERT(fclCombineSlotBData, unka, 10);
OFFSET_ASSERT(fclCombineSlotBData, unkc, 12);
OFFSET_ASSERT(fclCombineSlotBData, unk12, 18);
OFFSET_ASSERT(fclCombineSlotBData, unk14, 20);
OFFSET_ASSERT(fclCombineSlotBData, unk16, 22);
OFFSET_ASSERT(fclCombineSlotBData, unk18, 24);
OFFSET_ASSERT(fclCombineSlotBData, unk1a, 26);
OFFSET_ASSERT(fclCombineSlotBData, unk1c, 28);
OFFSET_ASSERT(fclCombineSlotBData, unk1e, 30);
OFFSET_ASSERT(fclCombineSlotBData, unk20, 32);
OFFSET_ASSERT(fclCombineSlotBData, unk21, 33);
OFFSET_ASSERT(fclCombineSlotBData, unk22, 34);
OFFSET_ASSERT(fclCombineSlotBData, unk23, 35);
OFFSET_ASSERT(fclCombineSlotBData, unk24, 36);
OFFSET_ASSERT(fclCombineSlotBData, unk29, 41);
OFFSET_ASSERT(fclCombineSlotBData, unk2a, 42);
OFFSET_ASSERT(fclCombineSlotBData, unk2e, 46);
OFFSET_ASSERT(fclCombineSlotBData, unk2f, 47);
OFFSET_ASSERT(fclCombineSlotBData, bonusExp, 144);

/// Size 0x5E8.
struct sub_96CE30_ret_t
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[16]; ///< 0x10
    datPersonaWork personaWork; ///< 0x20
    u8 unk50[1424]; ///< 0x50
    s32 menuState; ///< 0x5E0
    u8 pad_5e4[4]; ///< 0x5E4
};
SIZE_ASSERT(sub_96CE30_ret_t, 1512);
OFFSET_ASSERT(sub_96CE30_ret_t, unk0, 0);
OFFSET_ASSERT(sub_96CE30_ret_t, pTask, 8);
OFFSET_ASSERT(sub_96CE30_ret_t, unk10, 16);
OFFSET_ASSERT(sub_96CE30_ret_t, personaWork, 32);
OFFSET_ASSERT(sub_96CE30_ret_t, unk50, 80);
OFFSET_ASSERT(sub_96CE30_ret_t, menuState, 1504);

#ifdef __cplusplus
extern "C" {
#endif
void fclCombineLowSpreadUpdate(_fclCombineWork_t *pWork) HIDDEN;
void fclCombineSearchListStableSortByRace(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void fclCombineSearchListMergeSortByRace(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void fclCombineSearchListMergeInPlaceByRace(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 fclCombineSearchListRotate(s64 a1, s64 a2, s64 a3);
void fclCombineSearchListStableSortByLevel(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void fclCombineSearchListMergeSortByLevel(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void fclCombineSearchListMergeInPlaceByLevel(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s32 fclCmbMainListCheckInput(gfdTask **a1, s32 a2);
s64 fclCombineResultStartMessage(fclCmbSuggestClearWork *a0) HIDDEN;
s64 fclCombineResultSetSelectState(fclCmbSuggestParam *a0) HIDDEN;
void fclCmbRootDrawSpreadPersonaSlot(s32 a0, s32 a1, datPersonaWork *a2, s64 a3, fclCmbRootSpreadTaskRef *a4, s64 a5, long double a6, long double a7, long double a8, long double a9, long double a10);
void fclCombineResultInit(fclCombineResultDrawWork *pCombineResultDrawWork, fclPersonaWork_s *pPsResult, void **psList, s16 listNum);
void fclCombineResultSetCursorPos(fclCombineResultCursorWork *pCombineResultCursorWork, s32 posX, s32 posY);
void fclCombineResultUpdate(fclCombineResultTaskState *a0);
__n128 fclCombineSetSlotAData(s64 a0, fclCombineSlotAData *a1);
__n128 fclCombineSetSlotBData(s64 a0, fclCombineSlotBData *a1);
__n128 fclCombineResetSlotData(fclCombineResultCursorWork *a0);
s64 fclCmbSkillEffectInputUpdate(fclCombineResultCursorWork *a0, fclCmbSkillEffectWork *a1);
void fclCombineResultConfInit(fclCombineResultCursorWork *a0);
void fclCombineResultConfUpdate(fclCombineConfWork *pConfWork);
s64 fclCombineResultNGUpdate(gfdTask **a1);
s64 fclCombineResultStart(fclCombineResultCursorWork *a0);
void fclCombineResultSetPersonaStatus(fclCombineResultCursorWork *a0, s32 a1, char a2);
utlListNodeWork_s *fclCombineResultStartLabelMove(fclCombineResultCursorWork *a0, s32 a1, s32 a2);
s64 fclCombineResultEnd(fclCombineResultWork *a0, char a1);
s64 fclCombineKHelpDraw(fclCmbRootHelpWork *a0);
s64 fclCombineResultSetFlagBit(fclCombineResultCursorWork *a0, char a1);
f32 fclCombineResultDrawLabelText(fclCombineResultCursorWork *pWork, sprWork_s *pSprite, s32 index, f32 *pWidth);
u32 *fclCmbRootCreateInputDokubou(fclCmbMenuInput *a0);
u32 *fclCmbRootCreateInputList(fclCmbMenuInput *a0);
sub_96CE30_ret_t *fclCmbGetTaskWork(gfdTask *pTask);
s64 fclCombineSetWorkArgs(gfdTask *result, s64 a1, s64 a3, s64 a4);
s32 fclCmbRootGetListLayoutIndex(void);
void fclCombineRootSetHideFlag(fclCombineRootFlagWork *pCombineRootFlagWork, char bHide);
s64 fclCombineWorkSetHideFlag(gfdTask *result, bool a1);
extern fclCmbRootDokubouLayout_t fclCmbRootDokubouLayout HIDDEN;
extern fclCmbLayout fclCmbRootCombLayout HIDDEN;
extern fclCmbLayout fclCmbRootListLayout HIDDEN;
#ifdef __cplusplus
}
#endif
