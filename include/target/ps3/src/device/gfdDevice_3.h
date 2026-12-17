#pragma once

#include "types.h"
#include "forward.h"

struct gfdDeviceFieldList_tag
{
    s64 pFirstField;
};
SIZE_ASSERT(gfdDeviceFieldList_tag, 8);
OFFSET_ASSERT(gfdDeviceFieldList_tag, pFirstField, 0);

struct gfdDeviceUserConfig_tag
{
    u8 unk0[8];
    s64 unk8;
    s64 unk10;
    s64 unk18;
    s64 unk20;
    s64 unk28;
    s64 unk30;
    s64 unk38;
    s32 unk40;
    u8 unk44[52];
    s64 unk78;
    s64 unk80;
    s64 unk88;
    s64 unk90;
    s64 unk98;
    s64 unka0;
    s64 unka8;
    s64 handle;
    s64 unkb8;
};
SIZE_ASSERT(gfdDeviceUserConfig_tag, 192);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk8, 8);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk18, 24);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk20, 32);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk28, 40);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk30, 48);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk38, 56);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk40, 64);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk44, 68);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk78, 120);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk80, 128);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk88, 136);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk90, 144);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unk98, 152);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unka0, 160);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unka8, 168);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, handle, 176);
OFFSET_ASSERT(gfdDeviceUserConfig_tag, unkb8, 184);

struct gfdDeviceUserInfo_tag
{
    s64 pData;
    s64 size;
    u8 unk10[40];
    s64 id;
    s64 attr;
    s64 stamp;
};
SIZE_ASSERT(gfdDeviceUserInfo_tag, 80);
OFFSET_ASSERT(gfdDeviceUserInfo_tag, pData, 0);
OFFSET_ASSERT(gfdDeviceUserInfo_tag, size, 8);
OFFSET_ASSERT(gfdDeviceUserInfo_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceUserInfo_tag, id, 56);
OFFSET_ASSERT(gfdDeviceUserInfo_tag, attr, 64);
OFFSET_ASSERT(gfdDeviceUserInfo_tag, stamp, 72);

struct gfdDeviceUserList_tag
{
    s64 pBegin;
    s64 pEnd;
    s64 pCapEnd;
    s64 pInstance;
    s64 pState;
    u8 isOpen;
    u8 unk29[7];
    s64 pHead;
    s64 pTail;
    s64 pLimit;
    s64 mutex;
    s64 size;
    s64 capacity;
    s64 version;
    u8 unk68[8];
    s64 handle;
};
SIZE_ASSERT(gfdDeviceUserList_tag, 120);
OFFSET_ASSERT(gfdDeviceUserList_tag, pBegin, 0);
OFFSET_ASSERT(gfdDeviceUserList_tag, pEnd, 8);
OFFSET_ASSERT(gfdDeviceUserList_tag, pCapEnd, 16);
OFFSET_ASSERT(gfdDeviceUserList_tag, pInstance, 24);
OFFSET_ASSERT(gfdDeviceUserList_tag, pState, 32);
OFFSET_ASSERT(gfdDeviceUserList_tag, isOpen, 40);
OFFSET_ASSERT(gfdDeviceUserList_tag, unk29, 41);
OFFSET_ASSERT(gfdDeviceUserList_tag, pHead, 48);
OFFSET_ASSERT(gfdDeviceUserList_tag, pTail, 56);
OFFSET_ASSERT(gfdDeviceUserList_tag, pLimit, 64);
OFFSET_ASSERT(gfdDeviceUserList_tag, mutex, 72);
OFFSET_ASSERT(gfdDeviceUserList_tag, size, 80);
OFFSET_ASSERT(gfdDeviceUserList_tag, capacity, 88);
OFFSET_ASSERT(gfdDeviceUserList_tag, version, 96);
OFFSET_ASSERT(gfdDeviceUserList_tag, unk68, 104);
OFFSET_ASSERT(gfdDeviceUserList_tag, handle, 112);

struct gfdDeviceUserSortList_tag
{
    s64 first;
    s64 second;
    u8 unk10[8];
    s64 third;
    s64 fourth;
    s64 fifth;
    s64 sixth;
    s64 seventh;
    s64 eighth;
    s64 ninth;
    void *pHead;
    s64 tenth;
    u8 unk60[8];
    s64 eleventh;
    s64 twelfth;
    s64 thirteenth;
    s64 fourteenth;
    s64 fifteenth;
    s64 sixteenth;
    s64 seventeenth;
    void *pPivot;
    s64 eighteenth;
    u8 unkb0[8];
    s64 nineteenth;
    s64 twentieth;
    s64 twentyFirst;
    s64 twentySecond;
    s64 twentyThird;
    s64 twentyFourth;
    s64 twentyFifth;
    void *pEnd;
    s64 twentySixth;
    u8 unk100[8];
    s64 twentySeventh;
    s64 twentyEighth;
    s64 twentyNinth;
    s64 thirtieth;
    s64 thirtyFirst;
    s64 thirtySecond;
    s64 thirtyThird;
};
SIZE_ASSERT(gfdDeviceUserSortList_tag, 320);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, first, 0);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, second, 8);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, third, 24);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, fourth, 32);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, fifth, 40);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, sixth, 48);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, seventh, 56);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, eighth, 64);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, ninth, 72);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, pHead, 80);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, tenth, 88);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, unk60, 96);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, eleventh, 104);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twelfth, 112);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, thirteenth, 120);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, fourteenth, 128);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, fifteenth, 136);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, sixteenth, 144);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, seventeenth, 152);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, pPivot, 160);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, eighteenth, 168);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, unkb0, 176);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, nineteenth, 184);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentieth, 192);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentyFirst, 200);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentySecond, 208);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentyThird, 216);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentyFourth, 224);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentyFifth, 232);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, pEnd, 240);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentySixth, 248);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, unk100, 256);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentySeventh, 264);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentyEighth, 272);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, twentyNinth, 280);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, thirtieth, 288);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, thirtyFirst, 296);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, thirtySecond, 304);
OFFSET_ASSERT(gfdDeviceUserSortList_tag, thirtyThird, 312);

struct gfdDeviceUserSortValue_tag
{
    s64 key;
    s64 sortKey;
    u8 unk10[8];
    s64 valueA;
    s64 valueB;
    s64 valueC;
    s64 valueD;
    s64 valueE;
    s64 valueF;
    s64 valueG;
};
SIZE_ASSERT(gfdDeviceUserSortValue_tag, 80);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, key, 0);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, sortKey, 8);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, valueA, 24);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, valueB, 32);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, valueC, 40);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, valueD, 48);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, valueE, 56);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, valueF, 64);
OFFSET_ASSERT(gfdDeviceUserSortValue_tag, valueG, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceGetFirstField(gfdDeviceFieldList_tag *a0);
s64 gfdDeviceUserInitialize(gfdDeviceUserConfig_tag *a0);
s64 gfdDeviceUserRelease(void);
s64 gfdDeviceUserUpdate(void);
bool gfdDeviceUserGetSelected(gfdEPLPolygonRender_tag *a0);
s64 gfdDeviceUserGetInfo(s32 a0, gfdDeviceUserInfo_tag *a1);
s64 nxAccountInitialize(gfdDeviceUserList_tag *a0);
s64 gfdDevAbortStub(s64 a1);
s64 gfdDeviceUserListIntrosort(void *a0, char *a1);
s64 gfdDeviceUserListSort4(gfdDeviceUserSortList_tag *a0, gfdDeviceUserSortValue_tag *a1, gfdDeviceUserSortValue_tag *a2, gfdDeviceUserSortValue_tag *a3);
bool gfdDeviceUserListInsertionSortIncomplete(gfdDeviceUserSortList_tag *a0, s64 *a1);
#ifdef __cplusplus
}
#endif
