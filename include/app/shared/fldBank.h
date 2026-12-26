#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x68.
typedef struct cmpButtonPromptWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 baseIndex; ///< 0x18
    s32 stepIndex; ///< 0x1C
    u8 unk20[24]; ///< 0x20
    s64 pTable; ///< 0x38
    u8 unk40[24]; ///< 0x40
    s64 pValues; ///< 0x58
    s64 pSpr; ///< 0x60
} cmpButtonPromptWork;
SIZE_ASSERT(cmpButtonPromptWork, 104);
OFFSET_ASSERT(cmpButtonPromptWork, unk0, 0);
OFFSET_ASSERT(cmpButtonPromptWork, baseIndex, 24);
OFFSET_ASSERT(cmpButtonPromptWork, stepIndex, 28);
OFFSET_ASSERT(cmpButtonPromptWork, unk20, 32);
OFFSET_ASSERT(cmpButtonPromptWork, pTable, 56);
OFFSET_ASSERT(cmpButtonPromptWork, unk40, 64);
OFFSET_ASSERT(cmpButtonPromptWork, pValues, 88);
OFFSET_ASSERT(cmpButtonPromptWork, pSpr, 96);

/// Size 0x68.
typedef struct fldBankItemDrawParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    s32 itemIdx; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s64 pRes; ///< 0x38
    u8 unk40[32]; ///< 0x40
    s64 pSprWork; ///< 0x60
} fldBankItemDrawParam;
SIZE_ASSERT(fldBankItemDrawParam, 104);
OFFSET_ASSERT(fldBankItemDrawParam, unk0, 0);
OFFSET_ASSERT(fldBankItemDrawParam, posX, 32);
OFFSET_ASSERT(fldBankItemDrawParam, posY, 36);
OFFSET_ASSERT(fldBankItemDrawParam, itemIdx, 40);
OFFSET_ASSERT(fldBankItemDrawParam, unk2c, 44);
OFFSET_ASSERT(fldBankItemDrawParam, pRes, 56);
OFFSET_ASSERT(fldBankItemDrawParam, unk40, 64);
OFFSET_ASSERT(fldBankItemDrawParam, pSprWork, 96);

/// Size 0x30.
typedef struct fldBankLabelDrawParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s32 textId; ///< 0x2C
} fldBankLabelDrawParam;
SIZE_ASSERT(fldBankLabelDrawParam, 48);
OFFSET_ASSERT(fldBankLabelDrawParam, unk0, 0);
OFFSET_ASSERT(fldBankLabelDrawParam, posX, 32);
OFFSET_ASSERT(fldBankLabelDrawParam, posY, 36);
OFFSET_ASSERT(fldBankLabelDrawParam, unk28, 40);
OFFSET_ASSERT(fldBankLabelDrawParam, textId, 44);

/// Size 0x2C.
typedef struct fldBankMessageDrawParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 posX; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 posY; ///< 0x28
} fldBankMessageDrawParam;
SIZE_ASSERT(fldBankMessageDrawParam, 44);
OFFSET_ASSERT(fldBankMessageDrawParam, unk0, 0);
OFFSET_ASSERT(fldBankMessageDrawParam, posX, 32);
OFFSET_ASSERT(fldBankMessageDrawParam, unk24, 36);
OFFSET_ASSERT(fldBankMessageDrawParam, posY, 40);

/// Size 0x30.
typedef struct itfBankManagerLabel_tag
{
    u8 unk0[32]; ///< 0x0
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s32 labelFlags; ///< 0x2C
} itfBankManagerLabel;
SIZE_ASSERT(itfBankManagerLabel, 48);
OFFSET_ASSERT(itfBankManagerLabel, unk0, 0);
OFFSET_ASSERT(itfBankManagerLabel, posX, 32);
OFFSET_ASSERT(itfBankManagerLabel, posY, 36);
OFFSET_ASSERT(itfBankManagerLabel, unk28, 40);
OFFSET_ASSERT(itfBankManagerLabel, labelFlags, 44);

/// Size 0x8.
typedef struct scrBankDisabledMask_tag
{
    s32 maskLow; ///< 0x0
    s32 maskHigh; ///< 0x4
} scrBankDisabledMask;
SIZE_ASSERT(scrBankDisabledMask, 8);
OFFSET_ASSERT(scrBankDisabledMask, maskLow, 0);
OFFSET_ASSERT(scrBankDisabledMask, maskHigh, 4);

/// Size 0x980.
typedef struct shdParticleBlendState_tag
{
    u8 unk0[1984]; ///< 0x0
    u8 isActive; ///< 0x7C0
    u8 unk7c1[3]; ///< 0x7C1
    f32 rateCur; ///< 0x7C4
    f32 rateBase; ///< 0x7C8
    f32 rateEnd; ///< 0x7CC
    f32 blendOut; ///< 0x7D0
    f32 blendA; ///< 0x7D4
    f32 blendB; ///< 0x7D8
    f32 blendMix; ///< 0x7DC
    f32 blendLo; ///< 0x7E0
    f32 blendHi; ///< 0x7E4
    f32 fadeOut; ///< 0x7E8
    f32 fadeFrom; ///< 0x7EC
    f32 fadeTo; ///< 0x7F0
    u8 blendMode; ///< 0x7F4
    u8 pad_7f5[3]; ///< 0x7F5
    f64 hueCur; ///< 0x7F8
    f64 hueEnd; ///< 0x800
    u8 unk7f7[1]; ///< 0x808
    u8 pad_809[3]; ///< 0x809
    f32 hueMix; ///< 0x80C
    f32 satOut; ///< 0x810
    f32 satA; ///< 0x814
    f32 satB; ///< 0x818
    f32 satDirty; ///< 0x81C
    f32 lumCur; ///< 0x820
    f32 lumBase; ///< 0x824
    f32 lumEnd; ///< 0x828
    f32 lumOut; ///< 0x82C
    u8 lumFrom; ///< 0x830
    u8 unk81d[3]; ///< 0x831
    f32 lumTo; ///< 0x834
    f32 alphaOut; ///< 0x838
    f32 alphaFrom; ///< 0x83C
    f32 alphaTo; ///< 0x840
    f32 alphaMix; ///< 0x844
    f32 alphaLo; ///< 0x848
    f32 alphaHi; ///< 0x84C
    f32 flagBits; ///< 0x850
    f32 scaleCur; ///< 0x854
    f32 scaleBase; ///< 0x858
    f32 scaleEnd; ///< 0x85C
    f32 scaleOut; ///< 0x860
    u8 scaleA; ///< 0x864
    u8 pad_865[3]; ///< 0x865
    f64 scaleB; ///< 0x868
    f64 scaleBHi; ///< 0x870
    s8 isDirty; ///< 0x878
    u8 pad_879[3]; ///< 0x879
    f32 offCur; ///< 0x87C
    f32 offBase; ///< 0x880
    f32 offEnd; ///< 0x884
    f32 offOut; ///< 0x888
    f32 offFrom; ///< 0x88C
    f32 offTo; ///< 0x890
    f32 offMix; ///< 0x894
    f32 offLo; ///< 0x898
    f32 offHi; ///< 0x89C
    u8 tintOut; ///< 0x8A0
    u8 unk879[3]; ///< 0x8A1
    f32 tintLo; ///< 0x8A4
    f32 tintHi; ///< 0x8A8
    f32 tintBits; ///< 0x8AC
    f32 tintCur; ///< 0x8B0
    f32 tintBase; ///< 0x8B4
    f32 tintEnd; ///< 0x8B8
    f32 texOut; ///< 0x8BC
    f32 texFrom; ///< 0x8C0
    f32 texTo; ///< 0x8C4
    f32 texMix; ///< 0x8C8
    f32 texLo; ///< 0x8CC
    f32 texHi; ///< 0x8D0
    u8 texDirty; ///< 0x8D4
    u8 pad_8d5[3]; ///< 0x8D5
    f64 uvCur; ///< 0x8D8
    f64 uvEnd; ///< 0x8E0
    u8 unk8af[1]; ///< 0x8E8
    u8 pad_8e9[3]; ///< 0x8E9
    f32 uvMix; ///< 0x8EC
    f32 uvOut; ///< 0x8F0
    f32 uvFrom; ///< 0x8F4
    f32 uvTo; ///< 0x8F8
    f32 rotOut; ///< 0x8FC
    f32 rotFrom; ///< 0x900
    f32 rotTo; ///< 0x904
    f32 rotBits; ///< 0x908
    f32 rotCur; ///< 0x90C
    u8 rotBase; ///< 0x910
    u8 unk8d5[3]; ///< 0x911
    f32 rotEnd; ///< 0x914
    f32 sizeOut; ///< 0x918
    f32 sizeFrom; ///< 0x91C
    f32 sizeTo; ///< 0x920
    f32 sizeMix; ///< 0x924
    f32 sizeLo; ///< 0x928
    f32 sizeHi; ///< 0x92C
    f32 unk8f4; ///< 0x930
    f32 unk8f8; ///< 0x934
    f32 unk8fc; ///< 0x938
    f32 unk900; ///< 0x93C
    f32 unk904; ///< 0x940
    u8 unk908; ///< 0x944
    u8 pad_945[3]; ///< 0x945
    f64 unk909; ///< 0x948
    f64 unk90a; ///< 0x950
    u8 unk90b[1]; ///< 0x958
    u8 pad_959[3]; ///< 0x959
    f32 unk90c; ///< 0x95C
    f32 unk910; ///< 0x960
    f32 unk914; ///< 0x964
    f32 unk918; ///< 0x968
    f32 unk91c; ///< 0x96C
    f32 unk920; ///< 0x970
    f32 unk924; ///< 0x974
    f32 unk928; ///< 0x978
    f32 unk92c; ///< 0x97C
} shdParticleBlendState;
SIZE_ASSERT(shdParticleBlendState, 2432);
OFFSET_ASSERT(shdParticleBlendState, unk0, 0);
OFFSET_ASSERT(shdParticleBlendState, isActive, 1984);
OFFSET_ASSERT(shdParticleBlendState, unk7c1, 1985);
OFFSET_ASSERT(shdParticleBlendState, rateCur, 1988);
OFFSET_ASSERT(shdParticleBlendState, rateBase, 1992);
OFFSET_ASSERT(shdParticleBlendState, rateEnd, 1996);
OFFSET_ASSERT(shdParticleBlendState, blendOut, 2000);
OFFSET_ASSERT(shdParticleBlendState, blendA, 2004);
OFFSET_ASSERT(shdParticleBlendState, blendB, 2008);
OFFSET_ASSERT(shdParticleBlendState, blendMix, 2012);
OFFSET_ASSERT(shdParticleBlendState, blendLo, 2016);
OFFSET_ASSERT(shdParticleBlendState, blendHi, 2020);
OFFSET_ASSERT(shdParticleBlendState, fadeOut, 2024);
OFFSET_ASSERT(shdParticleBlendState, fadeFrom, 2028);
OFFSET_ASSERT(shdParticleBlendState, fadeTo, 2032);
OFFSET_ASSERT(shdParticleBlendState, blendMode, 2036);
OFFSET_ASSERT(shdParticleBlendState, hueCur, 2040);
OFFSET_ASSERT(shdParticleBlendState, hueEnd, 2048);
OFFSET_ASSERT(shdParticleBlendState, unk7f7, 2056);
OFFSET_ASSERT(shdParticleBlendState, hueMix, 2060);
OFFSET_ASSERT(shdParticleBlendState, satOut, 2064);
OFFSET_ASSERT(shdParticleBlendState, satA, 2068);
OFFSET_ASSERT(shdParticleBlendState, satB, 2072);
OFFSET_ASSERT(shdParticleBlendState, satDirty, 2076);
OFFSET_ASSERT(shdParticleBlendState, lumCur, 2080);
OFFSET_ASSERT(shdParticleBlendState, lumBase, 2084);
OFFSET_ASSERT(shdParticleBlendState, lumEnd, 2088);
OFFSET_ASSERT(shdParticleBlendState, lumOut, 2092);
OFFSET_ASSERT(shdParticleBlendState, lumFrom, 2096);
OFFSET_ASSERT(shdParticleBlendState, unk81d, 2097);
OFFSET_ASSERT(shdParticleBlendState, lumTo, 2100);
OFFSET_ASSERT(shdParticleBlendState, alphaOut, 2104);
OFFSET_ASSERT(shdParticleBlendState, alphaFrom, 2108);
OFFSET_ASSERT(shdParticleBlendState, alphaTo, 2112);
OFFSET_ASSERT(shdParticleBlendState, alphaMix, 2116);
OFFSET_ASSERT(shdParticleBlendState, alphaLo, 2120);
OFFSET_ASSERT(shdParticleBlendState, alphaHi, 2124);
OFFSET_ASSERT(shdParticleBlendState, flagBits, 2128);
OFFSET_ASSERT(shdParticleBlendState, scaleCur, 2132);
OFFSET_ASSERT(shdParticleBlendState, scaleBase, 2136);
OFFSET_ASSERT(shdParticleBlendState, scaleEnd, 2140);
OFFSET_ASSERT(shdParticleBlendState, scaleOut, 2144);
OFFSET_ASSERT(shdParticleBlendState, scaleA, 2148);
OFFSET_ASSERT(shdParticleBlendState, scaleB, 2152);
OFFSET_ASSERT(shdParticleBlendState, scaleBHi, 2160);
OFFSET_ASSERT(shdParticleBlendState, isDirty, 2168);
OFFSET_ASSERT(shdParticleBlendState, offCur, 2172);
OFFSET_ASSERT(shdParticleBlendState, offBase, 2176);
OFFSET_ASSERT(shdParticleBlendState, offEnd, 2180);
OFFSET_ASSERT(shdParticleBlendState, offOut, 2184);
OFFSET_ASSERT(shdParticleBlendState, offFrom, 2188);
OFFSET_ASSERT(shdParticleBlendState, offTo, 2192);
OFFSET_ASSERT(shdParticleBlendState, offMix, 2196);
OFFSET_ASSERT(shdParticleBlendState, offLo, 2200);
OFFSET_ASSERT(shdParticleBlendState, offHi, 2204);
OFFSET_ASSERT(shdParticleBlendState, tintOut, 2208);
OFFSET_ASSERT(shdParticleBlendState, unk879, 2209);
OFFSET_ASSERT(shdParticleBlendState, tintLo, 2212);
OFFSET_ASSERT(shdParticleBlendState, tintHi, 2216);
OFFSET_ASSERT(shdParticleBlendState, tintBits, 2220);
OFFSET_ASSERT(shdParticleBlendState, tintCur, 2224);
OFFSET_ASSERT(shdParticleBlendState, tintBase, 2228);
OFFSET_ASSERT(shdParticleBlendState, tintEnd, 2232);
OFFSET_ASSERT(shdParticleBlendState, texOut, 2236);
OFFSET_ASSERT(shdParticleBlendState, texFrom, 2240);
OFFSET_ASSERT(shdParticleBlendState, texTo, 2244);
OFFSET_ASSERT(shdParticleBlendState, texMix, 2248);
OFFSET_ASSERT(shdParticleBlendState, texLo, 2252);
OFFSET_ASSERT(shdParticleBlendState, texHi, 2256);
OFFSET_ASSERT(shdParticleBlendState, texDirty, 2260);
OFFSET_ASSERT(shdParticleBlendState, uvCur, 2264);
OFFSET_ASSERT(shdParticleBlendState, uvEnd, 2272);
OFFSET_ASSERT(shdParticleBlendState, unk8af, 2280);
OFFSET_ASSERT(shdParticleBlendState, uvMix, 2284);
OFFSET_ASSERT(shdParticleBlendState, uvOut, 2288);
OFFSET_ASSERT(shdParticleBlendState, uvFrom, 2292);
OFFSET_ASSERT(shdParticleBlendState, uvTo, 2296);
OFFSET_ASSERT(shdParticleBlendState, rotOut, 2300);
OFFSET_ASSERT(shdParticleBlendState, rotFrom, 2304);
OFFSET_ASSERT(shdParticleBlendState, rotTo, 2308);
OFFSET_ASSERT(shdParticleBlendState, rotBits, 2312);
OFFSET_ASSERT(shdParticleBlendState, rotCur, 2316);
OFFSET_ASSERT(shdParticleBlendState, rotBase, 2320);
OFFSET_ASSERT(shdParticleBlendState, unk8d5, 2321);
OFFSET_ASSERT(shdParticleBlendState, rotEnd, 2324);
OFFSET_ASSERT(shdParticleBlendState, sizeOut, 2328);
OFFSET_ASSERT(shdParticleBlendState, sizeFrom, 2332);
OFFSET_ASSERT(shdParticleBlendState, sizeTo, 2336);
OFFSET_ASSERT(shdParticleBlendState, sizeMix, 2340);
OFFSET_ASSERT(shdParticleBlendState, sizeLo, 2344);
OFFSET_ASSERT(shdParticleBlendState, sizeHi, 2348);
OFFSET_ASSERT(shdParticleBlendState, unk8f4, 2352);
OFFSET_ASSERT(shdParticleBlendState, unk8f8, 2356);
OFFSET_ASSERT(shdParticleBlendState, unk8fc, 2360);
OFFSET_ASSERT(shdParticleBlendState, unk900, 2364);
OFFSET_ASSERT(shdParticleBlendState, unk904, 2368);
OFFSET_ASSERT(shdParticleBlendState, unk908, 2372);
OFFSET_ASSERT(shdParticleBlendState, unk909, 2376);
OFFSET_ASSERT(shdParticleBlendState, unk90a, 2384);
OFFSET_ASSERT(shdParticleBlendState, unk90b, 2392);
OFFSET_ASSERT(shdParticleBlendState, unk90c, 2396);
OFFSET_ASSERT(shdParticleBlendState, unk910, 2400);
OFFSET_ASSERT(shdParticleBlendState, unk914, 2404);
OFFSET_ASSERT(shdParticleBlendState, unk918, 2408);
OFFSET_ASSERT(shdParticleBlendState, unk91c, 2412);
OFFSET_ASSERT(shdParticleBlendState, unk920, 2416);
OFFSET_ASSERT(shdParticleBlendState, unk924, 2420);
OFFSET_ASSERT(shdParticleBlendState, unk928, 2424);
OFFSET_ASSERT(shdParticleBlendState, unk92c, 2428);

/// Size 0x938.
typedef struct shdParticleState_tag
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 stateFlags; ///< 0x6
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s16 unk20; ///< 0x20
    s16 unk22; ///< 0x22
    s16 unk24; ///< 0x24
    s16 unk26; ///< 0x26
    s16 unk28; ///< 0x28
    s16 unk2a; ///< 0x2A
    u8 unk2c[8]; ///< 0x2C
    s32 unk34; ///< 0x34
    s32 unk38; ///< 0x38
    u8 unk3c[160]; ///< 0x3C
    s32 unkdc; ///< 0xDC
    s32 unke0; ///< 0xE0
    f32 unke4; ///< 0xE4
    f32 unke8; ///< 0xE8
    f32 unkec; ///< 0xEC
    s32 unkf0; ///< 0xF0
    s32 unkf4; ///< 0xF4
    u8 unkf8[44]; ///< 0xF8
    f32 posX; ///< 0x124
    f32 posY; ///< 0x128
    f32 posZ; ///< 0x12C
    f32 velX; ///< 0x130
    f32 velY; ///< 0x134
    f32 velZ; ///< 0x138
    f32 spin; ///< 0x13C
    f32 spinMax; ///< 0x140
    f32 alpha; ///< 0x144
    u8 unk148[2032]; ///< 0x148
} shdParticleState;
SIZE_ASSERT(shdParticleState, 2360);
OFFSET_ASSERT(shdParticleState, unk0, 0);
OFFSET_ASSERT(shdParticleState, unk2, 2);
OFFSET_ASSERT(shdParticleState, unk4, 4);
OFFSET_ASSERT(shdParticleState, stateFlags, 6);
OFFSET_ASSERT(shdParticleState, unk8, 8);
OFFSET_ASSERT(shdParticleState, unk10, 16);
OFFSET_ASSERT(shdParticleState, unk14, 20);
OFFSET_ASSERT(shdParticleState, unk20, 32);
OFFSET_ASSERT(shdParticleState, unk22, 34);
OFFSET_ASSERT(shdParticleState, unk24, 36);
OFFSET_ASSERT(shdParticleState, unk26, 38);
OFFSET_ASSERT(shdParticleState, unk28, 40);
OFFSET_ASSERT(shdParticleState, unk2a, 42);
OFFSET_ASSERT(shdParticleState, unk2c, 44);
OFFSET_ASSERT(shdParticleState, unk34, 52);
OFFSET_ASSERT(shdParticleState, unk38, 56);
OFFSET_ASSERT(shdParticleState, unk3c, 60);
OFFSET_ASSERT(shdParticleState, unkdc, 220);
OFFSET_ASSERT(shdParticleState, unke0, 224);
OFFSET_ASSERT(shdParticleState, unke4, 228);
OFFSET_ASSERT(shdParticleState, unke8, 232);
OFFSET_ASSERT(shdParticleState, unkec, 236);
OFFSET_ASSERT(shdParticleState, unkf0, 240);
OFFSET_ASSERT(shdParticleState, unkf4, 244);
OFFSET_ASSERT(shdParticleState, unkf8, 248);
OFFSET_ASSERT(shdParticleState, posX, 292);
OFFSET_ASSERT(shdParticleState, posY, 296);
OFFSET_ASSERT(shdParticleState, posZ, 300);
OFFSET_ASSERT(shdParticleState, velX, 304);
OFFSET_ASSERT(shdParticleState, velY, 308);
OFFSET_ASSERT(shdParticleState, velZ, 312);
OFFSET_ASSERT(shdParticleState, spin, 316);
OFFSET_ASSERT(shdParticleState, spinMax, 320);
OFFSET_ASSERT(shdParticleState, alpha, 324);
OFFSET_ASSERT(shdParticleState, unk148, 328);

/// Size 0x988.
typedef struct shdSelectDrawState_tag
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
    s16 state; ///< 0x4
    u8 unk6[10]; ///< 0x6
    s32 cursor; ///< 0x10
    s32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    s16 unk20; ///< 0x20
    s16 unk22; ///< 0x22
    s16 unk24; ///< 0x24
    u8 unk26[6]; ///< 0x26
    f32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    u8 unk34[188]; ///< 0x34
    s32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    s32 itemIndex; ///< 0x100
    u8 unk104[32]; ///< 0x104
    f32 unk124; ///< 0x124
    f32 unk128; ///< 0x128
    f32 unk12c; ///< 0x12C
    f32 unk130; ///< 0x130
    f32 unk134; ///< 0x134
    f32 unk138; ///< 0x138
    f32 unk13c; ///< 0x13C
    f32 unk140; ///< 0x140
    f32 unk144; ///< 0x144
    u8 unk148[80]; ///< 0x148
    f32 tweenTime; ///< 0x198
    u8 unk19c[1572]; ///< 0x19C
    u8 unk7c0; ///< 0x7C0
    u8 unk7c1[15]; ///< 0x7C1
    f32 unk7d0; ///< 0x7D0
    u8 unk7d4[8]; ///< 0x7D4
    f32 unk7dc; ///< 0x7DC
    u8 unk7e0[8]; ///< 0x7E0
    f32 unk7e8; ///< 0x7E8
    u8 unk7ec[24]; ///< 0x7EC
    f32 unk804; ///< 0x804
    u8 unk808[8]; ///< 0x808
    f32 unk810; ///< 0x810
    u8 unk814[8]; ///< 0x814
    u8 unk81c; ///< 0x81C
    u8 unk81d[15]; ///< 0x81D
    f32 unk82c; ///< 0x82C
    u8 unk830[8]; ///< 0x830
    f32 unk838; ///< 0x838
    u8 unk83c[8]; ///< 0x83C
    f32 unk844; ///< 0x844
    u8 unk848[8]; ///< 0x848
    u8 unk850; ///< 0x850
    u8 unk851[15]; ///< 0x851
    f32 unk860; ///< 0x860
    u8 unk864[8]; ///< 0x864
    f32 unk86c; ///< 0x86C
    u8 unk870[8]; ///< 0x870
    u8 unk878; ///< 0x878
    u8 unk879[15]; ///< 0x879
    f32 unk888; ///< 0x888
    u8 unk88c[8]; ///< 0x88C
    f32 unk894; ///< 0x894
    u8 unk898[8]; ///< 0x898
    f32 unk8a0; ///< 0x8A0
    u8 unk8a4[8]; ///< 0x8A4
    u8 unk8ac; ///< 0x8AC
    u8 unk8ad[15]; ///< 0x8AD
    f32 unk8bc; ///< 0x8BC
    u8 unk8c0[8]; ///< 0x8C0
    f32 unk8c8; ///< 0x8C8
    u8 unk8cc[8]; ///< 0x8CC
    u8 unk8d4; ///< 0x8D4
    u8 unk8d5[15]; ///< 0x8D5
    f32 unk8e4; ///< 0x8E4
    u8 unk8e8[8]; ///< 0x8E8
    f32 unk8f0; ///< 0x8F0
    u8 unk8f4[8]; ///< 0x8F4
    f32 unk8fc; ///< 0x8FC
    u8 unk900[24]; ///< 0x900
    f32 unk918; ///< 0x918
    u8 unk91c[8]; ///< 0x91C
    f32 unk924; ///< 0x924
    u8 unk928[8]; ///< 0x928
    s32 unk930; ///< 0x930
    f32 unk934; ///< 0x934
    f32 unk938; ///< 0x938
    f32 unk93c; ///< 0x93C
    void *unk940; ///< 0x940
    u8 unk948[8]; ///< 0x948
    s64 unk950; ///< 0x950
    s64 unk958; ///< 0x958
    s64 unk960; ///< 0x960
    s64 unk968; ///< 0x968
    s64 unk970; ///< 0x970
    s64 unk978; ///< 0x978
    s64 unk980; ///< 0x980
} shdSelectDrawState;
SIZE_ASSERT(shdSelectDrawState, 2440);
OFFSET_ASSERT(shdSelectDrawState, unk0, 0);
OFFSET_ASSERT(shdSelectDrawState, unk2, 2);
OFFSET_ASSERT(shdSelectDrawState, state, 4);
OFFSET_ASSERT(shdSelectDrawState, unk6, 6);
OFFSET_ASSERT(shdSelectDrawState, cursor, 16);
OFFSET_ASSERT(shdSelectDrawState, unk14, 20);
OFFSET_ASSERT(shdSelectDrawState, unk18, 24);
OFFSET_ASSERT(shdSelectDrawState, unk1c, 28);
OFFSET_ASSERT(shdSelectDrawState, unk20, 32);
OFFSET_ASSERT(shdSelectDrawState, unk22, 34);
OFFSET_ASSERT(shdSelectDrawState, unk24, 36);
OFFSET_ASSERT(shdSelectDrawState, unk26, 38);
OFFSET_ASSERT(shdSelectDrawState, unk2c, 44);
OFFSET_ASSERT(shdSelectDrawState, unk30, 48);
OFFSET_ASSERT(shdSelectDrawState, unk34, 52);
OFFSET_ASSERT(shdSelectDrawState, unkf0, 240);
OFFSET_ASSERT(shdSelectDrawState, unkf4, 244);
OFFSET_ASSERT(shdSelectDrawState, unkf8, 248);
OFFSET_ASSERT(shdSelectDrawState, itemIndex, 256);
OFFSET_ASSERT(shdSelectDrawState, unk104, 260);
OFFSET_ASSERT(shdSelectDrawState, unk124, 292);
OFFSET_ASSERT(shdSelectDrawState, unk128, 296);
OFFSET_ASSERT(shdSelectDrawState, unk12c, 300);
OFFSET_ASSERT(shdSelectDrawState, unk130, 304);
OFFSET_ASSERT(shdSelectDrawState, unk134, 308);
OFFSET_ASSERT(shdSelectDrawState, unk138, 312);
OFFSET_ASSERT(shdSelectDrawState, unk13c, 316);
OFFSET_ASSERT(shdSelectDrawState, unk140, 320);
OFFSET_ASSERT(shdSelectDrawState, unk144, 324);
OFFSET_ASSERT(shdSelectDrawState, unk148, 328);
OFFSET_ASSERT(shdSelectDrawState, tweenTime, 408);
OFFSET_ASSERT(shdSelectDrawState, unk19c, 412);
OFFSET_ASSERT(shdSelectDrawState, unk7c0, 1984);
OFFSET_ASSERT(shdSelectDrawState, unk7c1, 1985);
OFFSET_ASSERT(shdSelectDrawState, unk7d0, 2000);
OFFSET_ASSERT(shdSelectDrawState, unk7d4, 2004);
OFFSET_ASSERT(shdSelectDrawState, unk7dc, 2012);
OFFSET_ASSERT(shdSelectDrawState, unk7e0, 2016);
OFFSET_ASSERT(shdSelectDrawState, unk7e8, 2024);
OFFSET_ASSERT(shdSelectDrawState, unk7ec, 2028);
OFFSET_ASSERT(shdSelectDrawState, unk804, 2052);
OFFSET_ASSERT(shdSelectDrawState, unk808, 2056);
OFFSET_ASSERT(shdSelectDrawState, unk810, 2064);
OFFSET_ASSERT(shdSelectDrawState, unk814, 2068);
OFFSET_ASSERT(shdSelectDrawState, unk81c, 2076);
OFFSET_ASSERT(shdSelectDrawState, unk81d, 2077);
OFFSET_ASSERT(shdSelectDrawState, unk82c, 2092);
OFFSET_ASSERT(shdSelectDrawState, unk830, 2096);
OFFSET_ASSERT(shdSelectDrawState, unk838, 2104);
OFFSET_ASSERT(shdSelectDrawState, unk83c, 2108);
OFFSET_ASSERT(shdSelectDrawState, unk844, 2116);
OFFSET_ASSERT(shdSelectDrawState, unk848, 2120);
OFFSET_ASSERT(shdSelectDrawState, unk850, 2128);
OFFSET_ASSERT(shdSelectDrawState, unk851, 2129);
OFFSET_ASSERT(shdSelectDrawState, unk860, 2144);
OFFSET_ASSERT(shdSelectDrawState, unk864, 2148);
OFFSET_ASSERT(shdSelectDrawState, unk86c, 2156);
OFFSET_ASSERT(shdSelectDrawState, unk870, 2160);
OFFSET_ASSERT(shdSelectDrawState, unk878, 2168);
OFFSET_ASSERT(shdSelectDrawState, unk879, 2169);
OFFSET_ASSERT(shdSelectDrawState, unk888, 2184);
OFFSET_ASSERT(shdSelectDrawState, unk88c, 2188);
OFFSET_ASSERT(shdSelectDrawState, unk894, 2196);
OFFSET_ASSERT(shdSelectDrawState, unk898, 2200);
OFFSET_ASSERT(shdSelectDrawState, unk8a0, 2208);
OFFSET_ASSERT(shdSelectDrawState, unk8a4, 2212);
OFFSET_ASSERT(shdSelectDrawState, unk8ac, 2220);
OFFSET_ASSERT(shdSelectDrawState, unk8ad, 2221);
OFFSET_ASSERT(shdSelectDrawState, unk8bc, 2236);
OFFSET_ASSERT(shdSelectDrawState, unk8c0, 2240);
OFFSET_ASSERT(shdSelectDrawState, unk8c8, 2248);
OFFSET_ASSERT(shdSelectDrawState, unk8cc, 2252);
OFFSET_ASSERT(shdSelectDrawState, unk8d4, 2260);
OFFSET_ASSERT(shdSelectDrawState, unk8d5, 2261);
OFFSET_ASSERT(shdSelectDrawState, unk8e4, 2276);
OFFSET_ASSERT(shdSelectDrawState, unk8e8, 2280);
OFFSET_ASSERT(shdSelectDrawState, unk8f0, 2288);
OFFSET_ASSERT(shdSelectDrawState, unk8f4, 2292);
OFFSET_ASSERT(shdSelectDrawState, unk8fc, 2300);
OFFSET_ASSERT(shdSelectDrawState, unk900, 2304);
OFFSET_ASSERT(shdSelectDrawState, unk918, 2328);
OFFSET_ASSERT(shdSelectDrawState, unk91c, 2332);
OFFSET_ASSERT(shdSelectDrawState, unk924, 2340);
OFFSET_ASSERT(shdSelectDrawState, unk928, 2344);
OFFSET_ASSERT(shdSelectDrawState, unk930, 2352);
OFFSET_ASSERT(shdSelectDrawState, unk934, 2356);
OFFSET_ASSERT(shdSelectDrawState, unk938, 2360);
OFFSET_ASSERT(shdSelectDrawState, unk93c, 2364);
OFFSET_ASSERT(shdSelectDrawState, unk940, 2368);
OFFSET_ASSERT(shdSelectDrawState, unk948, 2376);
OFFSET_ASSERT(shdSelectDrawState, unk950, 2384);
OFFSET_ASSERT(shdSelectDrawState, unk958, 2392);
OFFSET_ASSERT(shdSelectDrawState, unk960, 2400);
OFFSET_ASSERT(shdSelectDrawState, unk968, 2408);
OFFSET_ASSERT(shdSelectDrawState, unk970, 2416);
OFFSET_ASSERT(shdSelectDrawState, unk978, 2424);
OFFSET_ASSERT(shdSelectDrawState, unk980, 2432);

/// Size 0x20.
typedef struct shdSelectWork_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 velX; ///< 0x8
    s32 velY; ///< 0xC
    s32 accX; ///< 0x10
    s32 accY; ///< 0x14
    s32 labelX; ///< 0x18
    s32 labelY; ///< 0x1C
} shdSelectWork;
SIZE_ASSERT(shdSelectWork, 32);
OFFSET_ASSERT(shdSelectWork, posX, 0);
OFFSET_ASSERT(shdSelectWork, posY, 4);
OFFSET_ASSERT(shdSelectWork, velX, 8);
OFFSET_ASSERT(shdSelectWork, velY, 12);
OFFSET_ASSERT(shdSelectWork, accX, 16);
OFFSET_ASSERT(shdSelectWork, accY, 20);
OFFSET_ASSERT(shdSelectWork, labelX, 24);
OFFSET_ASSERT(shdSelectWork, labelY, 28);

/// Size 0x40.
typedef struct shdTimerClearParam0_tag
{
    f32 originX; ///< 0x0
    f32 originY; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 ids; ///< 0xC
    s16 isActive; ///< 0x10
    s8 isVisible; ///< 0x12
    u8 unk13[1]; ///< 0x13
    s32 scale; ///< 0x14
    u8 unk18[2]; ///< 0x18
    s16 order; ///< 0x1A
    f32 lineY; ///< 0x1C
    f32 lineX; ///< 0x20
    f32 rowY; ///< 0x24
    f32 rowX; ///< 0x28
    f32 colY; ///< 0x2C
    f32 colX; ///< 0x30
    f32 diagY; ///< 0x34
    f32 diagX; ///< 0x38
    s32 baseY; ///< 0x3C
} shdTimerClearParam0;
SIZE_ASSERT(shdTimerClearParam0, 64);
OFFSET_ASSERT(shdTimerClearParam0, originX, 0);
OFFSET_ASSERT(shdTimerClearParam0, originY, 4);
OFFSET_ASSERT(shdTimerClearParam0, unk8, 8);
OFFSET_ASSERT(shdTimerClearParam0, ids, 12);
OFFSET_ASSERT(shdTimerClearParam0, isActive, 16);
OFFSET_ASSERT(shdTimerClearParam0, isVisible, 18);
OFFSET_ASSERT(shdTimerClearParam0, unk13, 19);
OFFSET_ASSERT(shdTimerClearParam0, scale, 20);
OFFSET_ASSERT(shdTimerClearParam0, unk18, 24);
OFFSET_ASSERT(shdTimerClearParam0, order, 26);
OFFSET_ASSERT(shdTimerClearParam0, lineY, 28);
OFFSET_ASSERT(shdTimerClearParam0, lineX, 32);
OFFSET_ASSERT(shdTimerClearParam0, rowY, 36);
OFFSET_ASSERT(shdTimerClearParam0, rowX, 40);
OFFSET_ASSERT(shdTimerClearParam0, colY, 44);
OFFSET_ASSERT(shdTimerClearParam0, colX, 48);
OFFSET_ASSERT(shdTimerClearParam0, diagY, 52);
OFFSET_ASSERT(shdTimerClearParam0, diagX, 56);
OFFSET_ASSERT(shdTimerClearParam0, baseY, 60);

#ifdef __cplusplus
extern "C" {
#endif
void shdParticleStep(shdParticleState *a0);
s32 shdParticleBlendUpdate(shdParticleBlendState *a0);
void shdCampEntryGetLayout(shdSelectDrawState *a0, s32 a1, char a2, shdSelectWork *a3);
void shdCampEntryDrawAll(shdSelectDrawState *a0, f32 a1, f32 a2);
s64 fldSelectGenericTaskUpdate(gfdTask *a0) HIDDEN;
s64 fldBankMaskGetNthClearBit(s64 a1, s64 a2, s64 a3);
void fldBankLabelDraw(fldBankLabelDrawParam *pParam, s32 index, s32 color, u8 alpha, f32 scaleX, f32 scaleY, f32 rotAngle) HIDDEN;
void fclBankManagerDrawLabel(itfBankManagerLabel *a0, s32 a1, u32 a2, u8 a3, f32 a4, f32 a5, long double a6) HIDDEN;
void fldBankMessageDraw(fldBankMessageDrawParam *pParam, u32 color, u8 alpha, f32 scaleX, f32 scaleY, f32 depth, f32 rotAngle) HIDDEN;
s64 gameSelectGenericUpdate(gfdTask *a0) HIDDEN;
s64 fldTaskFreeWorkAndBuffer(gfdTask *pTask) HIDDEN;
s64 cmpItemSelectProc(gfdTask *a0) HIDDEN;
s64 fldTaskFreeWorkAndKillChild(gfdTask *pTask) HIDDEN;
s64 fldBankItemDrawRotated(fldBankItemDrawParam *a0, s32 a1, u32 a2, u8 a3, f32 a4, f32 a5, long double a6, f32 a7) HIDDEN;
s64 fldScreenDrawDimFill(s64 prio) HIDDEN;
s64 cmpButtonPromptDraw(s64 a0, cmpButtonPromptWork *a1) HIDDEN;
void shdTimerClear(shdTimerClearParam0 *pTimer);
extern const char *shdSelectCursorName;
extern scrBankDisabledMask fldBankDisabledMask HIDDEN;
#ifdef __cplusplus
}
#endif
