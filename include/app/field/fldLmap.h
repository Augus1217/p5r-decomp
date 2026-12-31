#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/panel/fldPanelLmap.h"

/// Size 0x20.
typedef struct fldGameClassFieldEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pGetter; ///< 0x18
} fldGameClassFieldEntry;
SIZE_ASSERT(fldGameClassFieldEntry, 32);
OFFSET_ASSERT(fldGameClassFieldEntry, unk0, 0);
OFFSET_ASSERT(fldGameClassFieldEntry, pGetter, 24);

/// Size 0x8.
typedef struct fldGameClassFields_tag
{
    fldGameClassFieldEntry *pEntries; ///< 0x0
} fldGameClassFields;
SIZE_ASSERT(fldGameClassFields, 8);
OFFSET_ASSERT(fldGameClassFields, pEntries, 0);

/// Size 0x18.
typedef struct fldInputContextEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHandler; ///< 0x10
} fldInputContextEntry;
SIZE_ASSERT(fldInputContextEntry, 24);
OFFSET_ASSERT(fldInputContextEntry, unk0, 0);
OFFSET_ASSERT(fldInputContextEntry, pHandler, 16);

/// Size 0x8.
typedef struct fldInputContext_tag
{
    fldInputContextEntry *pEntry; ///< 0x0
} fldInputContext;
SIZE_ASSERT(fldInputContext, 8);
OFFSET_ASSERT(fldInputContext, pEntry, 0);

/// Size 0x16AC.
typedef struct fldLmapAreaWork_tag
{
    u8 unk0[16]; ///< 0x0
    f32 time; ///< 0x10
    u8 unk14[9]; ///< 0x14
    u8 drawFlags; ///< 0x1D
    u8 unk1e[4962]; ///< 0x1E
    f32 posX; ///< 0x1380
    f32 posY; ///< 0x1384
    f32 posZ; ///< 0x1388
    u8 unk138c[4]; ///< 0x138C
    f32 scaleX; ///< 0x1390
    f32 scaleY; ///< 0x1394
    f32 scaleZ; ///< 0x1398
    u8 unk139c[36]; ///< 0x139C
    f32 fromX; ///< 0x13C0
    f32 fromY; ///< 0x13C4
    f32 fromZ; ///< 0x13C8
    u8 unk13cc[4]; ///< 0x13CC
    f32 toX; ///< 0x13D0
    f32 toY; ///< 0x13D4
    f32 toZ; ///< 0x13D8
    u8 unk13dc[4]; ///< 0x13DC
    f32 scaleFromX; ///< 0x13E0
    f32 scaleFromY; ///< 0x13E4
    f32 scaleFromZ; ///< 0x13E8
    u8 unk13ec[4]; ///< 0x13EC
    f32 scaleToX; ///< 0x13F0
    f32 scaleToY; ///< 0x13F4
    f32 scaleToZ; ///< 0x13F8
    u8 unk13fc[68]; ///< 0x13FC
    f32 offsetX; ///< 0x1440
    f32 offsetY; ///< 0x1444
    f32 offsetZ; ///< 0x1448
    u8 unk144c[4]; ///< 0x144C
    f32 pivotX; ///< 0x1450
    f32 pivotY; ///< 0x1454
    f32 pivotZ; ///< 0x1458
    u8 unk145c[96]; ///< 0x145C
    f32 timeAcc; ///< 0x14BC
    f32 velX; ///< 0x14C0
    f32 velY; ///< 0x14C4
    s32 workFlags; ///< 0x14C8
    u8 unk14cc[444]; ///< 0x14CC
    f32 speedScale; ///< 0x1688
    u8 unk168c[20]; ///< 0x168C
    f32 dirX; ///< 0x16A0
    f32 dirY; ///< 0x16A4
    f32 dirZ; ///< 0x16A8
} fldLmapAreaWork;
SIZE_ASSERT(fldLmapAreaWork, 5804);
OFFSET_ASSERT(fldLmapAreaWork, unk0, 0);
OFFSET_ASSERT(fldLmapAreaWork, time, 16);
OFFSET_ASSERT(fldLmapAreaWork, unk14, 20);
OFFSET_ASSERT(fldLmapAreaWork, drawFlags, 29);
OFFSET_ASSERT(fldLmapAreaWork, unk1e, 30);
OFFSET_ASSERT(fldLmapAreaWork, posX, 4992);
OFFSET_ASSERT(fldLmapAreaWork, posY, 4996);
OFFSET_ASSERT(fldLmapAreaWork, posZ, 5000);
OFFSET_ASSERT(fldLmapAreaWork, unk138c, 5004);
OFFSET_ASSERT(fldLmapAreaWork, scaleX, 5008);
OFFSET_ASSERT(fldLmapAreaWork, scaleY, 5012);
OFFSET_ASSERT(fldLmapAreaWork, scaleZ, 5016);
OFFSET_ASSERT(fldLmapAreaWork, unk139c, 5020);
OFFSET_ASSERT(fldLmapAreaWork, fromX, 5056);
OFFSET_ASSERT(fldLmapAreaWork, fromY, 5060);
OFFSET_ASSERT(fldLmapAreaWork, fromZ, 5064);
OFFSET_ASSERT(fldLmapAreaWork, unk13cc, 5068);
OFFSET_ASSERT(fldLmapAreaWork, toX, 5072);
OFFSET_ASSERT(fldLmapAreaWork, toY, 5076);
OFFSET_ASSERT(fldLmapAreaWork, toZ, 5080);
OFFSET_ASSERT(fldLmapAreaWork, unk13dc, 5084);
OFFSET_ASSERT(fldLmapAreaWork, scaleFromX, 5088);
OFFSET_ASSERT(fldLmapAreaWork, scaleFromY, 5092);
OFFSET_ASSERT(fldLmapAreaWork, scaleFromZ, 5096);
OFFSET_ASSERT(fldLmapAreaWork, unk13ec, 5100);
OFFSET_ASSERT(fldLmapAreaWork, scaleToX, 5104);
OFFSET_ASSERT(fldLmapAreaWork, scaleToY, 5108);
OFFSET_ASSERT(fldLmapAreaWork, scaleToZ, 5112);
OFFSET_ASSERT(fldLmapAreaWork, unk13fc, 5116);
OFFSET_ASSERT(fldLmapAreaWork, offsetX, 5184);
OFFSET_ASSERT(fldLmapAreaWork, offsetY, 5188);
OFFSET_ASSERT(fldLmapAreaWork, offsetZ, 5192);
OFFSET_ASSERT(fldLmapAreaWork, unk144c, 5196);
OFFSET_ASSERT(fldLmapAreaWork, pivotX, 5200);
OFFSET_ASSERT(fldLmapAreaWork, pivotY, 5204);
OFFSET_ASSERT(fldLmapAreaWork, pivotZ, 5208);
OFFSET_ASSERT(fldLmapAreaWork, unk145c, 5212);
OFFSET_ASSERT(fldLmapAreaWork, timeAcc, 5308);
OFFSET_ASSERT(fldLmapAreaWork, velX, 5312);
OFFSET_ASSERT(fldLmapAreaWork, velY, 5316);
OFFSET_ASSERT(fldLmapAreaWork, workFlags, 5320);
OFFSET_ASSERT(fldLmapAreaWork, unk14cc, 5324);
OFFSET_ASSERT(fldLmapAreaWork, speedScale, 5768);
OFFSET_ASSERT(fldLmapAreaWork, unk168c, 5772);
OFFSET_ASSERT(fldLmapAreaWork, dirX, 5792);
OFFSET_ASSERT(fldLmapAreaWork, dirY, 5796);
OFFSET_ASSERT(fldLmapAreaWork, dirZ, 5800);

/// Size 0xB8.
typedef struct fldLmapCursorWork_tag
{
    s32 pending; ///< 0x0
    f32 timer; ///< 0x4
    u8 unk8[24]; ///< 0x8
    u8 particles[128]; ///< 0x20
    s32 frame; ///< 0xA0
    s32 startFrame; ///< 0xA4
    s32 endFrame; ///< 0xA8
    f32 curValue; ///< 0xAC
    f32 targetValue; ///< 0xB0
    f32 speed; ///< 0xB4
} fldLmapCursorWork;
SIZE_ASSERT(fldLmapCursorWork, 184);
OFFSET_ASSERT(fldLmapCursorWork, pending, 0);
OFFSET_ASSERT(fldLmapCursorWork, timer, 4);
OFFSET_ASSERT(fldLmapCursorWork, unk8, 8);
OFFSET_ASSERT(fldLmapCursorWork, particles, 32);
OFFSET_ASSERT(fldLmapCursorWork, frame, 160);
OFFSET_ASSERT(fldLmapCursorWork, startFrame, 164);
OFFSET_ASSERT(fldLmapCursorWork, endFrame, 168);
OFFSET_ASSERT(fldLmapCursorWork, curValue, 172);
OFFSET_ASSERT(fldLmapCursorWork, targetValue, 176);
OFFSET_ASSERT(fldLmapCursorWork, speed, 180);

/// Size 0x988.
typedef struct fldLmapIconDrawParam_tag
{
    u8 unk0[28]; ///< 0x0
    s32 dispFlags; ///< 0x1C
    s16 drawMode; ///< 0x20
    u8 unk22[510]; ///< 0x22
    s32 iconIdx; ///< 0x220
    u8 unk224[172]; ///< 0x224
    f32 offsetX; ///< 0x2D0
    f32 offsetY; ///< 0x2D4
    f32 waveAngle; ///< 0x2D8
    f32 fadeTimer; ///< 0x2DC
    s32 frameCount; ///< 0x2E0
    s32 randDelay; ///< 0x2E4
    f32 wavePhase; ///< 0x2E8
    u8 unk2ec[1684]; ///< 0x2EC
    void *pSprite; ///< 0x980
} fldLmapIconDrawParam;
SIZE_ASSERT(fldLmapIconDrawParam, 2440);
OFFSET_ASSERT(fldLmapIconDrawParam, unk0, 0);
OFFSET_ASSERT(fldLmapIconDrawParam, dispFlags, 28);
OFFSET_ASSERT(fldLmapIconDrawParam, drawMode, 32);
OFFSET_ASSERT(fldLmapIconDrawParam, unk22, 34);
OFFSET_ASSERT(fldLmapIconDrawParam, iconIdx, 544);
OFFSET_ASSERT(fldLmapIconDrawParam, unk224, 548);
OFFSET_ASSERT(fldLmapIconDrawParam, offsetX, 720);
OFFSET_ASSERT(fldLmapIconDrawParam, offsetY, 724);
OFFSET_ASSERT(fldLmapIconDrawParam, waveAngle, 728);
OFFSET_ASSERT(fldLmapIconDrawParam, fadeTimer, 732);
OFFSET_ASSERT(fldLmapIconDrawParam, frameCount, 736);
OFFSET_ASSERT(fldLmapIconDrawParam, randDelay, 740);
OFFSET_ASSERT(fldLmapIconDrawParam, wavePhase, 744);
OFFSET_ASSERT(fldLmapIconDrawParam, unk2ec, 748);
OFFSET_ASSERT(fldLmapIconDrawParam, pSprite, 2432);

/// Size 0x1B00.
typedef struct fldLmapIconWork_tag
{
    u8 unk0[16]; ///< 0x0
    f32 baseOfs; ///< 0x10
    u8 unk14[8]; ///< 0x14
    s32 workFlags; ///< 0x1C
    u8 unk20[5728]; ///< 0x20
    s64 pTrail; ///< 0x1680
    f32 anchorX; ///< 0x1688
    f32 anchorY; ///< 0x168C
    f32 anchorZ; ///< 0x1690
    u8 unk1694[208]; ///< 0x1694
    f32 scrollY; ///< 0x1764
    u8 unk1768[8]; ///< 0x1768
    s64 pTexture; ///< 0x1770
    f32 posX; ///< 0x1778
    f32 posY; ///< 0x177C
    f32 posZ; ///< 0x1780
    f32 tgtX; ///< 0x1784
    f32 tgtY; ///< 0x1788
    f32 tgtZ; ///< 0x178C
    f32 lerpVal; ///< 0x1790
    f32 lerpX; ///< 0x1794
    f32 lerpY; ///< 0x1798
    f32 baseX; ///< 0x179C
    f32 baseY; ///< 0x17A0
    f32 baseZ; ///< 0x17A4
    f32 startX; ///< 0x17A8
    f32 startY; ///< 0x17AC
    f32 startZ; ///< 0x17B0
    f32 startA; ///< 0x17B4
    f32 startB; ///< 0x17B8
    f32 startC; ///< 0x17BC
    f32 offX; ///< 0x17C0
    f32 offY; ///< 0x17C4
    f32 offZ; ///< 0x17C8
    f32 endX; ///< 0x17CC
    f32 endY; ///< 0x17D0
    f32 endZ; ///< 0x17D4
    f32 endA; ///< 0x17D8
    f32 endB; ///< 0x17DC
    f32 endC; ///< 0x17E0
    u8 unk17e4[8]; ///< 0x17E4
    f32 scrX; ///< 0x17EC
    u8 unk17f0[8]; ///< 0x17F0
    f32 scrY; ///< 0x17F8
    u8 unk17fc[8]; ///< 0x17FC
    f32 scrZ; ///< 0x1804
    u8 unk1808[8]; ///< 0x1808
    f32 baseA; ///< 0x1810
    u8 unk1814[8]; ///< 0x1814
    f32 baseB; ///< 0x181C
    u8 unk1820[8]; ///< 0x1820
    f32 baseC; ///< 0x1828
    u8 unk182c[8]; ///< 0x182C
    f32 tgtA; ///< 0x1834
    u8 unk1838[8]; ///< 0x1838
    f32 tgtB; ///< 0x1840
    u8 unk1844[8]; ///< 0x1844
    f32 tgtC; ///< 0x184C
    u8 unk1850[36]; ///< 0x1850
    f32 ofsA; ///< 0x1874
    f32 velA; ///< 0x1878
    f32 velB; ///< 0x187C
    f32 ofsB; ///< 0x1880
    f32 velC; ///< 0x1884
    f32 velD; ///< 0x1888
    f32 ofsC; ///< 0x188C
    f32 velE; ///< 0x1890
    f32 velF; ///< 0x1894
    s32 scaleDef; ///< 0x1898
    u8 unk189c[4]; ///< 0x189C
    f32 timerA; ///< 0x18A0
    s32 curState; ///< 0x18A4
    u8 unk18a8[8]; ///< 0x18A8
    f32 alpha; ///< 0x18B0
    f32 alphaDst; ///< 0x18B4
    s32 alphaRaw; ///< 0x18B8
    f32 alphaSrc; ///< 0x18BC
    s32 fadeRaw; ///< 0x18C0
    u8 unk18c4[12]; ///< 0x18C4
    f32 dirX; ///< 0x18D0
    f32 dirY; ///< 0x18D4
    s32 dirMode; ///< 0x18D8
    u8 unk18dc[4]; ///< 0x18DC
    f32 velX; ///< 0x18E0
    f32 velY; ///< 0x18E4
    s32 velMode; ///< 0x18E8
    u8 unk18ec[4]; ///< 0x18EC
    s64 pTarget; ///< 0x18F0
    s32 speedScale; ///< 0x18F8
    u8 unk18fc[4]; ///< 0x18FC
    f32 ofsD; ///< 0x1900
    s32 flags; ///< 0x1904
    u8 unk1908[8]; ///< 0x1908
    s32 stateFlags; ///< 0x1910
    u8 unk1914[20]; ///< 0x1914
    s64 initPos; ///< 0x1928
    u8 unk1930[12]; ///< 0x1930
    f32 easeTimeA; ///< 0x193C
    f32 field_1940; ///< 0x1940
    u8 unk1944[4]; ///< 0x1944
    s32 flagA; ///< 0x1948
    u8 unk194c[8]; ///< 0x194C
    f32 easeOfsA; ///< 0x1954
    f32 field_1958; ///< 0x1958
    u8 unk195c[12]; ///< 0x195C
    s64 easeInA; ///< 0x1968
    u8 unk1970[4]; ///< 0x1970
    s32 flagB; ///< 0x1974
    u8 unk1978[8]; ///< 0x1978
    s64 easeOutA; ///< 0x1980
    u8 unk1988[12]; ///< 0x1988
    f32 easeTimeB; ///< 0x1994
    f32 field_1998; ///< 0x1998
    u8 unk199c[4]; ///< 0x199C
    s32 flagC; ///< 0x19A0
    u8 unk19a4[8]; ///< 0x19A4
    f32 easeOfsB; ///< 0x19AC
    f32 field_19b0; ///< 0x19B0
    u8 unk19b4[12]; ///< 0x19B4
    s64 easeInB; ///< 0x19C0
    u8 unk19c8[4]; ///< 0x19C8
    s32 flagD; ///< 0x19CC
    f32 curX; ///< 0x19D0
    f32 curY; ///< 0x19D4
    f32 curZ; ///< 0x19D8
    f32 curW; ///< 0x19DC
    f32 curA; ///< 0x19E0
    f32 curB; ///< 0x19E4
    f32 curC; ///< 0x19E8
    f32 curD; ///< 0x19EC
    f32 fromX; ///< 0x19F0
    f32 fromY; ///< 0x19F4
    f32 fromZ; ///< 0x19F8
    f32 fromW; ///< 0x19FC
    f32 fromA; ///< 0x1A00
    f32 fromB; ///< 0x1A04
    f32 fromC; ///< 0x1A08
    f32 fromD; ///< 0x1A0C
    f32 toX; ///< 0x1A10
    f32 toY; ///< 0x1A14
    f32 toZ; ///< 0x1A18
    f32 toW; ///< 0x1A1C
    f32 toA; ///< 0x1A20
    f32 toB; ///< 0x1A24
    f32 toC; ///< 0x1A28
    f32 toD; ///< 0x1A2C
    f32 ofsE; ///< 0x1A30
    s8 isHidden; ///< 0x1A34
    u8 unk1a35[3]; ///< 0x1A35
    f32 scaledA; ///< 0x1A38
    f32 scaledB; ///< 0x1A3C
    f32 scaledC; ///< 0x1A40
    f32 scaledD; ///< 0x1A44
    f32 scaledE; ///< 0x1A48
    f32 scaledF; ///< 0x1A4C
    f32 scaledG; ///< 0x1A50
    f32 scaledH; ///< 0x1A54
    f32 scaledI; ///< 0x1A58
    f32 scaledJ; ///< 0x1A5C
    f32 scaledK; ///< 0x1A60
    f32 scaledL; ///< 0x1A64
    f32 scaledM; ///< 0x1A68
    f32 scaledN; ///< 0x1A6C
    f32 rawA; ///< 0x1A70
    f32 rawB; ///< 0x1A74
    f32 rawC; ///< 0x1A78
    f32 rawD; ///< 0x1A7C
    f32 rawE; ///< 0x1A80
    f32 rawF; ///< 0x1A84
    f32 rawG; ///< 0x1A88
    f32 rawH; ///< 0x1A8C
    f32 rawI; ///< 0x1A90
    f32 rawJ; ///< 0x1A94
    f32 rawK; ///< 0x1A98
    f32 rawL; ///< 0x1A9C
    f32 rawM; ///< 0x1AA0
    f32 rawN; ///< 0x1AA4
    f32 ofsF; ///< 0x1AA8
    s8 isLoop; ///< 0x1AAC
    u8 unk1aad[71]; ///< 0x1AAD
    s32 drawFlags; ///< 0x1AF4
    s32 savedX; ///< 0x1AF8
    s32 fadeTime; ///< 0x1AFC
} fldLmapIconWork;
SIZE_ASSERT(fldLmapIconWork, 6912);
OFFSET_ASSERT(fldLmapIconWork, unk0, 0);
OFFSET_ASSERT(fldLmapIconWork, baseOfs, 16);
OFFSET_ASSERT(fldLmapIconWork, unk14, 20);
OFFSET_ASSERT(fldLmapIconWork, workFlags, 28);
OFFSET_ASSERT(fldLmapIconWork, unk20, 32);
OFFSET_ASSERT(fldLmapIconWork, pTrail, 5760);
OFFSET_ASSERT(fldLmapIconWork, anchorX, 5768);
OFFSET_ASSERT(fldLmapIconWork, anchorY, 5772);
OFFSET_ASSERT(fldLmapIconWork, anchorZ, 5776);
OFFSET_ASSERT(fldLmapIconWork, unk1694, 5780);
OFFSET_ASSERT(fldLmapIconWork, scrollY, 5988);
OFFSET_ASSERT(fldLmapIconWork, unk1768, 5992);
OFFSET_ASSERT(fldLmapIconWork, pTexture, 6000);
OFFSET_ASSERT(fldLmapIconWork, posX, 6008);
OFFSET_ASSERT(fldLmapIconWork, posY, 6012);
OFFSET_ASSERT(fldLmapIconWork, posZ, 6016);
OFFSET_ASSERT(fldLmapIconWork, tgtX, 6020);
OFFSET_ASSERT(fldLmapIconWork, tgtY, 6024);
OFFSET_ASSERT(fldLmapIconWork, tgtZ, 6028);
OFFSET_ASSERT(fldLmapIconWork, lerpVal, 6032);
OFFSET_ASSERT(fldLmapIconWork, lerpX, 6036);
OFFSET_ASSERT(fldLmapIconWork, lerpY, 6040);
OFFSET_ASSERT(fldLmapIconWork, baseX, 6044);
OFFSET_ASSERT(fldLmapIconWork, baseY, 6048);
OFFSET_ASSERT(fldLmapIconWork, baseZ, 6052);
OFFSET_ASSERT(fldLmapIconWork, startX, 6056);
OFFSET_ASSERT(fldLmapIconWork, startY, 6060);
OFFSET_ASSERT(fldLmapIconWork, startZ, 6064);
OFFSET_ASSERT(fldLmapIconWork, startA, 6068);
OFFSET_ASSERT(fldLmapIconWork, startB, 6072);
OFFSET_ASSERT(fldLmapIconWork, startC, 6076);
OFFSET_ASSERT(fldLmapIconWork, offX, 6080);
OFFSET_ASSERT(fldLmapIconWork, offY, 6084);
OFFSET_ASSERT(fldLmapIconWork, offZ, 6088);
OFFSET_ASSERT(fldLmapIconWork, endX, 6092);
OFFSET_ASSERT(fldLmapIconWork, endY, 6096);
OFFSET_ASSERT(fldLmapIconWork, endZ, 6100);
OFFSET_ASSERT(fldLmapIconWork, endA, 6104);
OFFSET_ASSERT(fldLmapIconWork, endB, 6108);
OFFSET_ASSERT(fldLmapIconWork, endC, 6112);
OFFSET_ASSERT(fldLmapIconWork, unk17e4, 6116);
OFFSET_ASSERT(fldLmapIconWork, scrX, 6124);
OFFSET_ASSERT(fldLmapIconWork, unk17f0, 6128);
OFFSET_ASSERT(fldLmapIconWork, scrY, 6136);
OFFSET_ASSERT(fldLmapIconWork, unk17fc, 6140);
OFFSET_ASSERT(fldLmapIconWork, scrZ, 6148);
OFFSET_ASSERT(fldLmapIconWork, unk1808, 6152);
OFFSET_ASSERT(fldLmapIconWork, baseA, 6160);
OFFSET_ASSERT(fldLmapIconWork, unk1814, 6164);
OFFSET_ASSERT(fldLmapIconWork, baseB, 6172);
OFFSET_ASSERT(fldLmapIconWork, unk1820, 6176);
OFFSET_ASSERT(fldLmapIconWork, baseC, 6184);
OFFSET_ASSERT(fldLmapIconWork, unk182c, 6188);
OFFSET_ASSERT(fldLmapIconWork, tgtA, 6196);
OFFSET_ASSERT(fldLmapIconWork, unk1838, 6200);
OFFSET_ASSERT(fldLmapIconWork, tgtB, 6208);
OFFSET_ASSERT(fldLmapIconWork, unk1844, 6212);
OFFSET_ASSERT(fldLmapIconWork, tgtC, 6220);
OFFSET_ASSERT(fldLmapIconWork, unk1850, 6224);
OFFSET_ASSERT(fldLmapIconWork, ofsA, 6260);
OFFSET_ASSERT(fldLmapIconWork, velA, 6264);
OFFSET_ASSERT(fldLmapIconWork, velB, 6268);
OFFSET_ASSERT(fldLmapIconWork, ofsB, 6272);
OFFSET_ASSERT(fldLmapIconWork, velC, 6276);
OFFSET_ASSERT(fldLmapIconWork, velD, 6280);
OFFSET_ASSERT(fldLmapIconWork, ofsC, 6284);
OFFSET_ASSERT(fldLmapIconWork, velE, 6288);
OFFSET_ASSERT(fldLmapIconWork, velF, 6292);
OFFSET_ASSERT(fldLmapIconWork, scaleDef, 6296);
OFFSET_ASSERT(fldLmapIconWork, unk189c, 6300);
OFFSET_ASSERT(fldLmapIconWork, timerA, 6304);
OFFSET_ASSERT(fldLmapIconWork, curState, 6308);
OFFSET_ASSERT(fldLmapIconWork, unk18a8, 6312);
OFFSET_ASSERT(fldLmapIconWork, alpha, 6320);
OFFSET_ASSERT(fldLmapIconWork, alphaDst, 6324);
OFFSET_ASSERT(fldLmapIconWork, alphaRaw, 6328);
OFFSET_ASSERT(fldLmapIconWork, alphaSrc, 6332);
OFFSET_ASSERT(fldLmapIconWork, fadeRaw, 6336);
OFFSET_ASSERT(fldLmapIconWork, unk18c4, 6340);
OFFSET_ASSERT(fldLmapIconWork, dirX, 6352);
OFFSET_ASSERT(fldLmapIconWork, dirY, 6356);
OFFSET_ASSERT(fldLmapIconWork, dirMode, 6360);
OFFSET_ASSERT(fldLmapIconWork, unk18dc, 6364);
OFFSET_ASSERT(fldLmapIconWork, velX, 6368);
OFFSET_ASSERT(fldLmapIconWork, velY, 6372);
OFFSET_ASSERT(fldLmapIconWork, velMode, 6376);
OFFSET_ASSERT(fldLmapIconWork, unk18ec, 6380);
OFFSET_ASSERT(fldLmapIconWork, pTarget, 6384);
OFFSET_ASSERT(fldLmapIconWork, speedScale, 6392);
OFFSET_ASSERT(fldLmapIconWork, unk18fc, 6396);
OFFSET_ASSERT(fldLmapIconWork, ofsD, 6400);
OFFSET_ASSERT(fldLmapIconWork, flags, 6404);
OFFSET_ASSERT(fldLmapIconWork, unk1908, 6408);
OFFSET_ASSERT(fldLmapIconWork, stateFlags, 6416);
OFFSET_ASSERT(fldLmapIconWork, unk1914, 6420);
OFFSET_ASSERT(fldLmapIconWork, initPos, 6440);
OFFSET_ASSERT(fldLmapIconWork, unk1930, 6448);
OFFSET_ASSERT(fldLmapIconWork, easeTimeA, 6460);
OFFSET_ASSERT(fldLmapIconWork, field_1940, 6464);
OFFSET_ASSERT(fldLmapIconWork, unk1944, 6468);
OFFSET_ASSERT(fldLmapIconWork, flagA, 6472);
OFFSET_ASSERT(fldLmapIconWork, unk194c, 6476);
OFFSET_ASSERT(fldLmapIconWork, easeOfsA, 6484);
OFFSET_ASSERT(fldLmapIconWork, field_1958, 6488);
OFFSET_ASSERT(fldLmapIconWork, unk195c, 6492);
OFFSET_ASSERT(fldLmapIconWork, easeInA, 6504);
OFFSET_ASSERT(fldLmapIconWork, unk1970, 6512);
OFFSET_ASSERT(fldLmapIconWork, flagB, 6516);
OFFSET_ASSERT(fldLmapIconWork, unk1978, 6520);
OFFSET_ASSERT(fldLmapIconWork, easeOutA, 6528);
OFFSET_ASSERT(fldLmapIconWork, unk1988, 6536);
OFFSET_ASSERT(fldLmapIconWork, easeTimeB, 6548);
OFFSET_ASSERT(fldLmapIconWork, field_1998, 6552);
OFFSET_ASSERT(fldLmapIconWork, unk199c, 6556);
OFFSET_ASSERT(fldLmapIconWork, flagC, 6560);
OFFSET_ASSERT(fldLmapIconWork, unk19a4, 6564);
OFFSET_ASSERT(fldLmapIconWork, easeOfsB, 6572);
OFFSET_ASSERT(fldLmapIconWork, field_19b0, 6576);
OFFSET_ASSERT(fldLmapIconWork, unk19b4, 6580);
OFFSET_ASSERT(fldLmapIconWork, easeInB, 6592);
OFFSET_ASSERT(fldLmapIconWork, unk19c8, 6600);
OFFSET_ASSERT(fldLmapIconWork, flagD, 6604);
OFFSET_ASSERT(fldLmapIconWork, curX, 6608);
OFFSET_ASSERT(fldLmapIconWork, curY, 6612);
OFFSET_ASSERT(fldLmapIconWork, curZ, 6616);
OFFSET_ASSERT(fldLmapIconWork, curW, 6620);
OFFSET_ASSERT(fldLmapIconWork, curA, 6624);
OFFSET_ASSERT(fldLmapIconWork, curB, 6628);
OFFSET_ASSERT(fldLmapIconWork, curC, 6632);
OFFSET_ASSERT(fldLmapIconWork, curD, 6636);
OFFSET_ASSERT(fldLmapIconWork, fromX, 6640);
OFFSET_ASSERT(fldLmapIconWork, fromY, 6644);
OFFSET_ASSERT(fldLmapIconWork, fromZ, 6648);
OFFSET_ASSERT(fldLmapIconWork, fromW, 6652);
OFFSET_ASSERT(fldLmapIconWork, fromA, 6656);
OFFSET_ASSERT(fldLmapIconWork, fromB, 6660);
OFFSET_ASSERT(fldLmapIconWork, fromC, 6664);
OFFSET_ASSERT(fldLmapIconWork, fromD, 6668);
OFFSET_ASSERT(fldLmapIconWork, toX, 6672);
OFFSET_ASSERT(fldLmapIconWork, toY, 6676);
OFFSET_ASSERT(fldLmapIconWork, toZ, 6680);
OFFSET_ASSERT(fldLmapIconWork, toW, 6684);
OFFSET_ASSERT(fldLmapIconWork, toA, 6688);
OFFSET_ASSERT(fldLmapIconWork, toB, 6692);
OFFSET_ASSERT(fldLmapIconWork, toC, 6696);
OFFSET_ASSERT(fldLmapIconWork, toD, 6700);
OFFSET_ASSERT(fldLmapIconWork, ofsE, 6704);
OFFSET_ASSERT(fldLmapIconWork, isHidden, 6708);
OFFSET_ASSERT(fldLmapIconWork, unk1a35, 6709);
OFFSET_ASSERT(fldLmapIconWork, scaledA, 6712);
OFFSET_ASSERT(fldLmapIconWork, scaledB, 6716);
OFFSET_ASSERT(fldLmapIconWork, scaledC, 6720);
OFFSET_ASSERT(fldLmapIconWork, scaledD, 6724);
OFFSET_ASSERT(fldLmapIconWork, scaledE, 6728);
OFFSET_ASSERT(fldLmapIconWork, scaledF, 6732);
OFFSET_ASSERT(fldLmapIconWork, scaledG, 6736);
OFFSET_ASSERT(fldLmapIconWork, scaledH, 6740);
OFFSET_ASSERT(fldLmapIconWork, scaledI, 6744);
OFFSET_ASSERT(fldLmapIconWork, scaledJ, 6748);
OFFSET_ASSERT(fldLmapIconWork, scaledK, 6752);
OFFSET_ASSERT(fldLmapIconWork, scaledL, 6756);
OFFSET_ASSERT(fldLmapIconWork, scaledM, 6760);
OFFSET_ASSERT(fldLmapIconWork, scaledN, 6764);
OFFSET_ASSERT(fldLmapIconWork, rawA, 6768);
OFFSET_ASSERT(fldLmapIconWork, rawB, 6772);
OFFSET_ASSERT(fldLmapIconWork, rawC, 6776);
OFFSET_ASSERT(fldLmapIconWork, rawD, 6780);
OFFSET_ASSERT(fldLmapIconWork, rawE, 6784);
OFFSET_ASSERT(fldLmapIconWork, rawF, 6788);
OFFSET_ASSERT(fldLmapIconWork, rawG, 6792);
OFFSET_ASSERT(fldLmapIconWork, rawH, 6796);
OFFSET_ASSERT(fldLmapIconWork, rawI, 6800);
OFFSET_ASSERT(fldLmapIconWork, rawJ, 6804);
OFFSET_ASSERT(fldLmapIconWork, rawK, 6808);
OFFSET_ASSERT(fldLmapIconWork, rawL, 6812);
OFFSET_ASSERT(fldLmapIconWork, rawM, 6816);
OFFSET_ASSERT(fldLmapIconWork, rawN, 6820);
OFFSET_ASSERT(fldLmapIconWork, ofsF, 6824);
OFFSET_ASSERT(fldLmapIconWork, isLoop, 6828);
OFFSET_ASSERT(fldLmapIconWork, unk1aad, 6829);
OFFSET_ASSERT(fldLmapIconWork, drawFlags, 6900);
OFFSET_ASSERT(fldLmapIconWork, savedX, 6904);
OFFSET_ASSERT(fldLmapIconWork, fadeTime, 6908);

/// Size 0xD0.
typedef struct fldLmapLineWork_tag
{
    u8 unk0[32]; ///< 0x0
    s32 lineType; ///< 0x20
    f32 widthA; ///< 0x24
    f32 startX; ///< 0x28
    f32 startY; ///< 0x2C
    f32 endX; ///< 0x30
    f32 endY; ///< 0x34
    f32 normX; ///< 0x38
    f32 normY; ///< 0x3C
    s32 group; ///< 0x40
    f32 widthB; ///< 0x44
    f32 ctrlStartX; ///< 0x48
    f32 ctrlStartY; ///< 0x4C
    f32 ctrlEndX; ///< 0x50
    f32 ctrlEndY; ///< 0x54
    f32 dirAX; ///< 0x58
    f32 dirAY; ///< 0x5C
    s32 layer; ///< 0x60
    f32 subWidth; ///< 0x64
    f32 subStartX; ///< 0x68
    f32 subStartY; ///< 0x6C
    f32 subEndX; ///< 0x70
    f32 subEndY; ///< 0x74
    f32 subDirX; ///< 0x78
    f32 subDirY; ///< 0x7C
    s32 subLayer; ///< 0x80
    f32 subLen; ///< 0x84
    f32 tailStartX; ///< 0x88
    f32 tailStartY; ///< 0x8C
    f32 tailEndX; ///< 0x90
    f32 tailEndY; ///< 0x94
    f32 tailDirX; ///< 0x98
    f32 tailDirY; ///< 0x9C
    u8 unka0[4]; ///< 0xA0
    s32 lineBase; ///< 0xA4
    s32 lineMax; ///< 0xA8
    f32 lenMin; ///< 0xAC
    f32 lenMax; ///< 0xB0
    f32 lineSpeed; ///< 0xB4
    u8 unkb8[16]; ///< 0xB8
    f32 offsetZ; ///< 0xC8
    s32 counter; ///< 0xCC
} fldLmapLineWork;
SIZE_ASSERT(fldLmapLineWork, 208);
OFFSET_ASSERT(fldLmapLineWork, unk0, 0);
OFFSET_ASSERT(fldLmapLineWork, lineType, 32);
OFFSET_ASSERT(fldLmapLineWork, widthA, 36);
OFFSET_ASSERT(fldLmapLineWork, startX, 40);
OFFSET_ASSERT(fldLmapLineWork, startY, 44);
OFFSET_ASSERT(fldLmapLineWork, endX, 48);
OFFSET_ASSERT(fldLmapLineWork, endY, 52);
OFFSET_ASSERT(fldLmapLineWork, normX, 56);
OFFSET_ASSERT(fldLmapLineWork, normY, 60);
OFFSET_ASSERT(fldLmapLineWork, group, 64);
OFFSET_ASSERT(fldLmapLineWork, widthB, 68);
OFFSET_ASSERT(fldLmapLineWork, ctrlStartX, 72);
OFFSET_ASSERT(fldLmapLineWork, ctrlStartY, 76);
OFFSET_ASSERT(fldLmapLineWork, ctrlEndX, 80);
OFFSET_ASSERT(fldLmapLineWork, ctrlEndY, 84);
OFFSET_ASSERT(fldLmapLineWork, dirAX, 88);
OFFSET_ASSERT(fldLmapLineWork, dirAY, 92);
OFFSET_ASSERT(fldLmapLineWork, layer, 96);
OFFSET_ASSERT(fldLmapLineWork, subWidth, 100);
OFFSET_ASSERT(fldLmapLineWork, subStartX, 104);
OFFSET_ASSERT(fldLmapLineWork, subStartY, 108);
OFFSET_ASSERT(fldLmapLineWork, subEndX, 112);
OFFSET_ASSERT(fldLmapLineWork, subEndY, 116);
OFFSET_ASSERT(fldLmapLineWork, subDirX, 120);
OFFSET_ASSERT(fldLmapLineWork, subDirY, 124);
OFFSET_ASSERT(fldLmapLineWork, subLayer, 128);
OFFSET_ASSERT(fldLmapLineWork, subLen, 132);
OFFSET_ASSERT(fldLmapLineWork, tailStartX, 136);
OFFSET_ASSERT(fldLmapLineWork, tailStartY, 140);
OFFSET_ASSERT(fldLmapLineWork, tailEndX, 144);
OFFSET_ASSERT(fldLmapLineWork, tailEndY, 148);
OFFSET_ASSERT(fldLmapLineWork, tailDirX, 152);
OFFSET_ASSERT(fldLmapLineWork, tailDirY, 156);
OFFSET_ASSERT(fldLmapLineWork, unka0, 160);
OFFSET_ASSERT(fldLmapLineWork, lineBase, 164);
OFFSET_ASSERT(fldLmapLineWork, lineMax, 168);
OFFSET_ASSERT(fldLmapLineWork, lenMin, 172);
OFFSET_ASSERT(fldLmapLineWork, lenMax, 176);
OFFSET_ASSERT(fldLmapLineWork, lineSpeed, 180);
OFFSET_ASSERT(fldLmapLineWork, unkb8, 184);
OFFSET_ASSERT(fldLmapLineWork, offsetZ, 200);
OFFSET_ASSERT(fldLmapLineWork, counter, 204);

/// Size 0x250.
typedef struct fldLmapOpenState_tag
{
    s32 state; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 frameNum; ///< 0xC
    s32 subFlags; ///< 0x10
    u8 unk14[8]; ///< 0x14
    s32 isReady; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s32 isLoaded; ///< 0x28
    u8 unk2c[16]; ///< 0x2C
    s32 pendingNum; ///< 0x3C
    s32 opFlags; ///< 0x40
    u8 unk44[88]; ///< 0x44
    s32 phase; ///< 0x9C
    f32 offsetX; ///< 0xA0
    f32 offsetY; ///< 0xA4
    u8 unka8[28]; ///< 0xA8
    s32 spriteId; ///< 0xC4
    s32 spriteFlags; ///< 0xC8
    u8 unkcc[24]; ///< 0xCC
    s32 spriteIdAlt; ///< 0xE4
    s32 spriteFlagsAlt; ///< 0xE8
    u8 unkec[24]; ///< 0xEC
    s32 sparkleFrame; ///< 0x104
    s32 sparkleOn; ///< 0x108
    u8 unk10c[24]; ///< 0x10C
    s32 sparkleStart; ///< 0x124
    s32 sparkleLive; ///< 0x128
    u8 unk12c[24]; ///< 0x12C
    s32 sparkleEnd; ///< 0x144
    s32 sparkleActive; ///< 0x148
    u8 unk14c[24]; ///< 0x14C
    s32 sparkleRate; ///< 0x164
    s32 sparkleDone; ///< 0x168
    u8 unk16c[192]; ///< 0x16C
    f32 fadePos; ///< 0x22C
    u8 unk230[8]; ///< 0x230
    s32 prevTarget; ///< 0x238
    u8 unk23c[16]; ///< 0x23C
    s32 spotIndex; ///< 0x24C
} fldLmapOpenState;
SIZE_ASSERT(fldLmapOpenState, 592);
OFFSET_ASSERT(fldLmapOpenState, state, 0);
OFFSET_ASSERT(fldLmapOpenState, flags, 4);
OFFSET_ASSERT(fldLmapOpenState, unk8, 8);
OFFSET_ASSERT(fldLmapOpenState, frameNum, 12);
OFFSET_ASSERT(fldLmapOpenState, subFlags, 16);
OFFSET_ASSERT(fldLmapOpenState, unk14, 20);
OFFSET_ASSERT(fldLmapOpenState, isReady, 28);
OFFSET_ASSERT(fldLmapOpenState, unk20, 32);
OFFSET_ASSERT(fldLmapOpenState, isLoaded, 40);
OFFSET_ASSERT(fldLmapOpenState, unk2c, 44);
OFFSET_ASSERT(fldLmapOpenState, pendingNum, 60);
OFFSET_ASSERT(fldLmapOpenState, opFlags, 64);
OFFSET_ASSERT(fldLmapOpenState, unk44, 68);
OFFSET_ASSERT(fldLmapOpenState, phase, 156);
OFFSET_ASSERT(fldLmapOpenState, offsetX, 160);
OFFSET_ASSERT(fldLmapOpenState, offsetY, 164);
OFFSET_ASSERT(fldLmapOpenState, unka8, 168);
OFFSET_ASSERT(fldLmapOpenState, spriteId, 196);
OFFSET_ASSERT(fldLmapOpenState, spriteFlags, 200);
OFFSET_ASSERT(fldLmapOpenState, unkcc, 204);
OFFSET_ASSERT(fldLmapOpenState, spriteIdAlt, 228);
OFFSET_ASSERT(fldLmapOpenState, spriteFlagsAlt, 232);
OFFSET_ASSERT(fldLmapOpenState, unkec, 236);
OFFSET_ASSERT(fldLmapOpenState, sparkleFrame, 260);
OFFSET_ASSERT(fldLmapOpenState, sparkleOn, 264);
OFFSET_ASSERT(fldLmapOpenState, unk10c, 268);
OFFSET_ASSERT(fldLmapOpenState, sparkleStart, 292);
OFFSET_ASSERT(fldLmapOpenState, sparkleLive, 296);
OFFSET_ASSERT(fldLmapOpenState, unk12c, 300);
OFFSET_ASSERT(fldLmapOpenState, sparkleEnd, 324);
OFFSET_ASSERT(fldLmapOpenState, sparkleActive, 328);
OFFSET_ASSERT(fldLmapOpenState, unk14c, 332);
OFFSET_ASSERT(fldLmapOpenState, sparkleRate, 356);
OFFSET_ASSERT(fldLmapOpenState, sparkleDone, 360);
OFFSET_ASSERT(fldLmapOpenState, unk16c, 364);
OFFSET_ASSERT(fldLmapOpenState, fadePos, 556);
OFFSET_ASSERT(fldLmapOpenState, unk230, 560);
OFFSET_ASSERT(fldLmapOpenState, prevTarget, 568);
OFFSET_ASSERT(fldLmapOpenState, unk23c, 572);
OFFSET_ASSERT(fldLmapOpenState, spotIndex, 588);

/// Size 0x14.
typedef struct fldLmapPosOffset_tag
{
    u8 unk0[16]; ///< 0x0
    f32 offset; ///< 0x10
} fldLmapPosOffset;
SIZE_ASSERT(fldLmapPosOffset, 20);
OFFSET_ASSERT(fldLmapPosOffset, unk0, 0);
OFFSET_ASSERT(fldLmapPosOffset, offset, 16);

/// Size 0x20.
typedef struct fldLmapPosScale_tag
{
    u8 unk0[16]; ///< 0x0
    f32 scale; ///< 0x10
    u8 unk14[9]; ///< 0x14
    u8 flags; ///< 0x1D
    u8 pad_1e[2]; ///< 0x1E
} fldLmapPosScale;
SIZE_ASSERT(fldLmapPosScale, 32);
OFFSET_ASSERT(fldLmapPosScale, unk0, 0);
OFFSET_ASSERT(fldLmapPosScale, scale, 16);
OFFSET_ASSERT(fldLmapPosScale, unk14, 20);
OFFSET_ASSERT(fldLmapPosScale, flags, 29);

/// Size 0x14.
typedef struct fldLmapPosTrans_tag
{
    u8 unk0[8]; ///< 0x0
    f32 accumPos; ///< 0x8
    s8 flags; ///< 0xC
    u8 unkd[3]; ///< 0xD
    f32 offset; ///< 0x10
} fldLmapPosTrans;
SIZE_ASSERT(fldLmapPosTrans, 20);
OFFSET_ASSERT(fldLmapPosTrans, unk0, 0);
OFFSET_ASSERT(fldLmapPosTrans, accumPos, 8);
OFFSET_ASSERT(fldLmapPosTrans, flags, 12);
OFFSET_ASSERT(fldLmapPosTrans, unkd, 13);
OFFSET_ASSERT(fldLmapPosTrans, offset, 16);

/// Size 0x138.
typedef struct fldLmapRenderParam_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 dirX; ///< 0x10
    f32 posScale; ///< 0x14
    f32 dirY; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 lightR; ///< 0x20
    f32 lightG; ///< 0x24
    f32 lightB; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 ambientR; ///< 0x30
    f32 ambientG; ///< 0x34
    f32 ambientB; ///< 0x38
    u8 unk3c[116]; ///< 0x3C
    f32 scaleX; ///< 0xB0
    f32 scaleY; ///< 0xB4
    f32 scaleZ; ///< 0xB8
    u8 unkbc[36]; ///< 0xBC
    f32 coefX; ///< 0xE0
    f32 coefY; ///< 0xE4
    f32 coefZ; ///< 0xE8
    s32 bitsX; ///< 0xEC
    f32 offX; ///< 0xF0
    f32 offY; ///< 0xF4
    f32 offZ; ///< 0xF8
    s32 bitsY; ///< 0xFC
    f32 skewX; ///< 0x100
    f32 skewY; ///< 0x104
    f32 skewZ; ///< 0x108
    s32 tailX; ///< 0x10C
    f32 tailY; ///< 0x110
    f32 tailZ; ///< 0x114
    f32 tailW; ///< 0x118
    s32 tailMode; ///< 0x11C
    s32 resultX; ///< 0x120
    s32 dirty; ///< 0x124
    s32 resultY; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    f32 fogStart; ///< 0x130
    f32 fogEnd; ///< 0x134
} fldLmapRenderParam;
SIZE_ASSERT(fldLmapRenderParam, 312);
OFFSET_ASSERT(fldLmapRenderParam, posX, 0);
OFFSET_ASSERT(fldLmapRenderParam, posY, 4);
OFFSET_ASSERT(fldLmapRenderParam, posZ, 8);
OFFSET_ASSERT(fldLmapRenderParam, unkc, 12);
OFFSET_ASSERT(fldLmapRenderParam, dirX, 16);
OFFSET_ASSERT(fldLmapRenderParam, posScale, 20);
OFFSET_ASSERT(fldLmapRenderParam, dirY, 24);
OFFSET_ASSERT(fldLmapRenderParam, unk1c, 28);
OFFSET_ASSERT(fldLmapRenderParam, lightR, 32);
OFFSET_ASSERT(fldLmapRenderParam, lightG, 36);
OFFSET_ASSERT(fldLmapRenderParam, lightB, 40);
OFFSET_ASSERT(fldLmapRenderParam, unk2c, 44);
OFFSET_ASSERT(fldLmapRenderParam, ambientR, 48);
OFFSET_ASSERT(fldLmapRenderParam, ambientG, 52);
OFFSET_ASSERT(fldLmapRenderParam, ambientB, 56);
OFFSET_ASSERT(fldLmapRenderParam, unk3c, 60);
OFFSET_ASSERT(fldLmapRenderParam, scaleX, 176);
OFFSET_ASSERT(fldLmapRenderParam, scaleY, 180);
OFFSET_ASSERT(fldLmapRenderParam, scaleZ, 184);
OFFSET_ASSERT(fldLmapRenderParam, unkbc, 188);
OFFSET_ASSERT(fldLmapRenderParam, coefX, 224);
OFFSET_ASSERT(fldLmapRenderParam, coefY, 228);
OFFSET_ASSERT(fldLmapRenderParam, coefZ, 232);
OFFSET_ASSERT(fldLmapRenderParam, bitsX, 236);
OFFSET_ASSERT(fldLmapRenderParam, offX, 240);
OFFSET_ASSERT(fldLmapRenderParam, offY, 244);
OFFSET_ASSERT(fldLmapRenderParam, offZ, 248);
OFFSET_ASSERT(fldLmapRenderParam, bitsY, 252);
OFFSET_ASSERT(fldLmapRenderParam, skewX, 256);
OFFSET_ASSERT(fldLmapRenderParam, skewY, 260);
OFFSET_ASSERT(fldLmapRenderParam, skewZ, 264);
OFFSET_ASSERT(fldLmapRenderParam, tailX, 268);
OFFSET_ASSERT(fldLmapRenderParam, tailY, 272);
OFFSET_ASSERT(fldLmapRenderParam, tailZ, 276);
OFFSET_ASSERT(fldLmapRenderParam, tailW, 280);
OFFSET_ASSERT(fldLmapRenderParam, tailMode, 284);
OFFSET_ASSERT(fldLmapRenderParam, resultX, 288);
OFFSET_ASSERT(fldLmapRenderParam, dirty, 292);
OFFSET_ASSERT(fldLmapRenderParam, resultY, 296);
OFFSET_ASSERT(fldLmapRenderParam, unk12c, 300);
OFFSET_ASSERT(fldLmapRenderParam, fogStart, 304);
OFFSET_ASSERT(fldLmapRenderParam, fogEnd, 308);

/// Size 0xA40.
typedef struct fldLmapRouteWork_tag
{
    u8 unk0[16]; ///< 0x0
    f32 speed; ///< 0x10
    u8 unk14[2508]; ///< 0x14
    f32 curX; ///< 0x9E0
    f32 curY; ///< 0x9E4
    f32 curZ; ///< 0x9E8
    u8 unk9ec[4]; ///< 0x9EC
    f32 startX; ///< 0x9F0
    f32 startY; ///< 0x9F4
    f32 startZ; ///< 0x9F8
    u8 unk9fc[4]; ///< 0x9FC
    f32 endX; ///< 0xA00
    f32 endY; ///< 0xA04
    f32 endZ; ///< 0xA08
    u8 unka0c[4]; ///< 0xA0C
    f32 curAngle; ///< 0xA10
    f32 startAngle; ///< 0xA14
    f32 endAngle; ///< 0xA18
    u8 unka1c[12]; ///< 0xA1C
    f32 curDist; ///< 0xA28
    f32 totalDist; ///< 0xA2C
    u8 unka30[12]; ///< 0xA30
    s32 state; ///< 0xA3C
} fldLmapRouteWork;
SIZE_ASSERT(fldLmapRouteWork, 2624);
OFFSET_ASSERT(fldLmapRouteWork, unk0, 0);
OFFSET_ASSERT(fldLmapRouteWork, speed, 16);
OFFSET_ASSERT(fldLmapRouteWork, unk14, 20);
OFFSET_ASSERT(fldLmapRouteWork, curX, 2528);
OFFSET_ASSERT(fldLmapRouteWork, curY, 2532);
OFFSET_ASSERT(fldLmapRouteWork, curZ, 2536);
OFFSET_ASSERT(fldLmapRouteWork, unk9ec, 2540);
OFFSET_ASSERT(fldLmapRouteWork, startX, 2544);
OFFSET_ASSERT(fldLmapRouteWork, startY, 2548);
OFFSET_ASSERT(fldLmapRouteWork, startZ, 2552);
OFFSET_ASSERT(fldLmapRouteWork, unk9fc, 2556);
OFFSET_ASSERT(fldLmapRouteWork, endX, 2560);
OFFSET_ASSERT(fldLmapRouteWork, endY, 2564);
OFFSET_ASSERT(fldLmapRouteWork, endZ, 2568);
OFFSET_ASSERT(fldLmapRouteWork, unka0c, 2572);
OFFSET_ASSERT(fldLmapRouteWork, curAngle, 2576);
OFFSET_ASSERT(fldLmapRouteWork, startAngle, 2580);
OFFSET_ASSERT(fldLmapRouteWork, endAngle, 2584);
OFFSET_ASSERT(fldLmapRouteWork, unka1c, 2588);
OFFSET_ASSERT(fldLmapRouteWork, curDist, 2600);
OFFSET_ASSERT(fldLmapRouteWork, totalDist, 2604);
OFFSET_ASSERT(fldLmapRouteWork, unka30, 2608);
OFFSET_ASSERT(fldLmapRouteWork, state, 2620);

/// Size 0x14D0.
typedef struct fldLmapScroll_tag
{
    u8 unk0[2604]; ///< 0x0
    f32 scrollSpeed; ///< 0xA2C
    u8 unka30[12]; ///< 0xA30
    s32 scrollState; ///< 0xA3C
    u8 unka40[2368]; ///< 0xA40
    f32 targetX; ///< 0x1380
    f32 targetY; ///< 0x1384
    f32 targetZ; ///< 0x1388
    u8 unk138c[4]; ///< 0x138C
    s64 curKey; ///< 0x1390
    s32 curIndex; ///< 0x1398
    u8 unk139c[36]; ///< 0x139C
    s32 targetXBits; ///< 0x13C0
    s32 targetYBits; ///< 0x13C4
    s32 targetZBits; ///< 0x13C8
    u8 unk13cc[4]; ///< 0x13CC
    f32 curX; ///< 0x13D0
    f32 curY; ///< 0x13D4
    f32 curZ; ///< 0x13D8
    u8 unk13dc[4]; ///< 0x13DC
    s64 prevKey; ///< 0x13E0
    s32 prevIndex; ///< 0x13E8
    u8 unk13ec[4]; ///< 0x13EC
    s64 dampRate; ///< 0x13F0
    s32 dampTime; ///< 0x13F8
    u8 unk13fc[4]; ///< 0x13FC
    s32 offsetX; ///< 0x1400
    s32 offsetY; ///< 0x1404
    s32 offsetZ; ///< 0x1408
    u8 unk140c[68]; ///< 0x140C
    u8 clampRect[16]; ///< 0x1450
    u8 unk1460[88]; ///< 0x1460
    f32 zoom; ///< 0x14B8
    u8 unk14bc[8]; ///< 0x14BC
    f32 fov; ///< 0x14C4
    s32 flags; ///< 0x14C8
    u8 pad_14cc[4]; ///< 0x14CC
} fldLmapScroll;
SIZE_ASSERT(fldLmapScroll, 5328);
OFFSET_ASSERT(fldLmapScroll, unk0, 0);
OFFSET_ASSERT(fldLmapScroll, scrollSpeed, 2604);
OFFSET_ASSERT(fldLmapScroll, unka30, 2608);
OFFSET_ASSERT(fldLmapScroll, scrollState, 2620);
OFFSET_ASSERT(fldLmapScroll, unka40, 2624);
OFFSET_ASSERT(fldLmapScroll, targetX, 4992);
OFFSET_ASSERT(fldLmapScroll, targetY, 4996);
OFFSET_ASSERT(fldLmapScroll, targetZ, 5000);
OFFSET_ASSERT(fldLmapScroll, unk138c, 5004);
OFFSET_ASSERT(fldLmapScroll, curKey, 5008);
OFFSET_ASSERT(fldLmapScroll, curIndex, 5016);
OFFSET_ASSERT(fldLmapScroll, unk139c, 5020);
OFFSET_ASSERT(fldLmapScroll, targetXBits, 5056);
OFFSET_ASSERT(fldLmapScroll, targetYBits, 5060);
OFFSET_ASSERT(fldLmapScroll, targetZBits, 5064);
OFFSET_ASSERT(fldLmapScroll, unk13cc, 5068);
OFFSET_ASSERT(fldLmapScroll, curX, 5072);
OFFSET_ASSERT(fldLmapScroll, curY, 5076);
OFFSET_ASSERT(fldLmapScroll, curZ, 5080);
OFFSET_ASSERT(fldLmapScroll, unk13dc, 5084);
OFFSET_ASSERT(fldLmapScroll, prevKey, 5088);
OFFSET_ASSERT(fldLmapScroll, prevIndex, 5096);
OFFSET_ASSERT(fldLmapScroll, unk13ec, 5100);
OFFSET_ASSERT(fldLmapScroll, dampRate, 5104);
OFFSET_ASSERT(fldLmapScroll, dampTime, 5112);
OFFSET_ASSERT(fldLmapScroll, unk13fc, 5116);
OFFSET_ASSERT(fldLmapScroll, offsetX, 5120);
OFFSET_ASSERT(fldLmapScroll, offsetY, 5124);
OFFSET_ASSERT(fldLmapScroll, offsetZ, 5128);
OFFSET_ASSERT(fldLmapScroll, unk140c, 5132);
OFFSET_ASSERT(fldLmapScroll, clampRect, 5200);
OFFSET_ASSERT(fldLmapScroll, unk1460, 5216);
OFFSET_ASSERT(fldLmapScroll, zoom, 5304);
OFFSET_ASSERT(fldLmapScroll, unk14bc, 5308);
OFFSET_ASSERT(fldLmapScroll, fov, 5316);
OFFSET_ASSERT(fldLmapScroll, flags, 5320);

/// Size 0x14.
typedef struct fldLmapSpotInfoTable_tag
{
    u8 unk0[16]; ///< 0x0
    s32 num; ///< 0x10
} fldLmapSpotInfoTable;
SIZE_ASSERT(fldLmapSpotInfoTable, 20);
OFFSET_ASSERT(fldLmapSpotInfoTable, unk0, 0);
OFFSET_ASSERT(fldLmapSpotInfoTable, num, 16);

/// Size 0x78.
typedef struct fldLmapSpotTargetPos_tag
{
    f32 offsetX; ///< 0x0
    f32 offsetY; ///< 0x4
    f32 angle; ///< 0x8
    u8 unkc[100]; ///< 0xC
    u8 isActive; ///< 0x70
    u8 unk71[7]; ///< 0x71
} fldLmapSpotTargetPos;
SIZE_ASSERT(fldLmapSpotTargetPos, 120);
OFFSET_ASSERT(fldLmapSpotTargetPos, offsetX, 0);
OFFSET_ASSERT(fldLmapSpotTargetPos, offsetY, 4);
OFFSET_ASSERT(fldLmapSpotTargetPos, angle, 8);
OFFSET_ASSERT(fldLmapSpotTargetPos, unkc, 12);
OFFSET_ASSERT(fldLmapSpotTargetPos, isActive, 112);
OFFSET_ASSERT(fldLmapSpotTargetPos, unk71, 113);

/// Size 0x1B00.
typedef struct fldLmapSpot_tag
{
    u8 colorR; ///< 0x0
    u8 colorG; ///< 0x1
    u8 colorB; ///< 0x2
    u8 unk3[18]; ///< 0x3
    u8 randA; ///< 0x15
    u8 randB; ///< 0x16
    u8 randC; ///< 0x17
    u8 randD; ///< 0x18
    u8 randE; ///< 0x19
    u8 randF; ///< 0x1A
    u8 randG; ///< 0x1B
    s32 flags; ///< 0x1C
    u8 unk20[4960]; ///< 0x20
    s64 startPos; ///< 0x1380
    s32 startFrame; ///< 0x1388
    u8 unk138c[4]; ///< 0x138C
    s64 endPos; ///< 0x1390
    s32 endFrame; ///< 0x1398
    u8 unk139c[36]; ///< 0x139C
    s64 savedPos; ///< 0x13C0
    s32 savedFrame; ///< 0x13C8
    u8 unk13cc[4]; ///< 0x13CC
    f32 targetX; ///< 0x13D0
    f32 targetY; ///< 0x13D4
    f32 targetZ; ///< 0x13D8
    u8 unk13dc[4]; ///< 0x13DC
    s64 lastPos; ///< 0x13E0
    s32 lastFrame; ///< 0x13E8
    u8 unk13ec[4]; ///< 0x13EC
    s64 dampFactor; ///< 0x13F0
    s32 dampTime; ///< 0x13F8
    u8 unk13fc[4]; ///< 0x13FC
    s32 speed; ///< 0x1400
    f32 moveDist; ///< 0x1404
    s32 frameCount; ///< 0x1408
    u8 unk140c[52]; ///< 0x140C
    u8 workBufA[16]; ///< 0x1440
    u8 workBufB[16]; ///< 0x1450
    u8 unk1460[88]; ///< 0x1460
    f32 timer; ///< 0x14B8
    s32 moveState; ///< 0x14BC
    s32 moveMode; ///< 0x14C0
    f32 moveTime; ///< 0x14C4
    s32 drawFlags; ///< 0x14C8
    u8 unk14cc[436]; ///< 0x14CC
    s64 pAnim; ///< 0x1680
    s32 fadeAlpha; ///< 0x1688
    s32 loopCount; ///< 0x168C
    s32 spawnNum; ///< 0x1690
    u8 unk1694[12]; ///< 0x1694
    s64 velocity; ///< 0x16A0
    s32 gravity; ///< 0x16A8
    u8 unk16ac[184]; ///< 0x16AC
    s32 hidden; ///< 0x1764
    u8 unk1768[16]; ///< 0x1768
    u8 posHistory[292]; ///< 0x1778
    s32 drawOrder; ///< 0x189C
    s32 scale; ///< 0x18A0
    u8 unk18a4[12]; ///< 0x18A4
    f32 baseAngle; ///< 0x18B0
    u8 unk18b4[4]; ///< 0x18B4
    s64 posRange; ///< 0x18B8
    s32 rotMode; ///< 0x18C0
    u8 unk18c4[12]; ///< 0x18C4
    f32 dirX; ///< 0x18D0
    f32 dirY; ///< 0x18D4
    s32 hasDir; ///< 0x18D8
    u8 unk18dc[4]; ///< 0x18DC
    f32 mirrorX; ///< 0x18E0
    f32 mirrorY; ///< 0x18E4
    s32 mirrorMode; ///< 0x18E8
    u8 unk18ec[4]; ///< 0x18EC
    s64 rotAngle; ///< 0x18F0
    s32 rotScale; ///< 0x18F8
    u8 unk18fc[4]; ///< 0x18FC
    s32 index; ///< 0x1900
    s32 mode; ///< 0x1904
    u8 unk1908[8]; ///< 0x1908
    s32 attrFlags; ///< 0x1910
    u8 unk1914[188]; ///< 0x1914
    s32 baseX; ///< 0x19D0
    s32 baseY; ///< 0x19D4
    s32 baseZ; ///< 0x19D8
    s32 baseW; ///< 0x19DC
    s32 curX; ///< 0x19E0
    s32 curY; ///< 0x19E4
    s32 curZ; ///< 0x19E8
    s32 curW; ///< 0x19EC
    s32 prevX; ///< 0x19F0
    s32 prevY; ///< 0x19F4
    s32 prevZ; ///< 0x19F8
    s32 prevW; ///< 0x19FC
    s32 lastX; ///< 0x1A00
    s32 lastY; ///< 0x1A04
    s32 lastZ; ///< 0x1A08
    s32 lastW; ///< 0x1A0C
    f32 ringCosA; ///< 0x1A10
    f32 ringSinA; ///< 0x1A14
    f32 ringCosB; ///< 0x1A18
    f32 ringSinB; ///< 0x1A1C
    f32 ringCosC; ///< 0x1A20
    f32 ringSinC; ///< 0x1A24
    f32 ringCosD; ///< 0x1A28
    f32 ringSinD; ///< 0x1A2C
    s32 ringIndex; ///< 0x1A30
    s32 ringFlags; ///< 0x1A34
    u8 unk1a38[120]; ///< 0x1A38
    s64 jitterPos; ///< 0x1AB0
    s32 jitterMode; ///< 0x1AB8
    u8 unk1abc[4]; ///< 0x1ABC
    s64 jitterVel; ///< 0x1AC0
    s32 jitterTimer; ///< 0x1AC8
    u8 unk1acc[4]; ///< 0x1ACC
    s64 jitterOfs; ///< 0x1AD0
    s32 jitterScale; ///< 0x1AD8
    u8 unk1adc[8]; ///< 0x1ADC
    s32 extraFlags; ///< 0x1AE4
    u8 unk1ae8[12]; ///< 0x1AE8
    s32 stateFlags; ///< 0x1AF4
    s32 lastCount; ///< 0x1AF8
    s32 unk1afc; ///< 0x1AFC
} fldLmapSpot;
SIZE_ASSERT(fldLmapSpot, 6912);
OFFSET_ASSERT(fldLmapSpot, colorR, 0);
OFFSET_ASSERT(fldLmapSpot, colorG, 1);
OFFSET_ASSERT(fldLmapSpot, colorB, 2);
OFFSET_ASSERT(fldLmapSpot, unk3, 3);
OFFSET_ASSERT(fldLmapSpot, randA, 21);
OFFSET_ASSERT(fldLmapSpot, randB, 22);
OFFSET_ASSERT(fldLmapSpot, randC, 23);
OFFSET_ASSERT(fldLmapSpot, randD, 24);
OFFSET_ASSERT(fldLmapSpot, randE, 25);
OFFSET_ASSERT(fldLmapSpot, randF, 26);
OFFSET_ASSERT(fldLmapSpot, randG, 27);
OFFSET_ASSERT(fldLmapSpot, flags, 28);
OFFSET_ASSERT(fldLmapSpot, unk20, 32);
OFFSET_ASSERT(fldLmapSpot, startPos, 4992);
OFFSET_ASSERT(fldLmapSpot, startFrame, 5000);
OFFSET_ASSERT(fldLmapSpot, unk138c, 5004);
OFFSET_ASSERT(fldLmapSpot, endPos, 5008);
OFFSET_ASSERT(fldLmapSpot, endFrame, 5016);
OFFSET_ASSERT(fldLmapSpot, unk139c, 5020);
OFFSET_ASSERT(fldLmapSpot, savedPos, 5056);
OFFSET_ASSERT(fldLmapSpot, savedFrame, 5064);
OFFSET_ASSERT(fldLmapSpot, unk13cc, 5068);
OFFSET_ASSERT(fldLmapSpot, targetX, 5072);
OFFSET_ASSERT(fldLmapSpot, targetY, 5076);
OFFSET_ASSERT(fldLmapSpot, targetZ, 5080);
OFFSET_ASSERT(fldLmapSpot, unk13dc, 5084);
OFFSET_ASSERT(fldLmapSpot, lastPos, 5088);
OFFSET_ASSERT(fldLmapSpot, lastFrame, 5096);
OFFSET_ASSERT(fldLmapSpot, unk13ec, 5100);
OFFSET_ASSERT(fldLmapSpot, dampFactor, 5104);
OFFSET_ASSERT(fldLmapSpot, dampTime, 5112);
OFFSET_ASSERT(fldLmapSpot, unk13fc, 5116);
OFFSET_ASSERT(fldLmapSpot, speed, 5120);
OFFSET_ASSERT(fldLmapSpot, moveDist, 5124);
OFFSET_ASSERT(fldLmapSpot, frameCount, 5128);
OFFSET_ASSERT(fldLmapSpot, unk140c, 5132);
OFFSET_ASSERT(fldLmapSpot, workBufA, 5184);
OFFSET_ASSERT(fldLmapSpot, workBufB, 5200);
OFFSET_ASSERT(fldLmapSpot, unk1460, 5216);
OFFSET_ASSERT(fldLmapSpot, timer, 5304);
OFFSET_ASSERT(fldLmapSpot, moveState, 5308);
OFFSET_ASSERT(fldLmapSpot, moveMode, 5312);
OFFSET_ASSERT(fldLmapSpot, moveTime, 5316);
OFFSET_ASSERT(fldLmapSpot, drawFlags, 5320);
OFFSET_ASSERT(fldLmapSpot, unk14cc, 5324);
OFFSET_ASSERT(fldLmapSpot, pAnim, 5760);
OFFSET_ASSERT(fldLmapSpot, fadeAlpha, 5768);
OFFSET_ASSERT(fldLmapSpot, loopCount, 5772);
OFFSET_ASSERT(fldLmapSpot, spawnNum, 5776);
OFFSET_ASSERT(fldLmapSpot, unk1694, 5780);
OFFSET_ASSERT(fldLmapSpot, velocity, 5792);
OFFSET_ASSERT(fldLmapSpot, gravity, 5800);
OFFSET_ASSERT(fldLmapSpot, unk16ac, 5804);
OFFSET_ASSERT(fldLmapSpot, hidden, 5988);
OFFSET_ASSERT(fldLmapSpot, unk1768, 5992);
OFFSET_ASSERT(fldLmapSpot, posHistory, 6008);
OFFSET_ASSERT(fldLmapSpot, drawOrder, 6300);
OFFSET_ASSERT(fldLmapSpot, scale, 6304);
OFFSET_ASSERT(fldLmapSpot, unk18a4, 6308);
OFFSET_ASSERT(fldLmapSpot, baseAngle, 6320);
OFFSET_ASSERT(fldLmapSpot, unk18b4, 6324);
OFFSET_ASSERT(fldLmapSpot, posRange, 6328);
OFFSET_ASSERT(fldLmapSpot, rotMode, 6336);
OFFSET_ASSERT(fldLmapSpot, unk18c4, 6340);
OFFSET_ASSERT(fldLmapSpot, dirX, 6352);
OFFSET_ASSERT(fldLmapSpot, dirY, 6356);
OFFSET_ASSERT(fldLmapSpot, hasDir, 6360);
OFFSET_ASSERT(fldLmapSpot, unk18dc, 6364);
OFFSET_ASSERT(fldLmapSpot, mirrorX, 6368);
OFFSET_ASSERT(fldLmapSpot, mirrorY, 6372);
OFFSET_ASSERT(fldLmapSpot, mirrorMode, 6376);
OFFSET_ASSERT(fldLmapSpot, unk18ec, 6380);
OFFSET_ASSERT(fldLmapSpot, rotAngle, 6384);
OFFSET_ASSERT(fldLmapSpot, rotScale, 6392);
OFFSET_ASSERT(fldLmapSpot, unk18fc, 6396);
OFFSET_ASSERT(fldLmapSpot, index, 6400);
OFFSET_ASSERT(fldLmapSpot, mode, 6404);
OFFSET_ASSERT(fldLmapSpot, unk1908, 6408);
OFFSET_ASSERT(fldLmapSpot, attrFlags, 6416);
OFFSET_ASSERT(fldLmapSpot, unk1914, 6420);
OFFSET_ASSERT(fldLmapSpot, baseX, 6608);
OFFSET_ASSERT(fldLmapSpot, baseY, 6612);
OFFSET_ASSERT(fldLmapSpot, baseZ, 6616);
OFFSET_ASSERT(fldLmapSpot, baseW, 6620);
OFFSET_ASSERT(fldLmapSpot, curX, 6624);
OFFSET_ASSERT(fldLmapSpot, curY, 6628);
OFFSET_ASSERT(fldLmapSpot, curZ, 6632);
OFFSET_ASSERT(fldLmapSpot, curW, 6636);
OFFSET_ASSERT(fldLmapSpot, prevX, 6640);
OFFSET_ASSERT(fldLmapSpot, prevY, 6644);
OFFSET_ASSERT(fldLmapSpot, prevZ, 6648);
OFFSET_ASSERT(fldLmapSpot, prevW, 6652);
OFFSET_ASSERT(fldLmapSpot, lastX, 6656);
OFFSET_ASSERT(fldLmapSpot, lastY, 6660);
OFFSET_ASSERT(fldLmapSpot, lastZ, 6664);
OFFSET_ASSERT(fldLmapSpot, lastW, 6668);
OFFSET_ASSERT(fldLmapSpot, ringCosA, 6672);
OFFSET_ASSERT(fldLmapSpot, ringSinA, 6676);
OFFSET_ASSERT(fldLmapSpot, ringCosB, 6680);
OFFSET_ASSERT(fldLmapSpot, ringSinB, 6684);
OFFSET_ASSERT(fldLmapSpot, ringCosC, 6688);
OFFSET_ASSERT(fldLmapSpot, ringSinC, 6692);
OFFSET_ASSERT(fldLmapSpot, ringCosD, 6696);
OFFSET_ASSERT(fldLmapSpot, ringSinD, 6700);
OFFSET_ASSERT(fldLmapSpot, ringIndex, 6704);
OFFSET_ASSERT(fldLmapSpot, ringFlags, 6708);
OFFSET_ASSERT(fldLmapSpot, unk1a38, 6712);
OFFSET_ASSERT(fldLmapSpot, jitterPos, 6832);
OFFSET_ASSERT(fldLmapSpot, jitterMode, 6840);
OFFSET_ASSERT(fldLmapSpot, unk1abc, 6844);
OFFSET_ASSERT(fldLmapSpot, jitterVel, 6848);
OFFSET_ASSERT(fldLmapSpot, jitterTimer, 6856);
OFFSET_ASSERT(fldLmapSpot, unk1acc, 6860);
OFFSET_ASSERT(fldLmapSpot, jitterOfs, 6864);
OFFSET_ASSERT(fldLmapSpot, jitterScale, 6872);
OFFSET_ASSERT(fldLmapSpot, unk1adc, 6876);
OFFSET_ASSERT(fldLmapSpot, extraFlags, 6884);
OFFSET_ASSERT(fldLmapSpot, unk1ae8, 6888);
OFFSET_ASSERT(fldLmapSpot, stateFlags, 6900);
OFFSET_ASSERT(fldLmapSpot, lastCount, 6904);
OFFSET_ASSERT(fldLmapSpot, unk1afc, 6908);

/// Size 0x188.
typedef struct fldLmapStageData_tag
{
    s64 pVtbl; ///< 0x0
    fldInputContext *pInputContext; ///< 0x8
    s64 pCache; ///< 0x10
    s64 pPrev; ///< 0x18
    s64 pNext; ///< 0x20
    s64 pParent; ///< 0x28
    s64 pSource; ///< 0x30
    s64 pTarget; ///< 0x38
    s64 pBackup; ///< 0x40
    s64 pCurrent; ///< 0x48
    s64 pPending; ///< 0x50
    s64 pDefault; ///< 0x58
    s64 pSaved; ///< 0x60
    s64 pTemp; ///< 0x68
    s64 pSlot; ///< 0x70
    s64 pItem; ///< 0x78
    s64 pEntry; ///< 0x80
    s64 pHolder; ///< 0x88
    s64 pLink; ///< 0x90
    s64 pSprite; ///< 0x98
    s64 pMesh; ///< 0xA0
    s64 pModel; ///< 0xA8
    s64 pScene; ///< 0xB0
    s64 pCamera; ///< 0xB8
    s64 pLight; ///< 0xC0
    s64 pPath; ///< 0xC8
    s64 pRoute; ///< 0xD0
    s64 pGroup; ///< 0xD8
    s64 pList; ///< 0xE0
    s64 pQueue; ///< 0xE8
    s64 pFilter; ///< 0xF0
    s64 pMask; ///< 0xF8
    s64 pBuffer; ///< 0x100
    s64 pFrame; ///< 0x108
    s64 pBlend; ///< 0x110
    s64 pFade; ///< 0x118
    s64 pTrack; ///< 0x120
    s64 pCursor; ///< 0x128
    s64 pInputHandle; ///< 0x130
    s64 pInputHandleB; ///< 0x138
    s64 pInputHandleC; ///< 0x140
    s64 pInputHandleD; ///< 0x148
    u8 isReady; ///< 0x150
    u8 unk151[7]; ///< 0x151
    s64 pAlarm; ///< 0x158
    u8 isLoading; ///< 0x160
    u8 unk161[7]; ///< 0x161
    s64 pTimer; ///< 0x168
    u8 isActive; ///< 0x170
    u8 unk171[7]; ///< 0x171
    s64 pTrigger; ///< 0x178
    s64 pStickState; ///< 0x180
} fldLmapStageData;
SIZE_ASSERT(fldLmapStageData, 392);
OFFSET_ASSERT(fldLmapStageData, pVtbl, 0);
OFFSET_ASSERT(fldLmapStageData, pInputContext, 8);
OFFSET_ASSERT(fldLmapStageData, pCache, 16);
OFFSET_ASSERT(fldLmapStageData, pPrev, 24);
OFFSET_ASSERT(fldLmapStageData, pNext, 32);
OFFSET_ASSERT(fldLmapStageData, pParent, 40);
OFFSET_ASSERT(fldLmapStageData, pSource, 48);
OFFSET_ASSERT(fldLmapStageData, pTarget, 56);
OFFSET_ASSERT(fldLmapStageData, pBackup, 64);
OFFSET_ASSERT(fldLmapStageData, pCurrent, 72);
OFFSET_ASSERT(fldLmapStageData, pPending, 80);
OFFSET_ASSERT(fldLmapStageData, pDefault, 88);
OFFSET_ASSERT(fldLmapStageData, pSaved, 96);
OFFSET_ASSERT(fldLmapStageData, pTemp, 104);
OFFSET_ASSERT(fldLmapStageData, pSlot, 112);
OFFSET_ASSERT(fldLmapStageData, pItem, 120);
OFFSET_ASSERT(fldLmapStageData, pEntry, 128);
OFFSET_ASSERT(fldLmapStageData, pHolder, 136);
OFFSET_ASSERT(fldLmapStageData, pLink, 144);
OFFSET_ASSERT(fldLmapStageData, pSprite, 152);
OFFSET_ASSERT(fldLmapStageData, pMesh, 160);
OFFSET_ASSERT(fldLmapStageData, pModel, 168);
OFFSET_ASSERT(fldLmapStageData, pScene, 176);
OFFSET_ASSERT(fldLmapStageData, pCamera, 184);
OFFSET_ASSERT(fldLmapStageData, pLight, 192);
OFFSET_ASSERT(fldLmapStageData, pPath, 200);
OFFSET_ASSERT(fldLmapStageData, pRoute, 208);
OFFSET_ASSERT(fldLmapStageData, pGroup, 216);
OFFSET_ASSERT(fldLmapStageData, pList, 224);
OFFSET_ASSERT(fldLmapStageData, pQueue, 232);
OFFSET_ASSERT(fldLmapStageData, pFilter, 240);
OFFSET_ASSERT(fldLmapStageData, pMask, 248);
OFFSET_ASSERT(fldLmapStageData, pBuffer, 256);
OFFSET_ASSERT(fldLmapStageData, pFrame, 264);
OFFSET_ASSERT(fldLmapStageData, pBlend, 272);
OFFSET_ASSERT(fldLmapStageData, pFade, 280);
OFFSET_ASSERT(fldLmapStageData, pTrack, 288);
OFFSET_ASSERT(fldLmapStageData, pCursor, 296);
OFFSET_ASSERT(fldLmapStageData, pInputHandle, 304);
OFFSET_ASSERT(fldLmapStageData, pInputHandleB, 312);
OFFSET_ASSERT(fldLmapStageData, pInputHandleC, 320);
OFFSET_ASSERT(fldLmapStageData, pInputHandleD, 328);
OFFSET_ASSERT(fldLmapStageData, isReady, 336);
OFFSET_ASSERT(fldLmapStageData, unk151, 337);
OFFSET_ASSERT(fldLmapStageData, pAlarm, 344);
OFFSET_ASSERT(fldLmapStageData, isLoading, 352);
OFFSET_ASSERT(fldLmapStageData, unk161, 353);
OFFSET_ASSERT(fldLmapStageData, pTimer, 360);
OFFSET_ASSERT(fldLmapStageData, isActive, 368);
OFFSET_ASSERT(fldLmapStageData, unk171, 369);
OFFSET_ASSERT(fldLmapStageData, pTrigger, 376);
OFFSET_ASSERT(fldLmapStageData, pStickState, 384);

/// Size 0x14AC.
typedef struct fldLmapStationWork_tag
{
    u8 unk0[4624]; ///< 0x0
    u8 matrixBuf[16]; ///< 0x1210
    u8 unk1220[400]; ///< 0x1220
    f32 dirX; ///< 0x13B0
    u8 unk13b4[4]; ///< 0x13B4
    f32 dirZ; ///< 0x13B8
    u8 unk13bc[148]; ///< 0x13BC
    f32 accumX; ///< 0x1450
    u8 unk1454[4]; ///< 0x1454
    f32 accumZ; ///< 0x1458
    u8 unk145c[68]; ///< 0x145C
    f32 baseY; ///< 0x14A0
    f32 driftZ; ///< 0x14A4
    f32 driftX; ///< 0x14A8
} fldLmapStationWork;
SIZE_ASSERT(fldLmapStationWork, 5292);
OFFSET_ASSERT(fldLmapStationWork, unk0, 0);
OFFSET_ASSERT(fldLmapStationWork, matrixBuf, 4624);
OFFSET_ASSERT(fldLmapStationWork, unk1220, 4640);
OFFSET_ASSERT(fldLmapStationWork, dirX, 5040);
OFFSET_ASSERT(fldLmapStationWork, unk13b4, 5044);
OFFSET_ASSERT(fldLmapStationWork, dirZ, 5048);
OFFSET_ASSERT(fldLmapStationWork, unk13bc, 5052);
OFFSET_ASSERT(fldLmapStationWork, accumX, 5200);
OFFSET_ASSERT(fldLmapStationWork, unk1454, 5204);
OFFSET_ASSERT(fldLmapStationWork, accumZ, 5208);
OFFSET_ASSERT(fldLmapStationWork, unk145c, 5212);
OFFSET_ASSERT(fldLmapStationWork, baseY, 5280);
OFFSET_ASSERT(fldLmapStationWork, driftZ, 5284);
OFFSET_ASSERT(fldLmapStationWork, driftX, 5288);

/// Size 0x5040.
typedef struct fldLmapWorkCore_tag
{
    u8 unk0[29]; ///< 0x0
    u8 statusFlags; ///< 0x1D
    u8 unk1e[2498]; ///< 0x1E
    s32 startX; ///< 0x9E0
    s32 startY; ///< 0x9E4
    s32 startZ; ///< 0x9E8
    u8 unk9ec[4]; ///< 0x9EC
    s32 curX; ///< 0x9F0
    s32 curY; ///< 0x9F4
    s32 curZ; ///< 0x9F8
    u8 unk9fc[4]; ///< 0x9FC
    s32 velX; ///< 0xA00
    s32 velY; ///< 0xA04
    s32 velZ; ///< 0xA08
    u8 unka0c[4]; ///< 0xA0C
    s32 prevMode; ///< 0xA10
    s32 curMode; ///< 0xA14
    s32 fadeTime; ///< 0xA18
    u8 unka1c[8]; ///< 0xA1C
    s32 stepCount; ///< 0xA24
    s32 stepIndex; ///< 0xA28
    f32 speedScale; ///< 0xA2C
    s32 groupId; ///< 0xA30
    u8 unka34[8]; ///< 0xA34
    s32 stateBits; ///< 0xA3C
    u8 unka40[2704]; ///< 0xA40
    fldLmapLineWork lineWorkA; ///< 0x14D0
    fldLmapLineWork lineWorkB; ///< 0x15A0
    u8 unk1670[14792]; ///< 0x1670
    fldLmapSpotInfoTable *pSpotInfo; ///< 0x5038
} fldLmapWorkCore;
SIZE_ASSERT(fldLmapWorkCore, 20544);
OFFSET_ASSERT(fldLmapWorkCore, unk0, 0);
OFFSET_ASSERT(fldLmapWorkCore, statusFlags, 29);
OFFSET_ASSERT(fldLmapWorkCore, unk1e, 30);
OFFSET_ASSERT(fldLmapWorkCore, startX, 2528);
OFFSET_ASSERT(fldLmapWorkCore, startY, 2532);
OFFSET_ASSERT(fldLmapWorkCore, startZ, 2536);
OFFSET_ASSERT(fldLmapWorkCore, unk9ec, 2540);
OFFSET_ASSERT(fldLmapWorkCore, curX, 2544);
OFFSET_ASSERT(fldLmapWorkCore, curY, 2548);
OFFSET_ASSERT(fldLmapWorkCore, curZ, 2552);
OFFSET_ASSERT(fldLmapWorkCore, unk9fc, 2556);
OFFSET_ASSERT(fldLmapWorkCore, velX, 2560);
OFFSET_ASSERT(fldLmapWorkCore, velY, 2564);
OFFSET_ASSERT(fldLmapWorkCore, velZ, 2568);
OFFSET_ASSERT(fldLmapWorkCore, unka0c, 2572);
OFFSET_ASSERT(fldLmapWorkCore, prevMode, 2576);
OFFSET_ASSERT(fldLmapWorkCore, curMode, 2580);
OFFSET_ASSERT(fldLmapWorkCore, fadeTime, 2584);
OFFSET_ASSERT(fldLmapWorkCore, unka1c, 2588);
OFFSET_ASSERT(fldLmapWorkCore, stepCount, 2596);
OFFSET_ASSERT(fldLmapWorkCore, stepIndex, 2600);
OFFSET_ASSERT(fldLmapWorkCore, speedScale, 2604);
OFFSET_ASSERT(fldLmapWorkCore, groupId, 2608);
OFFSET_ASSERT(fldLmapWorkCore, unka34, 2612);
OFFSET_ASSERT(fldLmapWorkCore, stateBits, 2620);
OFFSET_ASSERT(fldLmapWorkCore, unka40, 2624);
OFFSET_ASSERT(fldLmapWorkCore, lineWorkA, 5328);
OFFSET_ASSERT(fldLmapWorkCore, lineWorkB, 5536);
OFFSET_ASSERT(fldLmapWorkCore, unk1670, 5744);
OFFSET_ASSERT(fldLmapWorkCore, pSpotInfo, 20536);

/// Size 0x14.
typedef struct fldLmapWorkLayoutExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s32 npcCount; ///< 0x10
} fldLmapWorkLayoutExtra;
SIZE_ASSERT(fldLmapWorkLayoutExtra, 20);
OFFSET_ASSERT(fldLmapWorkLayoutExtra, unk0, 0);
OFFSET_ASSERT(fldLmapWorkLayoutExtra, npcCount, 16);

/// Size 0x188.
typedef struct fldLmapWorkLayoutSub_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[376]; ///< 0x8
    s64 pDrawState; ///< 0x180
} fldLmapWorkLayoutSub;
SIZE_ASSERT(fldLmapWorkLayoutSub, 392);
OFFSET_ASSERT(fldLmapWorkLayoutSub, pVtbl, 0);
OFFSET_ASSERT(fldLmapWorkLayoutSub, unk8, 8);
OFFSET_ASSERT(fldLmapWorkLayoutSub, pDrawState, 384);

/// Size 0x5048.
typedef struct fldLmapWorkLayout_tag
{
    u8 unk0[16]; ///< 0x0
    f32 offsetY; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 accumY; ///< 0x18
    s32 openFlags; ///< 0x1C
    s16 fadeStep; ///< 0x20
    u8 unk22[2350]; ///< 0x22
    s64 scaleStart; ///< 0x950
    s64 scaleBase; ///< 0x958
    s64 scaleTarget; ///< 0x960
    s64 scaleRate; ///< 0x968
    s64 scaleAmount; ///< 0x970
    s32 stateBits; ///< 0x978
    u8 unk97c[60]; ///< 0x97C
    s32 alpha; ///< 0x9B8
    u8 unk9bc[4]; ///< 0x9BC
    f32 lowerY; ///< 0x9C0
    f32 baseY; ///< 0x9C4
    u8 unk9c8[1]; ///< 0x9C8
    s8 isEnabled; ///< 0x9C9
    u8 unk9ca[2]; ///< 0x9CA
    s32 curNpcId; ///< 0x9CC
    u8 unk9d0[92]; ///< 0x9D0
    f32 timeBase; ///< 0xA2C
    u8 unka30[2360]; ///< 0xA30
    s64 pNode; ///< 0x1368
    s8 flags; ///< 0x1370
    u8 unk1371[327]; ///< 0x1371
    s32 waitTime; ///< 0x14B8
    f32 lookDist; ///< 0x14BC
    f32 rangeStart; ///< 0x14C0
    f32 rangeLen; ///< 0x14C4
    s8 miscFlags; ///< 0x14C8
    u8 unk14c9[431]; ///< 0x14C9
    s32 moveFlags; ///< 0x1678
    u8 unk167c[4]; ///< 0x167C
    s64 pTable; ///< 0x1680
    s64 weight; ///< 0x1688
    u8 unk1690[212]; ///< 0x1690
    s32 index; ///< 0x1764
    u8 unk1768[8]; ///< 0x1768
    s64 pTexture; ///< 0x1770
    u8 unk1778[408]; ///< 0x1778
    s32 viewFlags; ///< 0x1910
    u8 unk1914[480]; ///< 0x1914
    s32 ctrlFlags; ///< 0x1AF4
    u8 unk1af8[13004]; ///< 0x1AF8
    fldLmapOpenState openState; ///< 0x4DC4
    u8 unk5014[44]; ///< 0x5014
    fldLmapWorkLayoutExtra *pExtra; ///< 0x5040
} fldLmapWorkLayout;
SIZE_ASSERT(fldLmapWorkLayout, 20552);
OFFSET_ASSERT(fldLmapWorkLayout, unk0, 0);
OFFSET_ASSERT(fldLmapWorkLayout, offsetY, 16);
OFFSET_ASSERT(fldLmapWorkLayout, unk14, 20);
OFFSET_ASSERT(fldLmapWorkLayout, accumY, 24);
OFFSET_ASSERT(fldLmapWorkLayout, openFlags, 28);
OFFSET_ASSERT(fldLmapWorkLayout, fadeStep, 32);
OFFSET_ASSERT(fldLmapWorkLayout, unk22, 34);
OFFSET_ASSERT(fldLmapWorkLayout, scaleStart, 2384);
OFFSET_ASSERT(fldLmapWorkLayout, scaleBase, 2392);
OFFSET_ASSERT(fldLmapWorkLayout, scaleTarget, 2400);
OFFSET_ASSERT(fldLmapWorkLayout, scaleRate, 2408);
OFFSET_ASSERT(fldLmapWorkLayout, scaleAmount, 2416);
OFFSET_ASSERT(fldLmapWorkLayout, stateBits, 2424);
OFFSET_ASSERT(fldLmapWorkLayout, unk97c, 2428);
OFFSET_ASSERT(fldLmapWorkLayout, alpha, 2488);
OFFSET_ASSERT(fldLmapWorkLayout, unk9bc, 2492);
OFFSET_ASSERT(fldLmapWorkLayout, lowerY, 2496);
OFFSET_ASSERT(fldLmapWorkLayout, baseY, 2500);
OFFSET_ASSERT(fldLmapWorkLayout, unk9c8, 2504);
OFFSET_ASSERT(fldLmapWorkLayout, isEnabled, 2505);
OFFSET_ASSERT(fldLmapWorkLayout, unk9ca, 2506);
OFFSET_ASSERT(fldLmapWorkLayout, curNpcId, 2508);
OFFSET_ASSERT(fldLmapWorkLayout, unk9d0, 2512);
OFFSET_ASSERT(fldLmapWorkLayout, timeBase, 2604);
OFFSET_ASSERT(fldLmapWorkLayout, unka30, 2608);
OFFSET_ASSERT(fldLmapWorkLayout, pNode, 4968);
OFFSET_ASSERT(fldLmapWorkLayout, flags, 4976);
OFFSET_ASSERT(fldLmapWorkLayout, unk1371, 4977);
OFFSET_ASSERT(fldLmapWorkLayout, waitTime, 5304);
OFFSET_ASSERT(fldLmapWorkLayout, lookDist, 5308);
OFFSET_ASSERT(fldLmapWorkLayout, rangeStart, 5312);
OFFSET_ASSERT(fldLmapWorkLayout, rangeLen, 5316);
OFFSET_ASSERT(fldLmapWorkLayout, miscFlags, 5320);
OFFSET_ASSERT(fldLmapWorkLayout, unk14c9, 5321);
OFFSET_ASSERT(fldLmapWorkLayout, moveFlags, 5752);
OFFSET_ASSERT(fldLmapWorkLayout, unk167c, 5756);
OFFSET_ASSERT(fldLmapWorkLayout, pTable, 5760);
OFFSET_ASSERT(fldLmapWorkLayout, weight, 5768);
OFFSET_ASSERT(fldLmapWorkLayout, unk1690, 5776);
OFFSET_ASSERT(fldLmapWorkLayout, index, 5988);
OFFSET_ASSERT(fldLmapWorkLayout, unk1768, 5992);
OFFSET_ASSERT(fldLmapWorkLayout, pTexture, 6000);
OFFSET_ASSERT(fldLmapWorkLayout, unk1778, 6008);
OFFSET_ASSERT(fldLmapWorkLayout, viewFlags, 6416);
OFFSET_ASSERT(fldLmapWorkLayout, unk1914, 6420);
OFFSET_ASSERT(fldLmapWorkLayout, ctrlFlags, 6900);
OFFSET_ASSERT(fldLmapWorkLayout, unk1af8, 6904);
OFFSET_ASSERT(fldLmapWorkLayout, openState, 19908);
OFFSET_ASSERT(fldLmapWorkLayout, unk5014, 20500);
OFFSET_ASSERT(fldLmapWorkLayout, pExtra, 20544);

/// Size 0x14.
typedef struct fldLmapWorkMainExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s32 entryOffset; ///< 0x10
} fldLmapWorkMainExtra;
SIZE_ASSERT(fldLmapWorkMainExtra, 20);
OFFSET_ASSERT(fldLmapWorkMainExtra, unk0, 0);
OFFSET_ASSERT(fldLmapWorkMainExtra, entryOffset, 16);

/// Size 0x5040.
typedef struct fldLmapWorkMain_tag
{
    u8 unk0[5300]; ///< 0x0
    f32 fadeTime; ///< 0x14B4
    u8 unk14b8[2152]; ///< 0x14B8
    fldLmapSpotTargetPos spotTargetPos; ///< 0x1D20
    u8 unk1d98[12960]; ///< 0x1D98
    fldLmapWorkMainExtra *pExtra; ///< 0x5038
} fldLmapWorkMain;
SIZE_ASSERT(fldLmapWorkMain, 20544);
OFFSET_ASSERT(fldLmapWorkMain, unk0, 0);
OFFSET_ASSERT(fldLmapWorkMain, fadeTime, 5300);
OFFSET_ASSERT(fldLmapWorkMain, unk14b8, 5304);
OFFSET_ASSERT(fldLmapWorkMain, spotTargetPos, 7456);
OFFSET_ASSERT(fldLmapWorkMain, unk1d98, 7576);
OFFSET_ASSERT(fldLmapWorkMain, pExtra, 20536);

/// Size 0x50B0.
typedef struct fldPanelLmapDrawParam_tag
{
    f32 frameBase; ///< 0x0
    u8 unk4[24]; ///< 0x4
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x1C
    s16 slot; ///< 0x20
    u8 unk22[14]; ///< 0x22
    s16 matchIdA; ///< 0x30
    s16 matchIdB; ///< 0x32
    s16 matchIdC; ///< 0x34
    s16 matchIdD; ///< 0x36
    s16 matchIdE; ///< 0x38
    s16 matchIdF; ///< 0x3A
    s16 matchIdG; ///< 0x3C
    s16 matchIdH; ///< 0x3E
    s16 matchIdI; ///< 0x40
    s16 matchIdJ; ///< 0x42
    s16 matchIdK; ///< 0x44
    s16 matchIdL; ///< 0x46
    u8 unk48[2360]; ///< 0x48
    s64 pSprWork; ///< 0x980
    u8 unk988[68]; ///< 0x988
    s32 npcIndex; ///< 0x9CC
    u8 unk9d0[3296]; ///< 0x9D0
    f32 rowAX; ///< 0x16B0
    f32 rowAY; ///< 0x16B4
    s32 rowAKind; ///< 0x16B8
    u8 unk16bc[24]; ///< 0x16BC
    f32 rowBX; ///< 0x16D4
    f32 rowBY; ///< 0x16D8
    s32 rowBKind; ///< 0x16DC
    u8 unk16e0[24]; ///< 0x16E0
    f32 rowCX; ///< 0x16F8
    f32 rowCY; ///< 0x16FC
    s32 rowCKind; ///< 0x1700
    u8 unk1704[24]; ///< 0x1704
    f32 rowDX; ///< 0x171C
    f32 rowDY; ///< 0x1720
    s32 rowDKind; ///< 0x1724
    u8 unk1728[24]; ///< 0x1728
    f32 rowEX; ///< 0x1740
    f32 rowEY; ///< 0x1744
    s32 rowEKind; ///< 0x1748
    u8 unk174c[24]; ///< 0x174C
    f32 fadeTimer; ///< 0x1764
    u8 unk1768[908]; ///< 0x1768
    u8 isEnabled; ///< 0x1AF4
    u8 unk1af5[3]; ///< 0x1AF5
    s32 curId; ///< 0x1AF8
    s32 curFrame; ///< 0x1AFC
    u8 unk1b00[2428]; ///< 0x1B00
    f32 angle; ///< 0x247C
    u8 unk2480[11072]; ///< 0x2480
    fldPanelLmapSpriteColor spriteColor; ///< 0x4FC0
    u8 unk4fe8[20]; ///< 0x4FE8
    s32 num; ///< 0x4FFC
    u8 unk5000[16]; ///< 0x5000
    s32 numB; ///< 0x5010
    u8 unk5014[36]; ///< 0x5014
    s64 pBlobA; ///< 0x5038
    s64 pNpcRefs; ///< 0x5040
    s64 pNameList; ///< 0x5048
    u8 unk5050[88]; ///< 0x5050
    u8 isLocked; ///< 0x50A8
    u8 unk50a9[7]; ///< 0x50A9
} fldPanelLmapDrawParam;
SIZE_ASSERT(fldPanelLmapDrawParam, 20656);
OFFSET_ASSERT(fldPanelLmapDrawParam, frameBase, 0);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk4, 4);
OFFSET_ASSERT(fldPanelLmapDrawParam, flags, 28);
OFFSET_ASSERT(fldPanelLmapDrawParam, slot, 32);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk22, 34);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdA, 48);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdB, 50);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdC, 52);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdD, 54);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdE, 56);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdF, 58);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdG, 60);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdH, 62);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdI, 64);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdJ, 66);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdK, 68);
OFFSET_ASSERT(fldPanelLmapDrawParam, matchIdL, 70);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk48, 72);
OFFSET_ASSERT(fldPanelLmapDrawParam, pSprWork, 2432);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapDrawParam, npcIndex, 2508);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowAX, 5808);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowAY, 5812);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowAKind, 5816);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk16bc, 5820);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowBX, 5844);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowBY, 5848);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowBKind, 5852);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk16e0, 5856);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowCX, 5880);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowCY, 5884);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowCKind, 5888);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk1704, 5892);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowDX, 5916);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowDY, 5920);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowDKind, 5924);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk1728, 5928);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowEX, 5952);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowEY, 5956);
OFFSET_ASSERT(fldPanelLmapDrawParam, rowEKind, 5960);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk174c, 5964);
OFFSET_ASSERT(fldPanelLmapDrawParam, fadeTimer, 5988);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk1768, 5992);
OFFSET_ASSERT(fldPanelLmapDrawParam, isEnabled, 6900);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk1af5, 6901);
OFFSET_ASSERT(fldPanelLmapDrawParam, curId, 6904);
OFFSET_ASSERT(fldPanelLmapDrawParam, curFrame, 6908);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk1b00, 6912);
OFFSET_ASSERT(fldPanelLmapDrawParam, angle, 9340);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk2480, 9344);
OFFSET_ASSERT(fldPanelLmapDrawParam, spriteColor, 20416);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk4fe8, 20456);
OFFSET_ASSERT(fldPanelLmapDrawParam, num, 20476);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk5000, 20480);
OFFSET_ASSERT(fldPanelLmapDrawParam, numB, 20496);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk5014, 20500);
OFFSET_ASSERT(fldPanelLmapDrawParam, pBlobA, 20536);
OFFSET_ASSERT(fldPanelLmapDrawParam, pNpcRefs, 20544);
OFFSET_ASSERT(fldPanelLmapDrawParam, pNameList, 20552);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk5050, 20560);
OFFSET_ASSERT(fldPanelLmapDrawParam, isLocked, 20648);
OFFSET_ASSERT(fldPanelLmapDrawParam, unk50a9, 20649);

/// Size 0x188.
typedef struct fldPanelLmapMarkerGroupA_tag
{
    u32 id; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pInputSource; ///< 0x8
    u8 unk10[368]; ///< 0x10
    s64 pRefCounted; ///< 0x180
} fldPanelLmapMarkerGroupA;
SIZE_ASSERT(fldPanelLmapMarkerGroupA, 392);
OFFSET_ASSERT(fldPanelLmapMarkerGroupA, id, 0);
OFFSET_ASSERT(fldPanelLmapMarkerGroupA, unk4, 4);
OFFSET_ASSERT(fldPanelLmapMarkerGroupA, pInputSource, 8);
OFFSET_ASSERT(fldPanelLmapMarkerGroupA, unk10, 16);
OFFSET_ASSERT(fldPanelLmapMarkerGroupA, pRefCounted, 384);

/// Size 0x188.
typedef struct fldPanelLmapMarkerGroupB_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pLink; ///< 0x130
    u8 unk138[72]; ///< 0x138
    s64 pParent; ///< 0x180
} fldPanelLmapMarkerGroupB;
SIZE_ASSERT(fldPanelLmapMarkerGroupB, 392);
OFFSET_ASSERT(fldPanelLmapMarkerGroupB, unk0, 0);
OFFSET_ASSERT(fldPanelLmapMarkerGroupB, pLink, 304);
OFFSET_ASSERT(fldPanelLmapMarkerGroupB, unk138, 312);
OFFSET_ASSERT(fldPanelLmapMarkerGroupB, pParent, 384);

/// Size 0xA0.
typedef struct fldPanelMapLmapExtra_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pMem; ///< 0x98
} fldPanelMapLmapExtra;
SIZE_ASSERT(fldPanelMapLmapExtra, 160);
OFFSET_ASSERT(fldPanelMapLmapExtra, unk0, 0);
OFFSET_ASSERT(fldPanelMapLmapExtra, pMem, 152);

/// Size 0x7528.
typedef struct fldPanelMapLmapWork_tag
{
    u8 unk0[28]; ///< 0x0
    s32 lmapFlags; ///< 0x1C
    u8 unk20[2400]; ///< 0x20
    s64 pSprite; ///< 0x980
    u8 unk988[2520]; ///< 0x988
    s64 pMesh; ///< 0x1360
    s64 pNode; ///< 0x1368
    s32 flags; ///< 0x1370
    u8 unk1374[15540]; ///< 0x1374
    s64 pLineData; ///< 0x5028
    s64 pFtdLine; ///< 0x5030
    s64 pFtdStation; ///< 0x5038
    s64 pFtdFare; ///< 0x5040
    s64 pFtdCorpName; ///< 0x5048
    s64 pLineEnd; ///< 0x5050
    u8 unk5058[24]; ///< 0x5058
    s64 pPakLine; ///< 0x5070
    s64 pPakStation; ///< 0x5078
    s64 pPakFare; ///< 0x5080
    s64 pPakCorpName; ///< 0x5088
    s64 pPakLmap; ///< 0x5090
    fldPanelMapLmapExtra *pPakMapInfo; ///< 0x5098
    s64 pMemBuf; ///< 0x50A0
    u8 unk50a8[9288]; ///< 0x50A8
    s64 pEplTemplate; ///< 0x74F0
    gfdEPL *pEplLine; ///< 0x74F8
    gfdEPL *pEplStation; ///< 0x7500
    gfdEPL *pEplFare; ///< 0x7508
    s64 pNodeLine; ///< 0x7510
    s64 pNodeStation; ///< 0x7518
    s64 pNodeFare; ///< 0x7520
} fldPanelMapLmapWork;
SIZE_ASSERT(fldPanelMapLmapWork, 29992);
OFFSET_ASSERT(fldPanelMapLmapWork, unk0, 0);
OFFSET_ASSERT(fldPanelMapLmapWork, lmapFlags, 28);
OFFSET_ASSERT(fldPanelMapLmapWork, unk20, 32);
OFFSET_ASSERT(fldPanelMapLmapWork, pSprite, 2432);
OFFSET_ASSERT(fldPanelMapLmapWork, unk988, 2440);
OFFSET_ASSERT(fldPanelMapLmapWork, pMesh, 4960);
OFFSET_ASSERT(fldPanelMapLmapWork, pNode, 4968);
OFFSET_ASSERT(fldPanelMapLmapWork, flags, 4976);
OFFSET_ASSERT(fldPanelMapLmapWork, unk1374, 4980);
OFFSET_ASSERT(fldPanelMapLmapWork, pLineData, 20520);
OFFSET_ASSERT(fldPanelMapLmapWork, pFtdLine, 20528);
OFFSET_ASSERT(fldPanelMapLmapWork, pFtdStation, 20536);
OFFSET_ASSERT(fldPanelMapLmapWork, pFtdFare, 20544);
OFFSET_ASSERT(fldPanelMapLmapWork, pFtdCorpName, 20552);
OFFSET_ASSERT(fldPanelMapLmapWork, pLineEnd, 20560);
OFFSET_ASSERT(fldPanelMapLmapWork, unk5058, 20568);
OFFSET_ASSERT(fldPanelMapLmapWork, pPakLine, 20592);
OFFSET_ASSERT(fldPanelMapLmapWork, pPakStation, 20600);
OFFSET_ASSERT(fldPanelMapLmapWork, pPakFare, 20608);
OFFSET_ASSERT(fldPanelMapLmapWork, pPakCorpName, 20616);
OFFSET_ASSERT(fldPanelMapLmapWork, pPakLmap, 20624);
OFFSET_ASSERT(fldPanelMapLmapWork, pPakMapInfo, 20632);
OFFSET_ASSERT(fldPanelMapLmapWork, pMemBuf, 20640);
OFFSET_ASSERT(fldPanelMapLmapWork, unk50a8, 20648);
OFFSET_ASSERT(fldPanelMapLmapWork, pEplTemplate, 29936);
OFFSET_ASSERT(fldPanelMapLmapWork, pEplLine, 29944);
OFFSET_ASSERT(fldPanelMapLmapWork, pEplStation, 29952);
OFFSET_ASSERT(fldPanelMapLmapWork, pEplFare, 29960);
OFFSET_ASSERT(fldPanelMapLmapWork, pNodeLine, 29968);
OFFSET_ASSERT(fldPanelMapLmapWork, pNodeStation, 29976);
OFFSET_ASSERT(fldPanelMapLmapWork, pNodeFare, 29984);

/// Size 0x74F8.
typedef struct fldPanelMapLmap_tag
{
    u8 unk0[2432]; ///< 0x0
    s64 pSprite; ///< 0x980
    u8 unk988[2520]; ///< 0x988
    s64 pMesh; ///< 0x1360
    s64 pNode; ///< 0x1368
    u8 unk1370[15616]; ///< 0x1370
    s64 pPakLine; ///< 0x5070
    s64 pPakStation; ///< 0x5078
    s64 pPakFare; ///< 0x5080
    s64 pPakCorpName; ///< 0x5088
    s64 pPakLmap; ///< 0x5090
    s64 pPakMapInfo; ///< 0x5098
    u8 unk50a0[9296]; ///< 0x50A0
    s64 pEplTemplate; ///< 0x74F0
} fldPanelMapLmap;
SIZE_ASSERT(fldPanelMapLmap, 29944);
OFFSET_ASSERT(fldPanelMapLmap, unk0, 0);
OFFSET_ASSERT(fldPanelMapLmap, pSprite, 2432);
OFFSET_ASSERT(fldPanelMapLmap, unk988, 2440);
OFFSET_ASSERT(fldPanelMapLmap, pMesh, 4960);
OFFSET_ASSERT(fldPanelMapLmap, pNode, 4968);
OFFSET_ASSERT(fldPanelMapLmap, unk1370, 4976);
OFFSET_ASSERT(fldPanelMapLmap, pPakLine, 20592);
OFFSET_ASSERT(fldPanelMapLmap, pPakStation, 20600);
OFFSET_ASSERT(fldPanelMapLmap, pPakFare, 20608);
OFFSET_ASSERT(fldPanelMapLmap, pPakCorpName, 20616);
OFFSET_ASSERT(fldPanelMapLmap, pPakLmap, 20624);
OFFSET_ASSERT(fldPanelMapLmap, pPakMapInfo, 20632);
OFFSET_ASSERT(fldPanelMapLmap, unk50a0, 20640);
OFFSET_ASSERT(fldPanelMapLmap, pEplTemplate, 29936);

/// Size 0x14.
typedef struct fldPanelRoadmapStep_tag
{
    u8 unk0[16]; ///< 0x0
    f32 pos; ///< 0x10
} fldPanelRoadmapStep;
SIZE_ASSERT(fldPanelRoadmapStep, 20);
OFFSET_ASSERT(fldPanelRoadmapStep, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapStep, pos, 16);

/// Size 0x38.
typedef struct fldPanelRoadmapTween_tag
{
    f32 pos; ///< 0x0
    f32 vel; ///< 0x4
    f32 from; ///< 0x8
    f32 cur; ///< 0xC
    f32 to; ///< 0x10
    f32 end; ///< 0x14
    f32 minVal; ///< 0x18
    f32 maxVal; ///< 0x1C
    f32 offset; ///< 0x20
    f32 delta; ///< 0x24
    f32 value; ///< 0x28
    s32 state; ///< 0x2C
    s32 flags; ///< 0x30
    s32 frame; ///< 0x34
} fldPanelRoadmapTween;
SIZE_ASSERT(fldPanelRoadmapTween, 56);
OFFSET_ASSERT(fldPanelRoadmapTween, pos, 0);
OFFSET_ASSERT(fldPanelRoadmapTween, vel, 4);
OFFSET_ASSERT(fldPanelRoadmapTween, from, 8);
OFFSET_ASSERT(fldPanelRoadmapTween, cur, 12);
OFFSET_ASSERT(fldPanelRoadmapTween, to, 16);
OFFSET_ASSERT(fldPanelRoadmapTween, end, 20);
OFFSET_ASSERT(fldPanelRoadmapTween, minVal, 24);
OFFSET_ASSERT(fldPanelRoadmapTween, maxVal, 28);
OFFSET_ASSERT(fldPanelRoadmapTween, offset, 32);
OFFSET_ASSERT(fldPanelRoadmapTween, delta, 36);
OFFSET_ASSERT(fldPanelRoadmapTween, value, 40);
OFFSET_ASSERT(fldPanelRoadmapTween, state, 44);
OFFSET_ASSERT(fldPanelRoadmapTween, flags, 48);
OFFSET_ASSERT(fldPanelRoadmapTween, frame, 52);

#ifdef __cplusplus
/// Size 0x188.
class fldProc
{
public:
    fldGameClassFields *m_pTaskOps; ///< 0x8
    u8 m_unk10[288]; ///< 0x10
    utlRefCounted2 *m_pRef130; ///< 0x130
    utlRefCounted2 *m_pRef138; ///< 0x138
    utlRefCounted2 *m_pRef140; ///< 0x140
    utlRefCounted2 *m_pRef148; ///< 0x148
    u8 m_pRef150[8]; ///< 0x150
    utlRefCounted2 *m_pRef158; ///< 0x158
    u8 m_pRef160[8]; ///< 0x160
    utlRefCounted2 *m_pRef168; ///< 0x168
    u8 m_pRef170[8]; ///< 0x170
    utlRefCounted2 *m_pRef178; ///< 0x178
    utlRefCounted2 *m_pRef180; ///< 0x180

    virtual u32 *dtor();
    virtual u32 *GameClassDelete();
    virtual s64 PanelMapGetLmapData();
    ~fldProc();
};
SIZE_ASSERT(fldProc, 392);
OFFSET_ASSERT(fldProc, m_pTaskOps, 8);
OFFSET_ASSERT(fldProc, m_unk10, 16);
OFFSET_ASSERT(fldProc, m_pRef130, 304);
OFFSET_ASSERT(fldProc, m_pRef138, 312);
OFFSET_ASSERT(fldProc, m_pRef140, 320);
OFFSET_ASSERT(fldProc, m_pRef148, 328);
OFFSET_ASSERT(fldProc, m_pRef150, 336);
OFFSET_ASSERT(fldProc, m_pRef158, 344);
OFFSET_ASSERT(fldProc, m_pRef160, 352);
OFFSET_ASSERT(fldProc, m_pRef168, 360);
OFFSET_ASSERT(fldProc, m_pRef170, 368);
OFFSET_ASSERT(fldProc, m_pRef178, 376);
OFFSET_ASSERT(fldProc, m_pRef180, 384);
#endif

/// Size 0x50.
struct sub_BD4730_ret_t
{
    u8 unk0[72]; ///< 0x0
    sub_BD4730_ret_t_48_t *pInfo; ///< 0x48
};
SIZE_ASSERT(sub_BD4730_ret_t, 80);
OFFSET_ASSERT(sub_BD4730_ret_t, unk0, 0);
OFFSET_ASSERT(sub_BD4730_ret_t, pInfo, 72);

/// Size 0x20.
struct sub_BD4730_ret_t_48_t
{
    u8 unk0[28]; ///< 0x0
    s32 flags; ///< 0x1C
};
SIZE_ASSERT(sub_BD4730_ret_t_48_t, 32);
OFFSET_ASSERT(sub_BD4730_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(sub_BD4730_ret_t_48_t, flags, 28);

#ifdef __cplusplus
extern "C" {
#endif
void fldLmapNoOp(void);
u32 *fldLmapStageDataReleaseRefs(fldLmapStageData *a0);
u32 *fldLmapInputSetupOpenNewSpot(fldLmapStageData *a0);
u32 *evtTaskSetupInputSwitches(fldLmapStageData *a0);
void fldLmapInputSetupDragArea(fldLmapStageData *a0);
s64 fldLmapInputSetupArrows(fldLmapStageData *a0);
u32 *fldPanelLmapStationMarkerUpdate(fldPanelLmapMarkerGroupA *a0, fldPair *a1, fldPair *a2, s32 a3, char a4);
void fldPanelLmapMarkerGroupUpdate(fldPanelLmapMarkerGroupB *a0, s64 a1, f32 *a2, s32 a3, char a4);
s64 fldLmapStart(s64 a1, u32 a2, u32 a3);
s64 fldLmapUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldLmapStartWithParam(s64 a1, s64 a2);
sub_BD4730_ret_t *fldLmapTaskStart(s64 a1, s64 a2);
gfdTask *fldLmapCheckAllFlagsSet(void);
s64 j_fldLmapTaskStart(s64 a1, s64 a2);
sub_BD4730_ret_t *fldLmapTaskStartLocked(s64 a1, s64 a2);
s64 fldLmapStartWithFlag(s64 a1);
gfdTask *fldLmapGetTask(void);
s32 fldLmapIsFadeDone(void);
void fldLmapEnd(char a1);
s32 fldLmapGetEndState(void);
gfdTask *fldLmapSetPos(s16 a1, u16 a2);
s64 fldLmapGetRouteValue(void);
s32 fldLmapIsBusy(void);
void fldLmapSetHold(bool bHold);
gfdTask *fldLmapIsInputOpen(void);
gfdTask *fldLmapSetRequest(void);
void fldLmapReset(void);
void fldLmapSpotInit(fldLmapSpot *a0, char a1);
gfdTask *fldPanelLmapClearFlag(void);
gfdTask *fldLmapGetSelectId(void);
s64 fldLmapCheckSpotTrophy(void);
#ifdef __cplusplus
u32 *fldGameClassDelete(fldProc *pProc);
#else
u32 *fldGameClassDelete(void *pProc);
#endif
s64 fldPanelMapGetLmapData(void);
gfdEPL *fldPanelMapLmapLoad(fldPanelMapLmap *lmap);
s32 fldLmapLoadStep(fldPanelMapLmapWork *a0);
s64 fldLmapSpotScaleReset(s64 result, char a1);
void fldLmapSpotLinkUpdate(fldLmapWorkMain *a0);
void fldLmapOpenSpotUpdate(fldLmapWorkLayout *a0, fldLmapWorkLayoutSub *a1);
void fldLmapPosOffsetUpdate(fldLmapPosOffset *a0);
void fldLmapPosScaleUpdate(fldLmapPosScale *a0);
s64 fldLmapRoadmapTweenUpdateAll(s64 a1);
void fldLmapIconUpdate(fldLmapIconWork *a0);
void fldLmapParticleUpdate(fldLmapCursorWork *a0);
void fldLmapRouteUpdate(fldLmapRouteWork *pWork);
void fldLmapCameraTargetSet(fldLmapWorkCore *a0, s32 a1);
void fldLmapCameraUpdate(fldLmapAreaWork *a0);
void fldLmapArrowPulseUpdate(fldLmapPosTrans *a0);
void fldPanelLmapDraw(s64 a1, fldPanelLmapDrawParam *a2) HIDDEN;
void fldLmapIconDraw(s64 a0, fldLmapIconDrawParam *a1) HIDDEN;
void fldLmapFtdSetupLine(void) HIDDEN;
s64 fldLmapFtdSetupStation(void *pStation) HIDDEN;
u32 *fldLmapFtdSetupFare(u32 *result) HIDDEN;
void fldLmapFtdSetupCorpName(void) HIDDEN;
void fldLmapLineInit(fldLmapLineWork *a0);
void fldLmapViewSet(fldLmapRenderParam *a0, f32 *a1, f32 *a2, f32 *a3, long double a4);
void fldLmapRotationMatrixBuild(fldLmapRenderParam *a0, long double a1);
void fldCameraMatrixMultiplyDstLast(fldCameraMatrix *a0, fldCameraMatrix *a1, fldHitResult *a2);
void fldLmapStickScrollUpdate(fldLmapStationWork *a0, fldLmapStageData *a1);
void fldLmapScrollTargetSet(fldLmapScroll *a0, s32 a1, char a2, s64 a3, char a4);
void fldPanelRoadmapTweenUpdate(fldPanelRoadmapStep *a0, fldPanelRoadmapTween *a1);
gfdTexture *fldPanelMapTextureSet(gfdTexture *result, s32 index);
void fldLmapSpotSetMode(fldLmapSpot *a0, s32 a1, s32 a2);
extern u32 fldLmapSpotSpriteIds[4] HIDDEN;
extern f32 fldLmapPosScaleTimes[4] HIDDEN;
extern u8 fldPanelLmapMarkerFlagTable[36] HIDDEN;
extern s64 fldLmapAreaTable00Ptr[0] HIDDEN;
extern u16 fldLmapAreaNodeIndexTable[432] HIDDEN;
extern u32 fldLmapLineParamA[22] HIDDEN;
extern u32 fldLmapLineParamB[22] HIDDEN;
extern fldCollisPoint fldLmapCollisRect0 HIDDEN;
extern fldCollisPoint fldLmapCollisRect1 HIDDEN;
extern fldCollisPoint fldLmapCollisRect2 HIDDEN;
extern fldCollisPoint fldLmapCollisRect3 HIDDEN;
extern u32 fldLmapSpriteNos[6] HIDDEN;
extern f32 fldLmapDirWeightsX[3] HIDDEN;
extern f32 fldLmapDirWeightsY[3] HIDDEN;
extern u32 fldCountTable[3] HIDDEN;
extern u32 fldLmapOffsetTable[14] HIDDEN;
extern const char *fldLmapPlgPath;
extern const char *fldLmapNodeNameFormats[84] HIDDEN;
extern void *fldLmapDragAreaSwitchName HIDDEN;
extern void *fldLmapStationSwitchName HIDDEN;
extern void *evtTaskInfoName HIDDEN;
extern void *evtTaskInfoData HIDDEN;
extern void *evtTaskCancelName HIDDEN;
extern void *evtTaskCancelData HIDDEN;
extern void *evtTaskDecideName HIDDEN;
extern void *evtTaskDecideData HIDDEN;
extern void *fldLmapUpArrowSwitchName HIDDEN;
extern void *fldLmapUpArrowSwitchKeys HIDDEN;
extern void *fldLmapRightArrowSwitchName HIDDEN;
extern void *fldLmapRightArrowSwitchKeys HIDDEN;
extern void *fldLmapDownArrowSwitchName HIDDEN;
extern void *fldLmapDownArrowSwitchKeys HIDDEN;
extern void *fldLmapLeftArrowSwitchName HIDDEN;
extern void *fldLmapLeftArrowSwitchKeys HIDDEN;
#ifdef __cplusplus
}
#endif
