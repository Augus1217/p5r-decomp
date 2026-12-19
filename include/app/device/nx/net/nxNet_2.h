#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class ErrMsgLong
{
public:
    virtual void NetEmptyFuncD();
    virtual s64 NetDeleteThunkB();
    virtual u64 Copy();
    virtual s64 NetTextBufferClear();
    virtual void Trace();
    virtual void NetPiaStringSetCharsWide();
    virtual s64 Encode(s32 *a0, errMsgWire *a1, u32 a2, nn::pia::Result *a3);
    virtual s64 Decode(errMsgLongIn *a0, u32 a1, nn::pia::Result *a2);
    virtual s64 GetEncodedSize();
};
SIZE_ASSERT(ErrMsgLong, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class ErrMsgMedium
{
public:
    virtual void NetEmptyFuncA();
    virtual s64 NetDeleteThunk();
    virtual u64 Copy();
    virtual s64 NetRecordClear();
    virtual void Trace();
    virtual void NetStringBufSet();
    virtual s64 Encode(s32 *a0, errMsgWire *a1, u32 a2, nn::pia::Result *a3);
    virtual s64 Decode(errMsgMediumIn *a0, u32 a1, nn::pia::Result *a2);
    virtual s64 GetEncodedSize();
};
SIZE_ASSERT(ErrMsgMedium, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class ErrMsgShort
{
public:
    virtual void NetEmptyFuncB();
    virtual s64 NetDeleteThunkA();
    virtual u64 Copy();
    virtual s64 NetQueueStateInit();
    virtual void Trace();
    virtual void NetPiaStringSetChars();
    virtual s64 Encode(s32 *a0, errMsgWire *a1, u32 a2, nn::pia::Result *a3);
    virtual s64 Decode(errMsgShortIn *a0, u32 a1, nn::pia::Result *a2);
    virtual s64 GetEncodedSize();
};
SIZE_ASSERT(ErrMsgShort, 8);
#endif

/// Size 0x10D0.
typedef struct appNetPeerList_tag
{
    u8 unk0[4300]; ///< 0x0
    u8 opened; ///< 0x10CC
    u8 unk10cd[3]; ///< 0x10CD
} appNetPeerList_t;
SIZE_ASSERT(appNetPeerList_t, 4304);
OFFSET_ASSERT(appNetPeerList_t, unk0, 0);
OFFSET_ASSERT(appNetPeerList_t, opened, 4300);
OFFSET_ASSERT(appNetPeerList_t, unk10cd, 4301);

/// Size 0x10.
typedef struct appNetProtocolQuery_tag
{
    u8 unk0[8]; ///< 0x0
    s32 protocol; ///< 0x8
    u8 unkc[4]; ///< 0xC
} appNetProtocolQuery;
SIZE_ASSERT(appNetProtocolQuery, 16);
OFFSET_ASSERT(appNetProtocolQuery, unk0, 0);
OFFSET_ASSERT(appNetProtocolQuery, protocol, 8);
OFFSET_ASSERT(appNetProtocolQuery, unkc, 12);

/// Size 0x20.
typedef struct errMsgCodec_tag
{
    s64 pOps; ///< 0x0
    u8 unk8[12]; ///< 0x8
    s32 dataSize; ///< 0x14
    s32 kind; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} errMsgCodec;
SIZE_ASSERT(errMsgCodec, 32);
OFFSET_ASSERT(errMsgCodec, pOps, 0);
OFFSET_ASSERT(errMsgCodec, unk8, 8);
OFFSET_ASSERT(errMsgCodec, dataSize, 20);
OFFSET_ASSERT(errMsgCodec, kind, 24);
OFFSET_ASSERT(errMsgCodec, unk1c, 28);

/// Size 0x18.
typedef struct errMsgLongIn_tag
{
    u32 msgLen; ///< 0x0
    s8 kind; ///< 0x4
    u8 unk5[11]; ///< 0x5
    u8 unk10; ///< 0x10
    u8 unk11[7]; ///< 0x11
} errMsgLongIn;
SIZE_ASSERT(errMsgLongIn, 24);
OFFSET_ASSERT(errMsgLongIn, msgLen, 0);
OFFSET_ASSERT(errMsgLongIn, kind, 4);
OFFSET_ASSERT(errMsgLongIn, unk5, 5);
OFFSET_ASSERT(errMsgLongIn, unk10, 16);
OFFSET_ASSERT(errMsgLongIn, unk11, 17);

/// Size 0x18.
typedef struct errMsgMediumIn_tag
{
    u32 msgLen; ///< 0x0
    s8 kind; ///< 0x4
    u8 unk5[11]; ///< 0x5
    u8 unk10; ///< 0x10
    u8 unk11[7]; ///< 0x11
} errMsgMediumIn;
SIZE_ASSERT(errMsgMediumIn, 24);
OFFSET_ASSERT(errMsgMediumIn, msgLen, 0);
OFFSET_ASSERT(errMsgMediumIn, kind, 4);
OFFSET_ASSERT(errMsgMediumIn, unk5, 5);
OFFSET_ASSERT(errMsgMediumIn, unk10, 16);
OFFSET_ASSERT(errMsgMediumIn, unk11, 17);

/// Size 0x18.
typedef struct errMsgShortIn_tag
{
    u32 msgLen; ///< 0x0
    s8 kind; ///< 0x4
    u8 unk5[11]; ///< 0x5
    u8 unk10; ///< 0x10
    u8 unk11[7]; ///< 0x11
} errMsgShortIn;
SIZE_ASSERT(errMsgShortIn, 24);
OFFSET_ASSERT(errMsgShortIn, msgLen, 0);
OFFSET_ASSERT(errMsgShortIn, kind, 4);
OFFSET_ASSERT(errMsgShortIn, unk5, 5);
OFFSET_ASSERT(errMsgShortIn, unk10, 16);
OFFSET_ASSERT(errMsgShortIn, unk11, 17);

/// Size 0x8.
typedef struct errMsgWire_tag
{
    s32 size; ///< 0x0
    u8 kind; ///< 0x4
    u8 data[3]; ///< 0x5
} errMsgWire;
SIZE_ASSERT(errMsgWire, 8);
OFFSET_ASSERT(errMsgWire, size, 0);
OFFSET_ASSERT(errMsgWire, kind, 4);
OFFSET_ASSERT(errMsgWire, data, 5);

/// Size 0x22D8.
typedef struct netSessionCreateParam_tag
{
    s64 pSessionInfo; ///< 0x0
    s64 pListRef; ///< 0x8
    s64 pSlotRef; ///< 0x10
    s32 mode; ///< 0x18
    s16 unk20; ///< 0x1C
    u8 unk22; ///< 0x1E
    u8 unk23[1]; ///< 0x1F
    s16 version; ///< 0x20
    s8 isAuto; ///< 0x22
    u8 unk23_[1]; ///< 0x23
    u8 pad_24[4]; ///< 0x24
    s64 pBufHead; ///< 0x28
    u8 unk30[864]; ///< 0x30
    s64 pSvrList; ///< 0x390
    s64 pCliList; ///< 0x398
    s32 listKind; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    s64 pSvrItem; ///< 0x3A8
    s64 pCliItem; ///< 0x3B0
    s32 isEnabled; ///< 0x3B8
    u8 unk3bc[188]; ///< 0x3BC
    s64 pName; ///< 0x478
    s64 pHead; ///< 0x480
    s32 nameCap; ///< 0x488
    u8 unk48c[12]; ///< 0x48C
    s64 pText; ///< 0x498
    s64 pNext; ///< 0x4A0
    s64 pPrev; ///< 0x4A8
    s64 nameNum; ///< 0x4B0
    s64 pTail; ///< 0x4B8
    u8 isActive; ///< 0x4C0
    u8 unk4c1[7]; ///< 0x4C1
    s64 pData; ///< 0x4C8
    s64 pLinkHead; ///< 0x4D0
    s32 linkCap; ///< 0x4D8
    u8 unk4dc[12]; ///< 0x4DC
    s64 pLabel; ///< 0x4E8
    s64 pLinkNext; ///< 0x4F0
    s64 pLinkPrev; ///< 0x4F8
    s64 linkNum; ///< 0x500
    s64 pOwner; ///< 0x508
    u8 isLocked; ///< 0x510
    u8 unk511[7]; ///< 0x511
    s64 pRawBuf; ///< 0x518
    s64 pSlot; ///< 0x520
    s32 slotSize; ///< 0x528
    u8 unk52c[12]; ///< 0x52C
    s64 pSlotText; ///< 0x538
    s64 pSlotNext; ///< 0x540
    s64 slotCount; ///< 0x548
    s64 pSlotTail; ///< 0x550
    s64 slotMask; ///< 0x558
    u8 isSlotUsed; ///< 0x560
    u8 unk561[7]; ///< 0x561
    s64 pItems; ///< 0x568
    s32 itemCount; ///< 0x570
    u8 unk574[4]; ///< 0x574
    s64 pItemNext; ///< 0x578
    s32 itemState; ///< 0x580
    u8 unk584[4]; ///< 0x584
    s64 pItemPrev; ///< 0x588
    s32 itemMode; ///< 0x590
    u8 unk594[4]; ///< 0x594
    s64 pItemName; ///< 0x598
    s64 pSubHead; ///< 0x5A0
    s32 subSize; ///< 0x5A8
    u8 unk5ac[12]; ///< 0x5AC
    s64 pSubText; ///< 0x5B8
    s64 pSubNext; ///< 0x5C0
    s64 pSubPrev; ///< 0x5C8
    s64 subNum; ///< 0x5D0
    s64 pSubTail; ///< 0x5D8
    u8 isSubUsed; ///< 0x5E0
    u8 unk5e1[7]; ///< 0x5E1
    s64 pPayload; ///< 0x5E8
    s64 pInlineBuf; ///< 0x5F0
    s32 bufSize; ///< 0x5F8
    u8 unk5fc[12]; ///< 0x5FC
    s64 pFixedStr; ///< 0x608
    u8 unk610[264]; ///< 0x610
    s64 pPiaObj; ///< 0x718
    u8 unk720[2632]; ///< 0x720
    s64 pFirstChild; ///< 0x1168
    s64 pLastChild; ///< 0x1170
    s32 xferKind; ///< 0x1178
    u8 unk117c[4]; ///< 0x117C
    s64 pSiblingA; ///< 0x1180
    s64 pSiblingB; ///< 0x1188
    s32 isSet; ///< 0x1190
    u8 unk1194[188]; ///< 0x1194
    s64 pChildData; ///< 0x1250
    s64 pChildRef; ///< 0x1258
    s32 childCap; ///< 0x1260
    u8 unk1264[12]; ///< 0x1264
    s64 pChildBuf; ///< 0x1270
    s64 pChildNext; ///< 0x1278
    s64 childNum; ///< 0x1280
    s64 pChildPrev; ///< 0x1288
    s64 pChildTail; ///< 0x1290
    u8 isChildOpen; ///< 0x1298
    u8 unk1299[7]; ///< 0x1299
    s64 pAltData; ///< 0x12A0
    s64 pAltRef; ///< 0x12A8
    s32 altCap; ///< 0x12B0
    u8 unk12b4[12]; ///< 0x12B4
    s64 pAltBuf; ///< 0x12C0
    s64 pAltNext; ///< 0x12C8
    s64 altNum; ///< 0x12D0
    s64 pAltPrev; ///< 0x12D8
    s64 pAltTail; ///< 0x12E0
    u8 isAltOpen; ///< 0x12E8
    u8 unk12e9[7]; ///< 0x12E9
    s64 pTailData; ///< 0x12F0
    s64 pTailRef; ///< 0x12F8
    s32 tailCap; ///< 0x1300
    u8 unk1304[12]; ///< 0x1304
    s64 pTailBuf; ///< 0x1310
    s64 pTailNext; ///< 0x1318
    s64 tailNum; ///< 0x1320
    s64 pTailPrev; ///< 0x1328
    s64 pTailLast; ///< 0x1330
    u8 isTailOpen; ///< 0x1338
    u8 unk1339[7]; ///< 0x1339
    s64 pSiblingNext; ///< 0x1340
    s32 siblingCount; ///< 0x1348
    u8 unk134c[4]; ///< 0x134C
    s64 pSiblingPrev; ///< 0x1350
    s32 siblingState; ///< 0x1358
    u8 unk135c[4]; ///< 0x135C
    s64 pSiblingLink; ///< 0x1360
    s32 siblingMode; ///< 0x1368
    u8 unk136c[4]; ///< 0x136C
    s64 pSiblingAData; ///< 0x1370
    s64 pSibRef; ///< 0x1378
    s32 sibCap; ///< 0x1380
    u8 unk1384[12]; ///< 0x1384
    s64 pSibBuf; ///< 0x1390
    s64 pSibNext; ///< 0x1398
    s64 pSibPrev; ///< 0x13A0
    s64 sibNum; ///< 0x13A8
    s64 pSibTail; ///< 0x13B0
    u8 isSibOpen; ///< 0x13B8
    u8 unk13b9[7]; ///< 0x13B9
    s64 pSiblingBData; ///< 0x13C0
    s64 pSiblingBBuf; ///< 0x13C8
    s32 siblingBufSize; ///< 0x13D0
    u8 unk13d4[12]; ///< 0x13D4
    s64 pSiblingExtra; ///< 0x13E0
    u8 unk13e8[264]; ///< 0x13E8
    s64 pAuxObj; ///< 0x14F0
    u8 unk14f8[2632]; ///< 0x14F8
    s64 pDeepA; ///< 0x1F40
    s64 pDeepB; ///< 0x1F48
    s32 deepKind; ///< 0x1F50
    u8 unk1f54[4]; ///< 0x1F54
    s64 pDeepC; ///< 0x1F58
    s64 pDeepD; ///< 0x1F60
    s32 isDeepOn; ///< 0x1F68
    u8 unk1f6c[188]; ///< 0x1F6C
    s64 pDeepAData; ///< 0x2028
    s64 pDeepARef; ///< 0x2030
    s32 deepCap; ///< 0x2038
    u8 unk203c[12]; ///< 0x203C
    s64 pDeepBuf; ///< 0x2048
    s64 pDeepNext; ///< 0x2050
    s64 deepNum; ///< 0x2058
    s64 pDeepPrev; ///< 0x2060
    s64 pDeepTail; ///< 0x2068
    u8 isDeepUsed; ///< 0x2070
    u8 unk2071[7]; ///< 0x2071
    s64 pDeepBData; ///< 0x2078
    s64 pDeepBRef; ///< 0x2080
    s32 deepBCap; ///< 0x2088
    u8 unk208c[12]; ///< 0x208C
    s64 pDeepBBuf; ///< 0x2098
    s64 pDeepBNext; ///< 0x20A0
    s64 deepBNum; ///< 0x20A8
    s64 pDeepBPrev; ///< 0x20B0
    s64 pDeepBTail; ///< 0x20B8
    u8 isDeepBUsed; ///< 0x20C0
    u8 unk20c1[7]; ///< 0x20C1
    s64 pDeepCData; ///< 0x20C8
    s64 pDeepCRef; ///< 0x20D0
    s32 deepCCap; ///< 0x20D8
    u8 unk20dc[12]; ///< 0x20DC
    s64 pDeepCBuf; ///< 0x20E8
    s64 pDeepCNext; ///< 0x20F0
    s64 deepCNum; ///< 0x20F8
    s64 pDeepCPrev; ///< 0x2100
    s64 pDeepCTail; ///< 0x2108
    u8 isDeepCUsed; ///< 0x2110
    u8 unk2111[7]; ///< 0x2111
    s64 pDeepBSlot; ///< 0x2118
    s32 deepSlotMode; ///< 0x2120
    u8 unk2124[4]; ///< 0x2124
    s64 deepSlotNum; ///< 0x2128
    s32 deepSlotState; ///< 0x2130
    u8 unk2134[4]; ///< 0x2134
    s64 pDeepSlotNext; ///< 0x2138
    s32 deepSlotFlags; ///< 0x2140
    u8 unk2144[4]; ///< 0x2144
    s64 pSubA; ///< 0x2148
    s64 pListHead; ///< 0x2150
    s32 maxNum; ///< 0x2158
    u8 unk215c[12]; ///< 0x215C
    s64 pSubB; ///< 0x2168
    s64 listNext; ///< 0x2170
    s64 hostId; ///< 0x2178
    s64 userId; ///< 0x2180
    s64 lobbyId; ///< 0x2188
    u8 isPrivate; ///< 0x2190
    u8 unk2191[7]; ///< 0x2191
    s64 pSubC; ///< 0x2198
    s64 pDataBuf; ///< 0x21A0
    s32 dataSize; ///< 0x21A8
    u8 unk21ac[12]; ///< 0x21AC
    s64 pExtra; ///< 0x21B8
    u8 unk21c0[264]; ///< 0x21C0
    s64 pSubParam; ///< 0x22C8
    s64 pSubParamB; ///< 0x22D0
} netSessionCreateParam;
SIZE_ASSERT(netSessionCreateParam, 8920);
OFFSET_ASSERT(netSessionCreateParam, pSessionInfo, 0);
OFFSET_ASSERT(netSessionCreateParam, pListRef, 8);
OFFSET_ASSERT(netSessionCreateParam, pSlotRef, 16);
OFFSET_ASSERT(netSessionCreateParam, mode, 24);
OFFSET_ASSERT(netSessionCreateParam, unk20, 28);
OFFSET_ASSERT(netSessionCreateParam, unk22, 30);
OFFSET_ASSERT(netSessionCreateParam, unk23, 31);
OFFSET_ASSERT(netSessionCreateParam, version, 32);
OFFSET_ASSERT(netSessionCreateParam, isAuto, 34);
OFFSET_ASSERT(netSessionCreateParam, unk23_, 35);
OFFSET_ASSERT(netSessionCreateParam, pBufHead, 40);
OFFSET_ASSERT(netSessionCreateParam, unk30, 48);
OFFSET_ASSERT(netSessionCreateParam, pSvrList, 912);
OFFSET_ASSERT(netSessionCreateParam, pCliList, 920);
OFFSET_ASSERT(netSessionCreateParam, listKind, 928);
OFFSET_ASSERT(netSessionCreateParam, unk3a4, 932);
OFFSET_ASSERT(netSessionCreateParam, pSvrItem, 936);
OFFSET_ASSERT(netSessionCreateParam, pCliItem, 944);
OFFSET_ASSERT(netSessionCreateParam, isEnabled, 952);
OFFSET_ASSERT(netSessionCreateParam, unk3bc, 956);
OFFSET_ASSERT(netSessionCreateParam, pName, 1144);
OFFSET_ASSERT(netSessionCreateParam, pHead, 1152);
OFFSET_ASSERT(netSessionCreateParam, nameCap, 1160);
OFFSET_ASSERT(netSessionCreateParam, unk48c, 1164);
OFFSET_ASSERT(netSessionCreateParam, pText, 1176);
OFFSET_ASSERT(netSessionCreateParam, pNext, 1184);
OFFSET_ASSERT(netSessionCreateParam, pPrev, 1192);
OFFSET_ASSERT(netSessionCreateParam, nameNum, 1200);
OFFSET_ASSERT(netSessionCreateParam, pTail, 1208);
OFFSET_ASSERT(netSessionCreateParam, isActive, 1216);
OFFSET_ASSERT(netSessionCreateParam, unk4c1, 1217);
OFFSET_ASSERT(netSessionCreateParam, pData, 1224);
OFFSET_ASSERT(netSessionCreateParam, pLinkHead, 1232);
OFFSET_ASSERT(netSessionCreateParam, linkCap, 1240);
OFFSET_ASSERT(netSessionCreateParam, unk4dc, 1244);
OFFSET_ASSERT(netSessionCreateParam, pLabel, 1256);
OFFSET_ASSERT(netSessionCreateParam, pLinkNext, 1264);
OFFSET_ASSERT(netSessionCreateParam, pLinkPrev, 1272);
OFFSET_ASSERT(netSessionCreateParam, linkNum, 1280);
OFFSET_ASSERT(netSessionCreateParam, pOwner, 1288);
OFFSET_ASSERT(netSessionCreateParam, isLocked, 1296);
OFFSET_ASSERT(netSessionCreateParam, unk511, 1297);
OFFSET_ASSERT(netSessionCreateParam, pRawBuf, 1304);
OFFSET_ASSERT(netSessionCreateParam, pSlot, 1312);
OFFSET_ASSERT(netSessionCreateParam, slotSize, 1320);
OFFSET_ASSERT(netSessionCreateParam, unk52c, 1324);
OFFSET_ASSERT(netSessionCreateParam, pSlotText, 1336);
OFFSET_ASSERT(netSessionCreateParam, pSlotNext, 1344);
OFFSET_ASSERT(netSessionCreateParam, slotCount, 1352);
OFFSET_ASSERT(netSessionCreateParam, pSlotTail, 1360);
OFFSET_ASSERT(netSessionCreateParam, slotMask, 1368);
OFFSET_ASSERT(netSessionCreateParam, isSlotUsed, 1376);
OFFSET_ASSERT(netSessionCreateParam, unk561, 1377);
OFFSET_ASSERT(netSessionCreateParam, pItems, 1384);
OFFSET_ASSERT(netSessionCreateParam, itemCount, 1392);
OFFSET_ASSERT(netSessionCreateParam, unk574, 1396);
OFFSET_ASSERT(netSessionCreateParam, pItemNext, 1400);
OFFSET_ASSERT(netSessionCreateParam, itemState, 1408);
OFFSET_ASSERT(netSessionCreateParam, unk584, 1412);
OFFSET_ASSERT(netSessionCreateParam, pItemPrev, 1416);
OFFSET_ASSERT(netSessionCreateParam, itemMode, 1424);
OFFSET_ASSERT(netSessionCreateParam, unk594, 1428);
OFFSET_ASSERT(netSessionCreateParam, pItemName, 1432);
OFFSET_ASSERT(netSessionCreateParam, pSubHead, 1440);
OFFSET_ASSERT(netSessionCreateParam, subSize, 1448);
OFFSET_ASSERT(netSessionCreateParam, unk5ac, 1452);
OFFSET_ASSERT(netSessionCreateParam, pSubText, 1464);
OFFSET_ASSERT(netSessionCreateParam, pSubNext, 1472);
OFFSET_ASSERT(netSessionCreateParam, pSubPrev, 1480);
OFFSET_ASSERT(netSessionCreateParam, subNum, 1488);
OFFSET_ASSERT(netSessionCreateParam, pSubTail, 1496);
OFFSET_ASSERT(netSessionCreateParam, isSubUsed, 1504);
OFFSET_ASSERT(netSessionCreateParam, unk5e1, 1505);
OFFSET_ASSERT(netSessionCreateParam, pPayload, 1512);
OFFSET_ASSERT(netSessionCreateParam, pInlineBuf, 1520);
OFFSET_ASSERT(netSessionCreateParam, bufSize, 1528);
OFFSET_ASSERT(netSessionCreateParam, unk5fc, 1532);
OFFSET_ASSERT(netSessionCreateParam, pFixedStr, 1544);
OFFSET_ASSERT(netSessionCreateParam, unk610, 1552);
OFFSET_ASSERT(netSessionCreateParam, pPiaObj, 1816);
OFFSET_ASSERT(netSessionCreateParam, unk720, 1824);
OFFSET_ASSERT(netSessionCreateParam, pFirstChild, 4456);
OFFSET_ASSERT(netSessionCreateParam, pLastChild, 4464);
OFFSET_ASSERT(netSessionCreateParam, xferKind, 4472);
OFFSET_ASSERT(netSessionCreateParam, unk117c, 4476);
OFFSET_ASSERT(netSessionCreateParam, pSiblingA, 4480);
OFFSET_ASSERT(netSessionCreateParam, pSiblingB, 4488);
OFFSET_ASSERT(netSessionCreateParam, isSet, 4496);
OFFSET_ASSERT(netSessionCreateParam, unk1194, 4500);
OFFSET_ASSERT(netSessionCreateParam, pChildData, 4688);
OFFSET_ASSERT(netSessionCreateParam, pChildRef, 4696);
OFFSET_ASSERT(netSessionCreateParam, childCap, 4704);
OFFSET_ASSERT(netSessionCreateParam, unk1264, 4708);
OFFSET_ASSERT(netSessionCreateParam, pChildBuf, 4720);
OFFSET_ASSERT(netSessionCreateParam, pChildNext, 4728);
OFFSET_ASSERT(netSessionCreateParam, childNum, 4736);
OFFSET_ASSERT(netSessionCreateParam, pChildPrev, 4744);
OFFSET_ASSERT(netSessionCreateParam, pChildTail, 4752);
OFFSET_ASSERT(netSessionCreateParam, isChildOpen, 4760);
OFFSET_ASSERT(netSessionCreateParam, unk1299, 4761);
OFFSET_ASSERT(netSessionCreateParam, pAltData, 4768);
OFFSET_ASSERT(netSessionCreateParam, pAltRef, 4776);
OFFSET_ASSERT(netSessionCreateParam, altCap, 4784);
OFFSET_ASSERT(netSessionCreateParam, unk12b4, 4788);
OFFSET_ASSERT(netSessionCreateParam, pAltBuf, 4800);
OFFSET_ASSERT(netSessionCreateParam, pAltNext, 4808);
OFFSET_ASSERT(netSessionCreateParam, altNum, 4816);
OFFSET_ASSERT(netSessionCreateParam, pAltPrev, 4824);
OFFSET_ASSERT(netSessionCreateParam, pAltTail, 4832);
OFFSET_ASSERT(netSessionCreateParam, isAltOpen, 4840);
OFFSET_ASSERT(netSessionCreateParam, unk12e9, 4841);
OFFSET_ASSERT(netSessionCreateParam, pTailData, 4848);
OFFSET_ASSERT(netSessionCreateParam, pTailRef, 4856);
OFFSET_ASSERT(netSessionCreateParam, tailCap, 4864);
OFFSET_ASSERT(netSessionCreateParam, unk1304, 4868);
OFFSET_ASSERT(netSessionCreateParam, pTailBuf, 4880);
OFFSET_ASSERT(netSessionCreateParam, pTailNext, 4888);
OFFSET_ASSERT(netSessionCreateParam, tailNum, 4896);
OFFSET_ASSERT(netSessionCreateParam, pTailPrev, 4904);
OFFSET_ASSERT(netSessionCreateParam, pTailLast, 4912);
OFFSET_ASSERT(netSessionCreateParam, isTailOpen, 4920);
OFFSET_ASSERT(netSessionCreateParam, unk1339, 4921);
OFFSET_ASSERT(netSessionCreateParam, pSiblingNext, 4928);
OFFSET_ASSERT(netSessionCreateParam, siblingCount, 4936);
OFFSET_ASSERT(netSessionCreateParam, unk134c, 4940);
OFFSET_ASSERT(netSessionCreateParam, pSiblingPrev, 4944);
OFFSET_ASSERT(netSessionCreateParam, siblingState, 4952);
OFFSET_ASSERT(netSessionCreateParam, unk135c, 4956);
OFFSET_ASSERT(netSessionCreateParam, pSiblingLink, 4960);
OFFSET_ASSERT(netSessionCreateParam, siblingMode, 4968);
OFFSET_ASSERT(netSessionCreateParam, unk136c, 4972);
OFFSET_ASSERT(netSessionCreateParam, pSiblingAData, 4976);
OFFSET_ASSERT(netSessionCreateParam, pSibRef, 4984);
OFFSET_ASSERT(netSessionCreateParam, sibCap, 4992);
OFFSET_ASSERT(netSessionCreateParam, unk1384, 4996);
OFFSET_ASSERT(netSessionCreateParam, pSibBuf, 5008);
OFFSET_ASSERT(netSessionCreateParam, pSibNext, 5016);
OFFSET_ASSERT(netSessionCreateParam, pSibPrev, 5024);
OFFSET_ASSERT(netSessionCreateParam, sibNum, 5032);
OFFSET_ASSERT(netSessionCreateParam, pSibTail, 5040);
OFFSET_ASSERT(netSessionCreateParam, isSibOpen, 5048);
OFFSET_ASSERT(netSessionCreateParam, unk13b9, 5049);
OFFSET_ASSERT(netSessionCreateParam, pSiblingBData, 5056);
OFFSET_ASSERT(netSessionCreateParam, pSiblingBBuf, 5064);
OFFSET_ASSERT(netSessionCreateParam, siblingBufSize, 5072);
OFFSET_ASSERT(netSessionCreateParam, unk13d4, 5076);
OFFSET_ASSERT(netSessionCreateParam, pSiblingExtra, 5088);
OFFSET_ASSERT(netSessionCreateParam, unk13e8, 5096);
OFFSET_ASSERT(netSessionCreateParam, pAuxObj, 5360);
OFFSET_ASSERT(netSessionCreateParam, unk14f8, 5368);
OFFSET_ASSERT(netSessionCreateParam, pDeepA, 8000);
OFFSET_ASSERT(netSessionCreateParam, pDeepB, 8008);
OFFSET_ASSERT(netSessionCreateParam, deepKind, 8016);
OFFSET_ASSERT(netSessionCreateParam, unk1f54, 8020);
OFFSET_ASSERT(netSessionCreateParam, pDeepC, 8024);
OFFSET_ASSERT(netSessionCreateParam, pDeepD, 8032);
OFFSET_ASSERT(netSessionCreateParam, isDeepOn, 8040);
OFFSET_ASSERT(netSessionCreateParam, unk1f6c, 8044);
OFFSET_ASSERT(netSessionCreateParam, pDeepAData, 8232);
OFFSET_ASSERT(netSessionCreateParam, pDeepARef, 8240);
OFFSET_ASSERT(netSessionCreateParam, deepCap, 8248);
OFFSET_ASSERT(netSessionCreateParam, unk203c, 8252);
OFFSET_ASSERT(netSessionCreateParam, pDeepBuf, 8264);
OFFSET_ASSERT(netSessionCreateParam, pDeepNext, 8272);
OFFSET_ASSERT(netSessionCreateParam, deepNum, 8280);
OFFSET_ASSERT(netSessionCreateParam, pDeepPrev, 8288);
OFFSET_ASSERT(netSessionCreateParam, pDeepTail, 8296);
OFFSET_ASSERT(netSessionCreateParam, isDeepUsed, 8304);
OFFSET_ASSERT(netSessionCreateParam, unk2071, 8305);
OFFSET_ASSERT(netSessionCreateParam, pDeepBData, 8312);
OFFSET_ASSERT(netSessionCreateParam, pDeepBRef, 8320);
OFFSET_ASSERT(netSessionCreateParam, deepBCap, 8328);
OFFSET_ASSERT(netSessionCreateParam, unk208c, 8332);
OFFSET_ASSERT(netSessionCreateParam, pDeepBBuf, 8344);
OFFSET_ASSERT(netSessionCreateParam, pDeepBNext, 8352);
OFFSET_ASSERT(netSessionCreateParam, deepBNum, 8360);
OFFSET_ASSERT(netSessionCreateParam, pDeepBPrev, 8368);
OFFSET_ASSERT(netSessionCreateParam, pDeepBTail, 8376);
OFFSET_ASSERT(netSessionCreateParam, isDeepBUsed, 8384);
OFFSET_ASSERT(netSessionCreateParam, unk20c1, 8385);
OFFSET_ASSERT(netSessionCreateParam, pDeepCData, 8392);
OFFSET_ASSERT(netSessionCreateParam, pDeepCRef, 8400);
OFFSET_ASSERT(netSessionCreateParam, deepCCap, 8408);
OFFSET_ASSERT(netSessionCreateParam, unk20dc, 8412);
OFFSET_ASSERT(netSessionCreateParam, pDeepCBuf, 8424);
OFFSET_ASSERT(netSessionCreateParam, pDeepCNext, 8432);
OFFSET_ASSERT(netSessionCreateParam, deepCNum, 8440);
OFFSET_ASSERT(netSessionCreateParam, pDeepCPrev, 8448);
OFFSET_ASSERT(netSessionCreateParam, pDeepCTail, 8456);
OFFSET_ASSERT(netSessionCreateParam, isDeepCUsed, 8464);
OFFSET_ASSERT(netSessionCreateParam, unk2111, 8465);
OFFSET_ASSERT(netSessionCreateParam, pDeepBSlot, 8472);
OFFSET_ASSERT(netSessionCreateParam, deepSlotMode, 8480);
OFFSET_ASSERT(netSessionCreateParam, unk2124, 8484);
OFFSET_ASSERT(netSessionCreateParam, deepSlotNum, 8488);
OFFSET_ASSERT(netSessionCreateParam, deepSlotState, 8496);
OFFSET_ASSERT(netSessionCreateParam, unk2134, 8500);
OFFSET_ASSERT(netSessionCreateParam, pDeepSlotNext, 8504);
OFFSET_ASSERT(netSessionCreateParam, deepSlotFlags, 8512);
OFFSET_ASSERT(netSessionCreateParam, unk2144, 8516);
OFFSET_ASSERT(netSessionCreateParam, pSubA, 8520);
OFFSET_ASSERT(netSessionCreateParam, pListHead, 8528);
OFFSET_ASSERT(netSessionCreateParam, maxNum, 8536);
OFFSET_ASSERT(netSessionCreateParam, unk215c, 8540);
OFFSET_ASSERT(netSessionCreateParam, pSubB, 8552);
OFFSET_ASSERT(netSessionCreateParam, listNext, 8560);
OFFSET_ASSERT(netSessionCreateParam, hostId, 8568);
OFFSET_ASSERT(netSessionCreateParam, userId, 8576);
OFFSET_ASSERT(netSessionCreateParam, lobbyId, 8584);
OFFSET_ASSERT(netSessionCreateParam, isPrivate, 8592);
OFFSET_ASSERT(netSessionCreateParam, unk2191, 8593);
OFFSET_ASSERT(netSessionCreateParam, pSubC, 8600);
OFFSET_ASSERT(netSessionCreateParam, pDataBuf, 8608);
OFFSET_ASSERT(netSessionCreateParam, dataSize, 8616);
OFFSET_ASSERT(netSessionCreateParam, unk21ac, 8620);
OFFSET_ASSERT(netSessionCreateParam, pExtra, 8632);
OFFSET_ASSERT(netSessionCreateParam, unk21c0, 8640);
OFFSET_ASSERT(netSessionCreateParam, pSubParam, 8904);
OFFSET_ASSERT(netSessionCreateParam, pSubParamB, 8912);

/// Size 0x90.
typedef struct nxNetClearedRecord_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pSession; ///< 0x28
    s64 pBuffer; ///< 0x30
    s64 bufSize; ///< 0x38
    s64 bufPos; ///< 0x40
    s64 pCallback; ///< 0x48
    s64 pUserData; ///< 0x50
    s64 timeoutTick; ///< 0x58
    s64 retryCount; ///< 0x60
    s64 pNext; ///< 0x68
    s64 pPrev; ///< 0x70
    s64 startTick; ///< 0x78
    s64 endTick; ///< 0x80
    u8 isActive; ///< 0x88
    u8 unk89[7]; ///< 0x89
} nxNetClearedRecord;
SIZE_ASSERT(nxNetClearedRecord, 144);
OFFSET_ASSERT(nxNetClearedRecord, unk0, 0);
OFFSET_ASSERT(nxNetClearedRecord, pSession, 40);
OFFSET_ASSERT(nxNetClearedRecord, pBuffer, 48);
OFFSET_ASSERT(nxNetClearedRecord, bufSize, 56);
OFFSET_ASSERT(nxNetClearedRecord, bufPos, 64);
OFFSET_ASSERT(nxNetClearedRecord, pCallback, 72);
OFFSET_ASSERT(nxNetClearedRecord, pUserData, 80);
OFFSET_ASSERT(nxNetClearedRecord, timeoutTick, 88);
OFFSET_ASSERT(nxNetClearedRecord, retryCount, 96);
OFFSET_ASSERT(nxNetClearedRecord, pNext, 104);
OFFSET_ASSERT(nxNetClearedRecord, pPrev, 112);
OFFSET_ASSERT(nxNetClearedRecord, startTick, 120);
OFFSET_ASSERT(nxNetClearedRecord, endTick, 128);
OFFSET_ASSERT(nxNetClearedRecord, isActive, 136);
OFFSET_ASSERT(nxNetClearedRecord, unk89, 137);

/// Size 0x20.
typedef struct nxNetPiaStringBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    u8 chars[8]; ///< 0x8
    s32 capacity; ///< 0x10
    s32 length; ///< 0x14
    s32 encoding; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} nxNetPiaStringBuffer;
SIZE_ASSERT(nxNetPiaStringBuffer, 32);
OFFSET_ASSERT(nxNetPiaStringBuffer, unk0, 0);
OFFSET_ASSERT(nxNetPiaStringBuffer, chars, 8);
OFFSET_ASSERT(nxNetPiaStringBuffer, capacity, 16);
OFFSET_ASSERT(nxNetPiaStringBuffer, length, 20);
OFFSET_ASSERT(nxNetPiaStringBuffer, encoding, 24);
OFFSET_ASSERT(nxNetPiaStringBuffer, unk1c, 28);

/// Size 0x8.
typedef struct nxNetPiaStringSourceWide_tag
{
    s16 len; ///< 0x0
    u8 unk2[6]; ///< 0x2
} nxNetPiaStringSourceWide;
SIZE_ASSERT(nxNetPiaStringSourceWide, 8);
OFFSET_ASSERT(nxNetPiaStringSourceWide, len, 0);
OFFSET_ASSERT(nxNetPiaStringSourceWide, unk2, 2);

/// Size 0x8.
typedef struct nxNetPiaStringSource_tag
{
    s16 len; ///< 0x0
    u8 unk2[6]; ///< 0x2
} nxNetPiaStringSource;
SIZE_ASSERT(nxNetPiaStringSource, 8);
OFFSET_ASSERT(nxNetPiaStringSource, len, 0);
OFFSET_ASSERT(nxNetPiaStringSource, unk2, 2);

/// Size 0x50.
typedef struct nxNetQueueState_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pHead; ///< 0x28
    s64 pTail; ///< 0x30
    s64 pFree; ///< 0x38
    s64 pPending; ///< 0x40
    u8 isClosed; ///< 0x48
    u8 unk49[7]; ///< 0x49
} nxNetQueueState;
SIZE_ASSERT(nxNetQueueState, 80);
OFFSET_ASSERT(nxNetQueueState, unk0, 0);
OFFSET_ASSERT(nxNetQueueState, pHead, 40);
OFFSET_ASSERT(nxNetQueueState, pTail, 48);
OFFSET_ASSERT(nxNetQueueState, pFree, 56);
OFFSET_ASSERT(nxNetQueueState, pPending, 64);
OFFSET_ASSERT(nxNetQueueState, isClosed, 72);
OFFSET_ASSERT(nxNetQueueState, unk49, 73);

/// Size 0x8.
typedef struct nxNetStringChars_tag
{
    s16 len; ///< 0x0
    u8 unk2[6]; ///< 0x2
} nxNetStringChars;
SIZE_ASSERT(nxNetStringChars, 8);
OFFSET_ASSERT(nxNetStringChars, len, 0);
OFFSET_ASSERT(nxNetStringChars, unk2, 2);

#ifdef __cplusplus
class piaStringLenA
{
public:
    // layout unknown: no IDB struct
    s64 GetEncodedSize();
};
#endif

#ifdef __cplusplus
class piaStringLenB
{
public:
    // layout unknown: no IDB struct
    s64 GetEncodedSize();
};
#endif

#ifdef __cplusplus
class piaStringLenC
{
public:
    // layout unknown: no IDB struct
    s64 GetEncodedSize();
};
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 nxNetQueueStateInit(nxNetQueueState *a0);
void *nxNetTextBufferClear(s64 a1);
void nxNetEmptyFuncB(void);
s64 nxNetDeleteThunkA(void *a1);
s64 nxNetPiaStringSetChars(nxNetPiaStringBuffer *a1, nxNetPiaStringSource *a2, u32 a3, s32 a4, s64 a5);
void nxNetEmptyFuncC(void);
s64 nxNetDeleteAdjustedThisA(s64 a1);
s64 nxNetCallVf6AdjustedThisA(s64 a1, errMsgWire *a2, errMsgWire *a3, u32 a4, s64 x8_0);
s64 nxNetCallVf7AdjustedThis(s64 a1, errMsgShortIn *a2, u32 a3, s64 x8_0);
s64 nxNetPiaStringGetSize(s64 a1);
void nxNetEmptyFuncD(void);
s64 nxNetDeleteThunkB(void *a1);
s64 nxNetPiaStringSetCharsWide(nxNetPiaStringBuffer *a1, nxNetPiaStringSourceWide *a2, u32 a3, s32 a4, s64 a5);
void nxNetEmptyFuncE(void);
s64 nxNetDeleteAdjustedThisB(s64 a1);
s64 nxNetCallVf6AdjustedThisB(s64 a1, errMsgWire *a2, errMsgWire *a3, u32 a4, s64 x8_0);
s64 nxNetBaseVf7Thunk(s64 a1, errMsgLongIn *a2, u32 a3, s64 x8_0);
s64 nxNetPiaStringGetLengthThunk(s64 a1);
s64 nxNetRecordClear(nxNetClearedRecord *a0);
s64 nxNetDeleteThunk(void *a1);
s64 nxNetStringBufSet(nxNetPiaStringBuffer *a1, nxNetStringChars *a2, u32 a3, s32 a4, s64 a5);
void nxNetNop(void);
s64 nxNetDeleteAdjustedThunk(s64 a1);
s64 nxNetStringVf6Thunk(s64 a1, errMsgWire *a2, errMsgWire *a3, u32 a4, s64 x8_0);
s64 nxNetStringVf7Thunk(s64 a1, errMsgMediumIn *a2, u32 a3, s64 x8_0);
s64 nxNetPiaStringGetBytesSizeThunk(s64 a1);
s64 nxNetAllocatorInit(void);
s64 nxNetSessionManagerInit(void);
s64 nxNetSessionManagerCreate(void);
void nxNetSessionInit(s64 a0);
s64 netSessionUpdate(appNetPeerList_t *a1);
s32 nxNetSessionRegisterEvents(appNetPeerList_t *a0);
s64 nxNetSessionInfoInit(netSessionCreateParam *a0);
s64 nxNetSessionInfoDestroy(u64 *a1);
s64 nxNetPiaObjectDestroyThunk(s64 a1);
bool netIsProtocolRegistered(appNetProtocolQuery *a0);
extern u8 *(*nxNetStandardAllocatorTypeSlot)(u8 *) HIDDEN;
extern s64(*nxNetSessionManagerTypeSlot)(u64 *) HIDDEN;
extern s64(*nxNetSessionEventCallback)(s32, s64, s64) HIDDEN;
#ifdef __cplusplus
}
#endif
