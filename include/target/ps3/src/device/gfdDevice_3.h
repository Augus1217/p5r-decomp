#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdDeviceFieldList_tag
{
    s64 pFirstField; ///< 0x0
} gfdDeviceFieldList;
SIZE_ASSERT(gfdDeviceFieldList, 8);
OFFSET_ASSERT(gfdDeviceFieldList, pFirstField, 0);

/// Size 0xC0.
typedef struct gfdDeviceUserConfig_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s32 unk40; ///< 0x40
    u8 unk44[52]; ///< 0x44
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    s64 unka8; ///< 0xA8
    s64 handle; ///< 0xB0
    s64 unkb8; ///< 0xB8
} gfdDeviceUserConfig;
SIZE_ASSERT(gfdDeviceUserConfig, 192);
OFFSET_ASSERT(gfdDeviceUserConfig, unk0, 0);
OFFSET_ASSERT(gfdDeviceUserConfig, unk8, 8);
OFFSET_ASSERT(gfdDeviceUserConfig, unk10, 16);
OFFSET_ASSERT(gfdDeviceUserConfig, unk18, 24);
OFFSET_ASSERT(gfdDeviceUserConfig, unk20, 32);
OFFSET_ASSERT(gfdDeviceUserConfig, unk28, 40);
OFFSET_ASSERT(gfdDeviceUserConfig, unk30, 48);
OFFSET_ASSERT(gfdDeviceUserConfig, unk38, 56);
OFFSET_ASSERT(gfdDeviceUserConfig, unk40, 64);
OFFSET_ASSERT(gfdDeviceUserConfig, unk44, 68);
OFFSET_ASSERT(gfdDeviceUserConfig, unk78, 120);
OFFSET_ASSERT(gfdDeviceUserConfig, unk80, 128);
OFFSET_ASSERT(gfdDeviceUserConfig, unk88, 136);
OFFSET_ASSERT(gfdDeviceUserConfig, unk90, 144);
OFFSET_ASSERT(gfdDeviceUserConfig, unk98, 152);
OFFSET_ASSERT(gfdDeviceUserConfig, unka0, 160);
OFFSET_ASSERT(gfdDeviceUserConfig, unka8, 168);
OFFSET_ASSERT(gfdDeviceUserConfig, handle, 176);
OFFSET_ASSERT(gfdDeviceUserConfig, unkb8, 184);

/// Size 0x50.
typedef struct gfdDeviceUserInfo_tag
{
    s64 pData; ///< 0x0
    s64 size; ///< 0x8
    char name[24]; ///< 0x10
    s8 isValid; ///< 0x28
    u8 unk29[15]; ///< 0x29
    s64 id; ///< 0x38
    s64 attr; ///< 0x40
    s64 stamp; ///< 0x48
} gfdDeviceUserInfo;
SIZE_ASSERT(gfdDeviceUserInfo, 80);
OFFSET_ASSERT(gfdDeviceUserInfo, pData, 0);
OFFSET_ASSERT(gfdDeviceUserInfo, size, 8);
OFFSET_ASSERT(gfdDeviceUserInfo, name, 16);
OFFSET_ASSERT(gfdDeviceUserInfo, isValid, 40);
OFFSET_ASSERT(gfdDeviceUserInfo, unk29, 41);
OFFSET_ASSERT(gfdDeviceUserInfo, id, 56);
OFFSET_ASSERT(gfdDeviceUserInfo, attr, 64);
OFFSET_ASSERT(gfdDeviceUserInfo, stamp, 72);

/// Size 0x78.
typedef struct gfdDeviceUserList_tag
{
    s64 pBegin; ///< 0x0
    s64 pEnd; ///< 0x8
    s64 pCapEnd; ///< 0x10
    s64 pInstance; ///< 0x18
    s64 pState; ///< 0x20
    u8 isOpen; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pHead; ///< 0x30
    s64 pTail; ///< 0x38
    s64 pLimit; ///< 0x40
    s64 mutex; ///< 0x48
    s64 size; ///< 0x50
    s64 capacity; ///< 0x58
    s64 version; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s64 handle; ///< 0x70
} gfdDeviceUserList;
SIZE_ASSERT(gfdDeviceUserList, 120);
OFFSET_ASSERT(gfdDeviceUserList, pBegin, 0);
OFFSET_ASSERT(gfdDeviceUserList, pEnd, 8);
OFFSET_ASSERT(gfdDeviceUserList, pCapEnd, 16);
OFFSET_ASSERT(gfdDeviceUserList, pInstance, 24);
OFFSET_ASSERT(gfdDeviceUserList, pState, 32);
OFFSET_ASSERT(gfdDeviceUserList, isOpen, 40);
OFFSET_ASSERT(gfdDeviceUserList, unk29, 41);
OFFSET_ASSERT(gfdDeviceUserList, pHead, 48);
OFFSET_ASSERT(gfdDeviceUserList, pTail, 56);
OFFSET_ASSERT(gfdDeviceUserList, pLimit, 64);
OFFSET_ASSERT(gfdDeviceUserList, mutex, 72);
OFFSET_ASSERT(gfdDeviceUserList, size, 80);
OFFSET_ASSERT(gfdDeviceUserList, capacity, 88);
OFFSET_ASSERT(gfdDeviceUserList, version, 96);
OFFSET_ASSERT(gfdDeviceUserList, unk68, 104);
OFFSET_ASSERT(gfdDeviceUserList, handle, 112);

/// Size 0x140.
typedef struct gfdDeviceUserSortList_tag
{
    s64 first; ///< 0x0
    s64 second; ///< 0x8
    s64 countFirst; ///< 0x10
    s64 third; ///< 0x18
    s64 fourth; ///< 0x20
    s64 fifth; ///< 0x28
    s64 sixth; ///< 0x30
    s64 seventh; ///< 0x38
    s64 eighth; ///< 0x40
    s64 ninth; ///< 0x48
    void *pHead; ///< 0x50
    s64 tenth; ///< 0x58
    s64 countSecond; ///< 0x60
    s64 eleventh; ///< 0x68
    s64 twelfth; ///< 0x70
    s64 thirteenth; ///< 0x78
    s64 fourteenth; ///< 0x80
    s64 fifteenth; ///< 0x88
    s64 sixteenth; ///< 0x90
    s64 seventeenth; ///< 0x98
    void *pPivot; ///< 0xA0
    s64 eighteenth; ///< 0xA8
    u8 unkb0[8]; ///< 0xB0
    s64 nineteenth; ///< 0xB8
    s64 twentieth; ///< 0xC0
    s64 twentyFirst; ///< 0xC8
    s64 twentySecond; ///< 0xD0
    s64 twentyThird; ///< 0xD8
    s64 twentyFourth; ///< 0xE0
    s64 twentyFifth; ///< 0xE8
    void *pEnd; ///< 0xF0
    s64 twentySixth; ///< 0xF8
    s64 countThird; ///< 0x100
    s64 twentySeventh; ///< 0x108
    s64 twentyEighth; ///< 0x110
    s64 twentyNinth; ///< 0x118
    s64 thirtieth; ///< 0x120
    s64 thirtyFirst; ///< 0x128
    s64 thirtySecond; ///< 0x130
    s64 thirtyThird; ///< 0x138
} gfdDeviceUserSortList;
SIZE_ASSERT(gfdDeviceUserSortList, 320);
OFFSET_ASSERT(gfdDeviceUserSortList, first, 0);
OFFSET_ASSERT(gfdDeviceUserSortList, second, 8);
OFFSET_ASSERT(gfdDeviceUserSortList, countFirst, 16);
OFFSET_ASSERT(gfdDeviceUserSortList, third, 24);
OFFSET_ASSERT(gfdDeviceUserSortList, fourth, 32);
OFFSET_ASSERT(gfdDeviceUserSortList, fifth, 40);
OFFSET_ASSERT(gfdDeviceUserSortList, sixth, 48);
OFFSET_ASSERT(gfdDeviceUserSortList, seventh, 56);
OFFSET_ASSERT(gfdDeviceUserSortList, eighth, 64);
OFFSET_ASSERT(gfdDeviceUserSortList, ninth, 72);
OFFSET_ASSERT(gfdDeviceUserSortList, pHead, 80);
OFFSET_ASSERT(gfdDeviceUserSortList, tenth, 88);
OFFSET_ASSERT(gfdDeviceUserSortList, countSecond, 96);
OFFSET_ASSERT(gfdDeviceUserSortList, eleventh, 104);
OFFSET_ASSERT(gfdDeviceUserSortList, twelfth, 112);
OFFSET_ASSERT(gfdDeviceUserSortList, thirteenth, 120);
OFFSET_ASSERT(gfdDeviceUserSortList, fourteenth, 128);
OFFSET_ASSERT(gfdDeviceUserSortList, fifteenth, 136);
OFFSET_ASSERT(gfdDeviceUserSortList, sixteenth, 144);
OFFSET_ASSERT(gfdDeviceUserSortList, seventeenth, 152);
OFFSET_ASSERT(gfdDeviceUserSortList, pPivot, 160);
OFFSET_ASSERT(gfdDeviceUserSortList, eighteenth, 168);
OFFSET_ASSERT(gfdDeviceUserSortList, unkb0, 176);
OFFSET_ASSERT(gfdDeviceUserSortList, nineteenth, 184);
OFFSET_ASSERT(gfdDeviceUserSortList, twentieth, 192);
OFFSET_ASSERT(gfdDeviceUserSortList, twentyFirst, 200);
OFFSET_ASSERT(gfdDeviceUserSortList, twentySecond, 208);
OFFSET_ASSERT(gfdDeviceUserSortList, twentyThird, 216);
OFFSET_ASSERT(gfdDeviceUserSortList, twentyFourth, 224);
OFFSET_ASSERT(gfdDeviceUserSortList, twentyFifth, 232);
OFFSET_ASSERT(gfdDeviceUserSortList, pEnd, 240);
OFFSET_ASSERT(gfdDeviceUserSortList, twentySixth, 248);
OFFSET_ASSERT(gfdDeviceUserSortList, countThird, 256);
OFFSET_ASSERT(gfdDeviceUserSortList, twentySeventh, 264);
OFFSET_ASSERT(gfdDeviceUserSortList, twentyEighth, 272);
OFFSET_ASSERT(gfdDeviceUserSortList, twentyNinth, 280);
OFFSET_ASSERT(gfdDeviceUserSortList, thirtieth, 288);
OFFSET_ASSERT(gfdDeviceUserSortList, thirtyFirst, 296);
OFFSET_ASSERT(gfdDeviceUserSortList, thirtySecond, 304);
OFFSET_ASSERT(gfdDeviceUserSortList, thirtyThird, 312);

/// Size 0x50.
typedef struct gfdDeviceUserSortValue_tag
{
    s64 key; ///< 0x0
    s64 sortKey; ///< 0x8
    s32 priority; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 valueA; ///< 0x18
    s64 valueB; ///< 0x20
    s64 valueC; ///< 0x28
    s64 valueD; ///< 0x30
    s64 valueE; ///< 0x38
    s64 valueF; ///< 0x40
    s64 valueG; ///< 0x48
} gfdDeviceUserSortValue;
SIZE_ASSERT(gfdDeviceUserSortValue, 80);
OFFSET_ASSERT(gfdDeviceUserSortValue, key, 0);
OFFSET_ASSERT(gfdDeviceUserSortValue, sortKey, 8);
OFFSET_ASSERT(gfdDeviceUserSortValue, priority, 16);
OFFSET_ASSERT(gfdDeviceUserSortValue, unk14, 20);
OFFSET_ASSERT(gfdDeviceUserSortValue, valueA, 24);
OFFSET_ASSERT(gfdDeviceUserSortValue, valueB, 32);
OFFSET_ASSERT(gfdDeviceUserSortValue, valueC, 40);
OFFSET_ASSERT(gfdDeviceUserSortValue, valueD, 48);
OFFSET_ASSERT(gfdDeviceUserSortValue, valueE, 56);
OFFSET_ASSERT(gfdDeviceUserSortValue, valueF, 64);
OFFSET_ASSERT(gfdDeviceUserSortValue, valueG, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceGetFirstField(gfdDeviceFieldList *a0);
s64 gfdDeviceUserInitialize(gfdDeviceUserConfig *a0);
s64 gfdDeviceUserRelease(void);
s64 gfdDeviceUserUpdate(void);
bool gfdDeviceUserGetSelected(gfdEPLPolygonRender *a0);
s32 gfdDeviceUserGetInfo(s32 a0, gfdDeviceUserInfo *a1);
s64 nxAccountInitialize(gfdDeviceUserList *a0);
s64 gfdDevAbortStub(s64 a1);
s64 gfdDeviceUserListIntrosort(void *a0, char *a1);
s64 gfdDeviceUserListSort4(gfdDeviceUserSortList *a0, gfdDeviceUserSortValue *a1, gfdDeviceUserSortValue *a2, gfdDeviceUserSortValue *a3);
bool gfdDeviceUserListInsertionSortIncomplete(gfdDeviceUserSortList *a0, s64 *a1);
#ifdef __cplusplus
}
#endif
