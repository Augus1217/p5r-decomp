#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct ErrMsgLong
{
    virtual s64 Encode(int*a0, errMsgWire_tag*a1, unsigned int a2, nn_pia_Result*a3);
    virtual s64 Decode(errMsgLongIn_tag*a0, unsigned int a1, nn_pia_Result*a2);
};
#else
struct ErrMsgLong
{
    ErrMsgLong_vtbl *__vftable;
};
#endif
SIZE_ASSERT(ErrMsgLong, 8);

struct ErrMsgLong_vtbl
{
    void(*NetEmptyFuncD)(void);
    s64(*NetDeleteThunkB)(void);
    u64(*Copy)(const nn_pia_common_String *);
    s64(*NetTextBufferClear)(void);
    void *Trace;
    void *NetPiaStringSetCharsWide;
    void *Encode;
    void *Decode;
    s64(*GetEncodedSize)(void);
};
SIZE_ASSERT(ErrMsgLong_vtbl, 72);
OFFSET_ASSERT(ErrMsgLong_vtbl, NetEmptyFuncD, 0);
OFFSET_ASSERT(ErrMsgLong_vtbl, NetDeleteThunkB, 8);
OFFSET_ASSERT(ErrMsgLong_vtbl, Copy, 16);
OFFSET_ASSERT(ErrMsgLong_vtbl, NetTextBufferClear, 24);
OFFSET_ASSERT(ErrMsgLong_vtbl, Trace, 32);
OFFSET_ASSERT(ErrMsgLong_vtbl, NetPiaStringSetCharsWide, 40);
OFFSET_ASSERT(ErrMsgLong_vtbl, Encode, 48);
OFFSET_ASSERT(ErrMsgLong_vtbl, Decode, 56);
OFFSET_ASSERT(ErrMsgLong_vtbl, GetEncodedSize, 64);

#ifdef __cplusplus
struct ErrMsgMedium
{
    virtual s64 Encode(int*a0, errMsgWire_tag*a1, unsigned int a2, nn_pia_Result*a3);
    virtual s64 Decode(errMsgMediumIn_tag*a0, unsigned int a1, nn_pia_Result*a2);
};
#else
struct ErrMsgMedium
{
    ErrMsgMedium_vtbl *__vftable;
};
#endif
SIZE_ASSERT(ErrMsgMedium, 8);

struct ErrMsgMedium_vtbl
{
    void(*NetEmptyFuncA)(void);
    s64(*NetDeleteThunk)(void);
    u64(*Copy)(const nn_pia_common_String *);
    s64(*NetRecordClear)(void);
    void *Trace;
    void *NetStringBufSet;
    void *Encode;
    void *Decode;
    s64(*GetEncodedSize)(void);
};
SIZE_ASSERT(ErrMsgMedium_vtbl, 72);
OFFSET_ASSERT(ErrMsgMedium_vtbl, NetEmptyFuncA, 0);
OFFSET_ASSERT(ErrMsgMedium_vtbl, NetDeleteThunk, 8);
OFFSET_ASSERT(ErrMsgMedium_vtbl, Copy, 16);
OFFSET_ASSERT(ErrMsgMedium_vtbl, NetRecordClear, 24);
OFFSET_ASSERT(ErrMsgMedium_vtbl, Trace, 32);
OFFSET_ASSERT(ErrMsgMedium_vtbl, NetStringBufSet, 40);
OFFSET_ASSERT(ErrMsgMedium_vtbl, Encode, 48);
OFFSET_ASSERT(ErrMsgMedium_vtbl, Decode, 56);
OFFSET_ASSERT(ErrMsgMedium_vtbl, GetEncodedSize, 64);

#ifdef __cplusplus
struct ErrMsgShort
{
    virtual s64 Encode(int*a0, errMsgWire_tag*a1, unsigned int a2, nn_pia_Result*a3);
    virtual s64 Decode(errMsgShortIn_tag*a0, unsigned int a1, nn_pia_Result*a2);
};
#else
struct ErrMsgShort
{
    ErrMsgShort_vtbl *__vftable;
};
#endif
SIZE_ASSERT(ErrMsgShort, 8);

struct ErrMsgShort_vtbl
{
    void(*NetEmptyFuncB)(void);
    s64(*NetDeleteThunkA)(void);
    u64(*Copy)(const nn_pia_common_String *);
    s64(*NetQueueStateInit)(void);
    void *Trace;
    void *NetPiaStringSetChars;
    void *Encode;
    void *Decode;
    s64(*GetEncodedSize)(void);
};
SIZE_ASSERT(ErrMsgShort_vtbl, 72);
OFFSET_ASSERT(ErrMsgShort_vtbl, NetEmptyFuncB, 0);
OFFSET_ASSERT(ErrMsgShort_vtbl, NetDeleteThunkA, 8);
OFFSET_ASSERT(ErrMsgShort_vtbl, Copy, 16);
OFFSET_ASSERT(ErrMsgShort_vtbl, NetQueueStateInit, 24);
OFFSET_ASSERT(ErrMsgShort_vtbl, Trace, 32);
OFFSET_ASSERT(ErrMsgShort_vtbl, NetPiaStringSetChars, 40);
OFFSET_ASSERT(ErrMsgShort_vtbl, Encode, 48);
OFFSET_ASSERT(ErrMsgShort_vtbl, Decode, 56);
OFFSET_ASSERT(ErrMsgShort_vtbl, GetEncodedSize, 64);

struct appNetPeerList_tag
{
    u8 unk0[4300];
    u8 opened;
    u8 unk10cd[3];
};
SIZE_ASSERT(appNetPeerList_tag, 4304);
OFFSET_ASSERT(appNetPeerList_tag, unk0, 0);
OFFSET_ASSERT(appNetPeerList_tag, opened, 4300);
OFFSET_ASSERT(appNetPeerList_tag, unk10cd, 4301);

struct appNetProtocolQuery_tag
{
    u8 unk0[8];
    s32 protocol;
    u8 unkc[4];
};
SIZE_ASSERT(appNetProtocolQuery_tag, 16);
OFFSET_ASSERT(appNetProtocolQuery_tag, unk0, 0);
OFFSET_ASSERT(appNetProtocolQuery_tag, protocol, 8);
OFFSET_ASSERT(appNetProtocolQuery_tag, unkc, 12);

struct errMsgCodec_tag
{
    s64 pOps;
    u8 unk8[12];
    s32 dataSize;
    s32 kind;
    u8 unk1c[4];
};
SIZE_ASSERT(errMsgCodec_tag, 32);
OFFSET_ASSERT(errMsgCodec_tag, pOps, 0);
OFFSET_ASSERT(errMsgCodec_tag, unk8, 8);
OFFSET_ASSERT(errMsgCodec_tag, dataSize, 20);
OFFSET_ASSERT(errMsgCodec_tag, kind, 24);
OFFSET_ASSERT(errMsgCodec_tag, unk1c, 28);

struct errMsgLongIn_tag
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[7];
};
SIZE_ASSERT(errMsgLongIn_tag, 24);
OFFSET_ASSERT(errMsgLongIn_tag, unk0, 0);
OFFSET_ASSERT(errMsgLongIn_tag, unk10, 16);
OFFSET_ASSERT(errMsgLongIn_tag, unk11, 17);

struct errMsgMediumIn_tag
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[7];
};
SIZE_ASSERT(errMsgMediumIn_tag, 24);
OFFSET_ASSERT(errMsgMediumIn_tag, unk0, 0);
OFFSET_ASSERT(errMsgMediumIn_tag, unk10, 16);
OFFSET_ASSERT(errMsgMediumIn_tag, unk11, 17);

struct errMsgShortIn_tag
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[7];
};
SIZE_ASSERT(errMsgShortIn_tag, 24);
OFFSET_ASSERT(errMsgShortIn_tag, unk0, 0);
OFFSET_ASSERT(errMsgShortIn_tag, unk10, 16);
OFFSET_ASSERT(errMsgShortIn_tag, unk11, 17);

struct errMsgWire_tag
{
    s32 size;
    u8 kind;
    u8 data[3];
};
SIZE_ASSERT(errMsgWire_tag, 8);
OFFSET_ASSERT(errMsgWire_tag, size, 0);
OFFSET_ASSERT(errMsgWire_tag, kind, 4);
OFFSET_ASSERT(errMsgWire_tag, data, 5);

struct netSessionCreateParam_tag
{
    s64 pSessionInfo;
    s64 pListRef;
    s64 pSlotRef;
    s32 mode;
    s16 unk20;
    u8 unk22;
    u8 unk23[5];
    u8 pad_24[4];
    s64 pBufHead;
    u8 unk30[864];
    s64 pSvrList;
    s64 pCliList;
    s32 listKind;
    u8 unk3a4[4];
    s64 pSvrItem;
    s64 pCliItem;
    s32 isEnabled;
    u8 unk3bc[188];
    s64 pName;
    s64 pHead;
    s32 nameCap;
    u8 unk48c[12];
    s64 pText;
    s64 pNext;
    s64 pPrev;
    s64 nameNum;
    s64 pTail;
    u8 isActive;
    u8 unk4c1[7];
    s64 pData;
    s64 pLinkHead;
    s32 linkCap;
    u8 unk4dc[12];
    s64 pLabel;
    s64 pLinkNext;
    s64 pLinkPrev;
    s64 linkNum;
    s64 pOwner;
    u8 isLocked;
    u8 unk511[7];
    s64 pRawBuf;
    s64 pSlot;
    s32 slotSize;
    u8 unk52c[12];
    s64 pSlotText;
    s64 pSlotNext;
    s64 slotCount;
    s64 pSlotTail;
    s64 slotMask;
    u8 isSlotUsed;
    u8 unk561[7];
    s64 pItems;
    s32 itemCount;
    u8 unk574[4];
    s64 pItemNext;
    s32 itemState;
    u8 unk584[4];
    s64 pItemPrev;
    s32 itemMode;
    u8 unk594[4];
    s64 pItemName;
    s64 pSubHead;
    s32 subSize;
    u8 unk5ac[12];
    s64 pSubText;
    s64 pSubNext;
    s64 pSubPrev;
    s64 subNum;
    s64 pSubTail;
    u8 isSubUsed;
    u8 unk5e1[7];
    s64 pPayload;
    s64 pInlineBuf;
    s32 bufSize;
    u8 unk5fc[12];
    s64 pFixedStr;
    u8 unk610[264];
    s64 pPiaObj;
    u8 unk720[2632];
    s64 pFirstChild;
    s64 pLastChild;
    s32 xferKind;
    u8 unk117c[4];
    s64 pSiblingA;
    s64 pSiblingB;
    s32 isSet;
    u8 unk1194[188];
    s64 pChildData;
    s64 pChildRef;
    s32 childCap;
    u8 unk1264[12];
    s64 pChildBuf;
    s64 pChildNext;
    s64 childNum;
    s64 pChildPrev;
    s64 pChildTail;
    u8 isChildOpen;
    u8 unk1299[7];
    s64 pAltData;
    s64 pAltRef;
    s32 altCap;
    u8 unk12b4[12];
    s64 pAltBuf;
    s64 pAltNext;
    s64 altNum;
    s64 pAltPrev;
    s64 pAltTail;
    u8 isAltOpen;
    u8 unk12e9[7];
    s64 pTailData;
    s64 pTailRef;
    s32 tailCap;
    u8 unk1304[12];
    s64 pTailBuf;
    s64 pTailNext;
    s64 tailNum;
    s64 pTailPrev;
    s64 pTailLast;
    u8 isTailOpen;
    u8 unk1339[7];
    s64 pSiblingNext;
    s32 siblingCount;
    u8 unk134c[4];
    s64 pSiblingPrev;
    s32 siblingState;
    u8 unk135c[4];
    s64 pSiblingLink;
    s32 siblingMode;
    u8 unk136c[4];
    s64 pSiblingAData;
    s64 pSibRef;
    s32 sibCap;
    u8 unk1384[12];
    s64 pSibBuf;
    s64 pSibNext;
    s64 pSibPrev;
    s64 sibNum;
    s64 pSibTail;
    u8 isSibOpen;
    u8 unk13b9[7];
    s64 pSiblingBData;
    s64 pSiblingBBuf;
    s32 siblingBufSize;
    u8 unk13d4[12];
    s64 pSiblingExtra;
    u8 unk13e8[264];
    s64 pAuxObj;
    u8 unk14f8[2632];
    s64 pDeepA;
    s64 pDeepB;
    s32 deepKind;
    u8 unk1f54[4];
    s64 pDeepC;
    s64 pDeepD;
    s32 isDeepOn;
    u8 unk1f6c[188];
    s64 pDeepAData;
    s64 pDeepARef;
    s32 deepCap;
    u8 unk203c[12];
    s64 pDeepBuf;
    s64 pDeepNext;
    s64 deepNum;
    s64 pDeepPrev;
    s64 pDeepTail;
    u8 isDeepUsed;
    u8 unk2071[7];
    s64 pDeepBData;
    s64 pDeepBRef;
    s32 deepBCap;
    u8 unk208c[12];
    s64 pDeepBBuf;
    s64 pDeepBNext;
    s64 deepBNum;
    s64 pDeepBPrev;
    s64 pDeepBTail;
    u8 isDeepBUsed;
    u8 unk20c1[7];
    s64 pDeepCData;
    s64 pDeepCRef;
    s32 deepCCap;
    u8 unk20dc[12];
    s64 pDeepCBuf;
    s64 pDeepCNext;
    s64 deepCNum;
    s64 pDeepCPrev;
    s64 pDeepCTail;
    u8 isDeepCUsed;
    u8 unk2111[7];
    s64 pDeepBSlot;
    s32 deepSlotMode;
    u8 unk2124[4];
    s64 deepSlotNum;
    s32 deepSlotState;
    u8 unk2134[4];
    s64 pDeepSlotNext;
    s32 deepSlotFlags;
    u8 unk2144[4];
    s64 pSubA;
    s64 pListHead;
    s32 maxNum;
    u8 unk215c[12];
    s64 pSubB;
    s64 listNext;
    s64 hostId;
    s64 userId;
    s64 lobbyId;
    u8 isPrivate;
    u8 unk2191[7];
    s64 pSubC;
    s64 pDataBuf;
    s32 dataSize;
    u8 unk21ac[12];
    s64 pExtra;
    u8 unk21c0[264];
    s64 pSubParam;
    s64 pSubParamB;
};
SIZE_ASSERT(netSessionCreateParam_tag, 8920);
OFFSET_ASSERT(netSessionCreateParam_tag, pSessionInfo, 0);
OFFSET_ASSERT(netSessionCreateParam_tag, pListRef, 8);
OFFSET_ASSERT(netSessionCreateParam_tag, pSlotRef, 16);
OFFSET_ASSERT(netSessionCreateParam_tag, mode, 24);
OFFSET_ASSERT(netSessionCreateParam_tag, unk20, 28);
OFFSET_ASSERT(netSessionCreateParam_tag, unk22, 30);
OFFSET_ASSERT(netSessionCreateParam_tag, unk23, 31);
OFFSET_ASSERT(netSessionCreateParam_tag, pBufHead, 40);
OFFSET_ASSERT(netSessionCreateParam_tag, unk30, 48);
OFFSET_ASSERT(netSessionCreateParam_tag, pSvrList, 912);
OFFSET_ASSERT(netSessionCreateParam_tag, pCliList, 920);
OFFSET_ASSERT(netSessionCreateParam_tag, listKind, 928);
OFFSET_ASSERT(netSessionCreateParam_tag, unk3a4, 932);
OFFSET_ASSERT(netSessionCreateParam_tag, pSvrItem, 936);
OFFSET_ASSERT(netSessionCreateParam_tag, pCliItem, 944);
OFFSET_ASSERT(netSessionCreateParam_tag, isEnabled, 952);
OFFSET_ASSERT(netSessionCreateParam_tag, unk3bc, 956);
OFFSET_ASSERT(netSessionCreateParam_tag, pName, 1144);
OFFSET_ASSERT(netSessionCreateParam_tag, pHead, 1152);
OFFSET_ASSERT(netSessionCreateParam_tag, nameCap, 1160);
OFFSET_ASSERT(netSessionCreateParam_tag, unk48c, 1164);
OFFSET_ASSERT(netSessionCreateParam_tag, pText, 1176);
OFFSET_ASSERT(netSessionCreateParam_tag, pNext, 1184);
OFFSET_ASSERT(netSessionCreateParam_tag, pPrev, 1192);
OFFSET_ASSERT(netSessionCreateParam_tag, nameNum, 1200);
OFFSET_ASSERT(netSessionCreateParam_tag, pTail, 1208);
OFFSET_ASSERT(netSessionCreateParam_tag, isActive, 1216);
OFFSET_ASSERT(netSessionCreateParam_tag, unk4c1, 1217);
OFFSET_ASSERT(netSessionCreateParam_tag, pData, 1224);
OFFSET_ASSERT(netSessionCreateParam_tag, pLinkHead, 1232);
OFFSET_ASSERT(netSessionCreateParam_tag, linkCap, 1240);
OFFSET_ASSERT(netSessionCreateParam_tag, unk4dc, 1244);
OFFSET_ASSERT(netSessionCreateParam_tag, pLabel, 1256);
OFFSET_ASSERT(netSessionCreateParam_tag, pLinkNext, 1264);
OFFSET_ASSERT(netSessionCreateParam_tag, pLinkPrev, 1272);
OFFSET_ASSERT(netSessionCreateParam_tag, linkNum, 1280);
OFFSET_ASSERT(netSessionCreateParam_tag, pOwner, 1288);
OFFSET_ASSERT(netSessionCreateParam_tag, isLocked, 1296);
OFFSET_ASSERT(netSessionCreateParam_tag, unk511, 1297);
OFFSET_ASSERT(netSessionCreateParam_tag, pRawBuf, 1304);
OFFSET_ASSERT(netSessionCreateParam_tag, pSlot, 1312);
OFFSET_ASSERT(netSessionCreateParam_tag, slotSize, 1320);
OFFSET_ASSERT(netSessionCreateParam_tag, unk52c, 1324);
OFFSET_ASSERT(netSessionCreateParam_tag, pSlotText, 1336);
OFFSET_ASSERT(netSessionCreateParam_tag, pSlotNext, 1344);
OFFSET_ASSERT(netSessionCreateParam_tag, slotCount, 1352);
OFFSET_ASSERT(netSessionCreateParam_tag, pSlotTail, 1360);
OFFSET_ASSERT(netSessionCreateParam_tag, slotMask, 1368);
OFFSET_ASSERT(netSessionCreateParam_tag, isSlotUsed, 1376);
OFFSET_ASSERT(netSessionCreateParam_tag, unk561, 1377);
OFFSET_ASSERT(netSessionCreateParam_tag, pItems, 1384);
OFFSET_ASSERT(netSessionCreateParam_tag, itemCount, 1392);
OFFSET_ASSERT(netSessionCreateParam_tag, unk574, 1396);
OFFSET_ASSERT(netSessionCreateParam_tag, pItemNext, 1400);
OFFSET_ASSERT(netSessionCreateParam_tag, itemState, 1408);
OFFSET_ASSERT(netSessionCreateParam_tag, unk584, 1412);
OFFSET_ASSERT(netSessionCreateParam_tag, pItemPrev, 1416);
OFFSET_ASSERT(netSessionCreateParam_tag, itemMode, 1424);
OFFSET_ASSERT(netSessionCreateParam_tag, unk594, 1428);
OFFSET_ASSERT(netSessionCreateParam_tag, pItemName, 1432);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubHead, 1440);
OFFSET_ASSERT(netSessionCreateParam_tag, subSize, 1448);
OFFSET_ASSERT(netSessionCreateParam_tag, unk5ac, 1452);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubText, 1464);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubNext, 1472);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubPrev, 1480);
OFFSET_ASSERT(netSessionCreateParam_tag, subNum, 1488);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubTail, 1496);
OFFSET_ASSERT(netSessionCreateParam_tag, isSubUsed, 1504);
OFFSET_ASSERT(netSessionCreateParam_tag, unk5e1, 1505);
OFFSET_ASSERT(netSessionCreateParam_tag, pPayload, 1512);
OFFSET_ASSERT(netSessionCreateParam_tag, pInlineBuf, 1520);
OFFSET_ASSERT(netSessionCreateParam_tag, bufSize, 1528);
OFFSET_ASSERT(netSessionCreateParam_tag, unk5fc, 1532);
OFFSET_ASSERT(netSessionCreateParam_tag, pFixedStr, 1544);
OFFSET_ASSERT(netSessionCreateParam_tag, unk610, 1552);
OFFSET_ASSERT(netSessionCreateParam_tag, pPiaObj, 1816);
OFFSET_ASSERT(netSessionCreateParam_tag, unk720, 1824);
OFFSET_ASSERT(netSessionCreateParam_tag, pFirstChild, 4456);
OFFSET_ASSERT(netSessionCreateParam_tag, pLastChild, 4464);
OFFSET_ASSERT(netSessionCreateParam_tag, xferKind, 4472);
OFFSET_ASSERT(netSessionCreateParam_tag, unk117c, 4476);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingA, 4480);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingB, 4488);
OFFSET_ASSERT(netSessionCreateParam_tag, isSet, 4496);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1194, 4500);
OFFSET_ASSERT(netSessionCreateParam_tag, pChildData, 4688);
OFFSET_ASSERT(netSessionCreateParam_tag, pChildRef, 4696);
OFFSET_ASSERT(netSessionCreateParam_tag, childCap, 4704);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1264, 4708);
OFFSET_ASSERT(netSessionCreateParam_tag, pChildBuf, 4720);
OFFSET_ASSERT(netSessionCreateParam_tag, pChildNext, 4728);
OFFSET_ASSERT(netSessionCreateParam_tag, childNum, 4736);
OFFSET_ASSERT(netSessionCreateParam_tag, pChildPrev, 4744);
OFFSET_ASSERT(netSessionCreateParam_tag, pChildTail, 4752);
OFFSET_ASSERT(netSessionCreateParam_tag, isChildOpen, 4760);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1299, 4761);
OFFSET_ASSERT(netSessionCreateParam_tag, pAltData, 4768);
OFFSET_ASSERT(netSessionCreateParam_tag, pAltRef, 4776);
OFFSET_ASSERT(netSessionCreateParam_tag, altCap, 4784);
OFFSET_ASSERT(netSessionCreateParam_tag, unk12b4, 4788);
OFFSET_ASSERT(netSessionCreateParam_tag, pAltBuf, 4800);
OFFSET_ASSERT(netSessionCreateParam_tag, pAltNext, 4808);
OFFSET_ASSERT(netSessionCreateParam_tag, altNum, 4816);
OFFSET_ASSERT(netSessionCreateParam_tag, pAltPrev, 4824);
OFFSET_ASSERT(netSessionCreateParam_tag, pAltTail, 4832);
OFFSET_ASSERT(netSessionCreateParam_tag, isAltOpen, 4840);
OFFSET_ASSERT(netSessionCreateParam_tag, unk12e9, 4841);
OFFSET_ASSERT(netSessionCreateParam_tag, pTailData, 4848);
OFFSET_ASSERT(netSessionCreateParam_tag, pTailRef, 4856);
OFFSET_ASSERT(netSessionCreateParam_tag, tailCap, 4864);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1304, 4868);
OFFSET_ASSERT(netSessionCreateParam_tag, pTailBuf, 4880);
OFFSET_ASSERT(netSessionCreateParam_tag, pTailNext, 4888);
OFFSET_ASSERT(netSessionCreateParam_tag, tailNum, 4896);
OFFSET_ASSERT(netSessionCreateParam_tag, pTailPrev, 4904);
OFFSET_ASSERT(netSessionCreateParam_tag, pTailLast, 4912);
OFFSET_ASSERT(netSessionCreateParam_tag, isTailOpen, 4920);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1339, 4921);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingNext, 4928);
OFFSET_ASSERT(netSessionCreateParam_tag, siblingCount, 4936);
OFFSET_ASSERT(netSessionCreateParam_tag, unk134c, 4940);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingPrev, 4944);
OFFSET_ASSERT(netSessionCreateParam_tag, siblingState, 4952);
OFFSET_ASSERT(netSessionCreateParam_tag, unk135c, 4956);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingLink, 4960);
OFFSET_ASSERT(netSessionCreateParam_tag, siblingMode, 4968);
OFFSET_ASSERT(netSessionCreateParam_tag, unk136c, 4972);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingAData, 4976);
OFFSET_ASSERT(netSessionCreateParam_tag, pSibRef, 4984);
OFFSET_ASSERT(netSessionCreateParam_tag, sibCap, 4992);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1384, 4996);
OFFSET_ASSERT(netSessionCreateParam_tag, pSibBuf, 5008);
OFFSET_ASSERT(netSessionCreateParam_tag, pSibNext, 5016);
OFFSET_ASSERT(netSessionCreateParam_tag, pSibPrev, 5024);
OFFSET_ASSERT(netSessionCreateParam_tag, sibNum, 5032);
OFFSET_ASSERT(netSessionCreateParam_tag, pSibTail, 5040);
OFFSET_ASSERT(netSessionCreateParam_tag, isSibOpen, 5048);
OFFSET_ASSERT(netSessionCreateParam_tag, unk13b9, 5049);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingBData, 5056);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingBBuf, 5064);
OFFSET_ASSERT(netSessionCreateParam_tag, siblingBufSize, 5072);
OFFSET_ASSERT(netSessionCreateParam_tag, unk13d4, 5076);
OFFSET_ASSERT(netSessionCreateParam_tag, pSiblingExtra, 5088);
OFFSET_ASSERT(netSessionCreateParam_tag, unk13e8, 5096);
OFFSET_ASSERT(netSessionCreateParam_tag, pAuxObj, 5360);
OFFSET_ASSERT(netSessionCreateParam_tag, unk14f8, 5368);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepA, 8000);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepB, 8008);
OFFSET_ASSERT(netSessionCreateParam_tag, deepKind, 8016);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1f54, 8020);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepC, 8024);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepD, 8032);
OFFSET_ASSERT(netSessionCreateParam_tag, isDeepOn, 8040);
OFFSET_ASSERT(netSessionCreateParam_tag, unk1f6c, 8044);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepAData, 8232);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepARef, 8240);
OFFSET_ASSERT(netSessionCreateParam_tag, deepCap, 8248);
OFFSET_ASSERT(netSessionCreateParam_tag, unk203c, 8252);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBuf, 8264);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepNext, 8272);
OFFSET_ASSERT(netSessionCreateParam_tag, deepNum, 8280);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepPrev, 8288);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepTail, 8296);
OFFSET_ASSERT(netSessionCreateParam_tag, isDeepUsed, 8304);
OFFSET_ASSERT(netSessionCreateParam_tag, unk2071, 8305);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBData, 8312);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBRef, 8320);
OFFSET_ASSERT(netSessionCreateParam_tag, deepBCap, 8328);
OFFSET_ASSERT(netSessionCreateParam_tag, unk208c, 8332);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBBuf, 8344);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBNext, 8352);
OFFSET_ASSERT(netSessionCreateParam_tag, deepBNum, 8360);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBPrev, 8368);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBTail, 8376);
OFFSET_ASSERT(netSessionCreateParam_tag, isDeepBUsed, 8384);
OFFSET_ASSERT(netSessionCreateParam_tag, unk20c1, 8385);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepCData, 8392);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepCRef, 8400);
OFFSET_ASSERT(netSessionCreateParam_tag, deepCCap, 8408);
OFFSET_ASSERT(netSessionCreateParam_tag, unk20dc, 8412);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepCBuf, 8424);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepCNext, 8432);
OFFSET_ASSERT(netSessionCreateParam_tag, deepCNum, 8440);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepCPrev, 8448);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepCTail, 8456);
OFFSET_ASSERT(netSessionCreateParam_tag, isDeepCUsed, 8464);
OFFSET_ASSERT(netSessionCreateParam_tag, unk2111, 8465);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepBSlot, 8472);
OFFSET_ASSERT(netSessionCreateParam_tag, deepSlotMode, 8480);
OFFSET_ASSERT(netSessionCreateParam_tag, unk2124, 8484);
OFFSET_ASSERT(netSessionCreateParam_tag, deepSlotNum, 8488);
OFFSET_ASSERT(netSessionCreateParam_tag, deepSlotState, 8496);
OFFSET_ASSERT(netSessionCreateParam_tag, unk2134, 8500);
OFFSET_ASSERT(netSessionCreateParam_tag, pDeepSlotNext, 8504);
OFFSET_ASSERT(netSessionCreateParam_tag, deepSlotFlags, 8512);
OFFSET_ASSERT(netSessionCreateParam_tag, unk2144, 8516);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubA, 8520);
OFFSET_ASSERT(netSessionCreateParam_tag, pListHead, 8528);
OFFSET_ASSERT(netSessionCreateParam_tag, maxNum, 8536);
OFFSET_ASSERT(netSessionCreateParam_tag, unk215c, 8540);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubB, 8552);
OFFSET_ASSERT(netSessionCreateParam_tag, listNext, 8560);
OFFSET_ASSERT(netSessionCreateParam_tag, hostId, 8568);
OFFSET_ASSERT(netSessionCreateParam_tag, userId, 8576);
OFFSET_ASSERT(netSessionCreateParam_tag, lobbyId, 8584);
OFFSET_ASSERT(netSessionCreateParam_tag, isPrivate, 8592);
OFFSET_ASSERT(netSessionCreateParam_tag, unk2191, 8593);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubC, 8600);
OFFSET_ASSERT(netSessionCreateParam_tag, pDataBuf, 8608);
OFFSET_ASSERT(netSessionCreateParam_tag, dataSize, 8616);
OFFSET_ASSERT(netSessionCreateParam_tag, unk21ac, 8620);
OFFSET_ASSERT(netSessionCreateParam_tag, pExtra, 8632);
OFFSET_ASSERT(netSessionCreateParam_tag, unk21c0, 8640);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubParam, 8904);
OFFSET_ASSERT(netSessionCreateParam_tag, pSubParamB, 8912);

struct nxNetClearedRecord_tag
{
    u8 unk0[40];
    s64 pSession;
    s64 pBuffer;
    s64 bufSize;
    s64 bufPos;
    s64 pCallback;
    s64 pUserData;
    s64 timeoutTick;
    s64 retryCount;
    s64 pNext;
    s64 pPrev;
    s64 startTick;
    s64 endTick;
    u8 isActive;
    u8 unk89[7];
};
SIZE_ASSERT(nxNetClearedRecord_tag, 144);
OFFSET_ASSERT(nxNetClearedRecord_tag, unk0, 0);
OFFSET_ASSERT(nxNetClearedRecord_tag, pSession, 40);
OFFSET_ASSERT(nxNetClearedRecord_tag, pBuffer, 48);
OFFSET_ASSERT(nxNetClearedRecord_tag, bufSize, 56);
OFFSET_ASSERT(nxNetClearedRecord_tag, bufPos, 64);
OFFSET_ASSERT(nxNetClearedRecord_tag, pCallback, 72);
OFFSET_ASSERT(nxNetClearedRecord_tag, pUserData, 80);
OFFSET_ASSERT(nxNetClearedRecord_tag, timeoutTick, 88);
OFFSET_ASSERT(nxNetClearedRecord_tag, retryCount, 96);
OFFSET_ASSERT(nxNetClearedRecord_tag, pNext, 104);
OFFSET_ASSERT(nxNetClearedRecord_tag, pPrev, 112);
OFFSET_ASSERT(nxNetClearedRecord_tag, startTick, 120);
OFFSET_ASSERT(nxNetClearedRecord_tag, endTick, 128);
OFFSET_ASSERT(nxNetClearedRecord_tag, isActive, 136);
OFFSET_ASSERT(nxNetClearedRecord_tag, unk89, 137);

struct nxNetPiaStringBuffer_tag
{
    u8 unk0[16];
    s32 capacity;
    s32 length;
    s32 encoding;
    u8 unk1c[4];
};
SIZE_ASSERT(nxNetPiaStringBuffer_tag, 32);
OFFSET_ASSERT(nxNetPiaStringBuffer_tag, unk0, 0);
OFFSET_ASSERT(nxNetPiaStringBuffer_tag, capacity, 16);
OFFSET_ASSERT(nxNetPiaStringBuffer_tag, length, 20);
OFFSET_ASSERT(nxNetPiaStringBuffer_tag, encoding, 24);
OFFSET_ASSERT(nxNetPiaStringBuffer_tag, unk1c, 28);

struct nxNetPiaStringSourceWide_tag
{
    s16 len;
    u8 unk2[6];
};
SIZE_ASSERT(nxNetPiaStringSourceWide_tag, 8);
OFFSET_ASSERT(nxNetPiaStringSourceWide_tag, len, 0);
OFFSET_ASSERT(nxNetPiaStringSourceWide_tag, unk2, 2);

struct nxNetPiaStringSource_tag
{
    s16 len;
    u8 unk2[6];
};
SIZE_ASSERT(nxNetPiaStringSource_tag, 8);
OFFSET_ASSERT(nxNetPiaStringSource_tag, len, 0);
OFFSET_ASSERT(nxNetPiaStringSource_tag, unk2, 2);

struct nxNetQueueState_tag
{
    u8 unk0[40];
    s64 pHead;
    s64 pTail;
    s64 pFree;
    s64 pPending;
    u8 isClosed;
    u8 unk49[7];
};
SIZE_ASSERT(nxNetQueueState_tag, 80);
OFFSET_ASSERT(nxNetQueueState_tag, unk0, 0);
OFFSET_ASSERT(nxNetQueueState_tag, pHead, 40);
OFFSET_ASSERT(nxNetQueueState_tag, pTail, 48);
OFFSET_ASSERT(nxNetQueueState_tag, pFree, 56);
OFFSET_ASSERT(nxNetQueueState_tag, pPending, 64);
OFFSET_ASSERT(nxNetQueueState_tag, isClosed, 72);
OFFSET_ASSERT(nxNetQueueState_tag, unk49, 73);

struct nxNetStringChars_tag
{
    s16 len;
    u8 unk2[6];
};
SIZE_ASSERT(nxNetStringChars_tag, 8);
OFFSET_ASSERT(nxNetStringChars_tag, len, 0);
OFFSET_ASSERT(nxNetStringChars_tag, unk2, 2);

#ifdef __cplusplus
struct piaStringLenA
{
    // layout unknown: no IDB struct
    s64 GetEncodedSize();
};
#else
#endif

#ifdef __cplusplus
struct piaStringLenB
{
    // layout unknown: no IDB struct
    s64 GetEncodedSize();
};
#else
#endif

#ifdef __cplusplus
struct piaStringLenC
{
    // layout unknown: no IDB struct
    s64 GetEncodedSize();
};
#else
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 nxNetQueueStateInit(nxNetQueueState_tag *a0);
void *nxNetTextBufferClear(s64 a1);
void nxNetEmptyFuncB(void);
s64 nxNetDeleteThunkA(void *a1);
s64 nxNetPiaStringSetChars(nxNetPiaStringBuffer_tag *a1, nxNetPiaStringSource_tag *a1_, u32 a3, s32 a4, s64 a5);
void nxNetEmptyFuncC(void);
s64 nxNetDeleteAdjustedThisA(s64 a1);
s64 nxNetCallVf6AdjustedThisA(s64 a1, errMsgWire_tag *a1_, errMsgWire_tag *a3, u32 a4, s64 x8_0);
s64 nxNetCallVf7AdjustedThis(s64 a1, errMsgShortIn_tag *a1_, u32 a3, s64 x8_0);
s64 nxNetPiaStringGetSize(s64 a1);
void nxNetEmptyFuncD(void);
s64 nxNetDeleteThunkB(void *a1);
s64 nxNetPiaStringSetCharsWide(nxNetPiaStringBuffer_tag *a1, nxNetPiaStringSourceWide_tag *a1_, u32 a3, s32 a4, s64 a5);
void nxNetEmptyFuncE(void);
s64 nxNetDeleteAdjustedThisB(s64 a1);
s64 nxNetCallVf6AdjustedThisB(s64 a1, errMsgWire_tag *a1_, errMsgWire_tag *a3, u32 a4, s64 x8_0);
s64 nxNetBaseVf7Thunk(s64 a1, errMsgLongIn_tag *a1_, u32 a3, s64 x8_0);
s64 nxNetPiaStringGetLengthThunk(s64 a1);
s64 nxNetRecordClear(nxNetClearedRecord_tag *a0);
s64 nxNetDeleteThunk(void *a1);
s64 nxNetStringBufSet(nxNetPiaStringBuffer_tag *a1, nxNetStringChars_tag *a1_, u32 a3, s32 a4, s64 a5);
void nxNetNop(void);
s64 nxNetDeleteAdjustedThunk(s64 a1);
s64 nxNetStringVf6Thunk(s64 a1, errMsgWire_tag *a1_, errMsgWire_tag *a3, u32 a4, s64 x8_0);
s64 nxNetStringVf7Thunk(s64 a1, errMsgMediumIn_tag *a1_, u32 a3, s64 x8_0);
s64 nxNetPiaStringGetBytesSizeThunk(s64 a1);
s64 nxNetAllocatorInit(void);
s64 nxNetSessionManagerInit(void);
s64 nxNetSessionManagerCreate(void);
void nxNetSessionInit(s64 a0);
s64 netSessionUpdate(appNetPeerList_tag *a1);
s64 nxNetSessionRegisterEvents(appNetPeerList_tag *a0);
s64 nxNetSessionInfoInit(netSessionCreateParam_tag *a0);
s64 nxNetSessionInfoDestroy(u64 *a1);
s64 nxNetPiaObjectDestroyThunk(s64 a1);
bool netIsProtocolRegistered(appNetProtocolQuery_tag *a0);
#ifdef __cplusplus
}
#endif
