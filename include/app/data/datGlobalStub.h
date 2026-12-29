#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appDbgLoudnessPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} appDbgLoudnessPos_t;
SIZE_ASSERT(appDbgLoudnessPos_t, 8);
OFFSET_ASSERT(appDbgLoudnessPos_t, posX, 0);
OFFSET_ASSERT(appDbgLoudnessPos_t, posY, 4);

/// Size 0x10.
typedef struct appDbgLoudness_tag
{
    s32 state; ///< 0x0
    u8 unk4; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s64 unk8; ///< 0x8
} appDbgLoudness;
SIZE_ASSERT(appDbgLoudness, 16);
OFFSET_ASSERT(appDbgLoudness, state, 0);
OFFSET_ASSERT(appDbgLoudness, unk4, 4);
OFFSET_ASSERT(appDbgLoudness, unk5, 5);
OFFSET_ASSERT(appDbgLoudness, unk8, 8);

/// Size 0x8.
typedef struct appDbgSpeakerPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} appDbgSpeakerPos;
SIZE_ASSERT(appDbgSpeakerPos, 8);
OFFSET_ASSERT(appDbgSpeakerPos, posX, 0);
OFFSET_ASSERT(appDbgSpeakerPos, posY, 4);

/// Size 0x18.
typedef struct appNameEntry_tag
{
    u8 charA; ///< 0x0
    u8 charB; ///< 0x1
    u8 charC; ///< 0x2
    u8 charD; ///< 0x3
    u8 charE; ///< 0x4
    u8 charF; ///< 0x5
    u8 charG; ///< 0x6
    u8 charH; ///< 0x7
    u8 charI; ///< 0x8
    u8 charJ; ///< 0x9
    u8 charK; ///< 0xA
    u8 charL; ///< 0xB
    u8 charM; ///< 0xC
    u8 charN; ///< 0xD
    u8 charO; ///< 0xE
    u8 charP; ///< 0xF
    u8 charQ; ///< 0x10
    u8 charR; ///< 0x11
    u8 charS; ///< 0x12
    u8 charT; ///< 0x13
    u8 unk14[4]; ///< 0x14
} appNameEntry;
SIZE_ASSERT(appNameEntry, 24);
OFFSET_ASSERT(appNameEntry, charA, 0);
OFFSET_ASSERT(appNameEntry, charB, 1);
OFFSET_ASSERT(appNameEntry, charC, 2);
OFFSET_ASSERT(appNameEntry, charD, 3);
OFFSET_ASSERT(appNameEntry, charE, 4);
OFFSET_ASSERT(appNameEntry, charF, 5);
OFFSET_ASSERT(appNameEntry, charG, 6);
OFFSET_ASSERT(appNameEntry, charH, 7);
OFFSET_ASSERT(appNameEntry, charI, 8);
OFFSET_ASSERT(appNameEntry, charJ, 9);
OFFSET_ASSERT(appNameEntry, charK, 10);
OFFSET_ASSERT(appNameEntry, charL, 11);
OFFSET_ASSERT(appNameEntry, charM, 12);
OFFSET_ASSERT(appNameEntry, charN, 13);
OFFSET_ASSERT(appNameEntry, charO, 14);
OFFSET_ASSERT(appNameEntry, charP, 15);
OFFSET_ASSERT(appNameEntry, charQ, 16);
OFFSET_ASSERT(appNameEntry, charR, 17);
OFFSET_ASSERT(appNameEntry, charS, 18);
OFFSET_ASSERT(appNameEntry, charT, 19);
OFFSET_ASSERT(appNameEntry, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 datGlobalConvertFirstName(void);
s64 datGlobalConvertSecondName(void);
s64 datGlobalFormatName(void);
const char *datGlobalGetFullName(void);
s64 datGlobalGetLangString(void);
s64 datGlobalGetHeroNameDefaultDic(void);
s64 appGetUserCallback(void);
f32 utlDebugOverlayDrawHeapInfo(f32 a1, f32 a2, s64 a3, s16 a4) HIDDEN;
f32 utlDebugHeapInfoDraw(fldListNode *a0, f32 a1);
s64 appDbgLoudnessTaskStart(void);
s64 appDbgLoudnessTaskDraw(void) HIDDEN;
void appDbgLoudnessTaskFree(void) HIDDEN;
void appUserInitializeStub(void);
s64 appDbgSpeakerTaskStart(void);
s64 gameMenuPrimRectDraw(void) HIDDEN;
void gameStubEmptyA(void) HIDDEN;
s32 appNameEntryCheckCharLimit(s64 a1, s64 a2);
s64 gameStubReturnZeroA(void);
s64 gameStubReturnZeroB(void);
s32 gameStubReturnZeroC(void);
void gameLoadReleaseNop(void);
s64 appReturnFalse(void);
void appInitializeStub(void);
void appShutdownStub(void);
void appOnIdleStub(void);
void gameSequenceUpdateNop(void);
void gameSequenceKeysUpdateNop(void);
extern const char *DAT_FIRST_NAMES[11] HIDDEN;
extern const char *DAT_SECOND_NAMES[11] HIDDEN;
extern const char *datGlobalLangStrings[11] HIDDEN;
extern appNameEntry appNameEntryTable;
extern f32 *gameDataPtr HIDDEN;
extern char datFirstNameBuf[20] HIDDEN;
extern char datSecondNameBuf[20] HIDDEN;
extern char gameHeroNameDic[25] HIDDEN;
extern char datFullNameBuf[40] HIDDEN;
extern char datFormatNameBuf[103] HIDDEN;
extern appDbgLoudness appDbgLoudnessTask HIDDEN;
extern appDbgLoudnessPos_t appDbgLoudnessPos HIDDEN;
extern appDbgLoudness gameMenuRectState HIDDEN;
extern appDbgSpeakerPos gameMenuRectPos HIDDEN;
#ifdef __cplusplus
}
#endif
