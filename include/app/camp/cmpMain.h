#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct cmpFileListRecord_tag
{
    s64 pFileName; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} cmpFileListRecord;
SIZE_ASSERT(cmpFileListRecord, 40);
OFFSET_ASSERT(cmpFileListRecord, pFileName, 0);
OFFSET_ASSERT(cmpFileListRecord, unk8, 8);
OFFSET_ASSERT(cmpFileListRecord, unk10, 16);
OFFSET_ASSERT(cmpFileListRecord, unk18, 24);
OFFSET_ASSERT(cmpFileListRecord, unk20, 32);

/// Size 0x58.
typedef struct cmpMainResourceWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pPakFile; ///< 0x8
    s64 pPakSub; ///< 0x10
    s64 pPakWidget; ///< 0x18
    s64 pPakCard; ///< 0x20
    s64 pPakAux; ///< 0x28
    s64 pMesh; ///< 0x30
    s64 pSprWork; ///< 0x38
    s64 pSprAlt; ///< 0x40
    s64 pTexture; ///< 0x48
    s64 pTexPending; ///< 0x50
} cmpMainResourceWork;
SIZE_ASSERT(cmpMainResourceWork, 88);
OFFSET_ASSERT(cmpMainResourceWork, flags, 0);
OFFSET_ASSERT(cmpMainResourceWork, unk2, 2);
OFFSET_ASSERT(cmpMainResourceWork, pPakFile, 8);
OFFSET_ASSERT(cmpMainResourceWork, pPakSub, 16);
OFFSET_ASSERT(cmpMainResourceWork, pPakWidget, 24);
OFFSET_ASSERT(cmpMainResourceWork, pPakCard, 32);
OFFSET_ASSERT(cmpMainResourceWork, pPakAux, 40);
OFFSET_ASSERT(cmpMainResourceWork, pMesh, 48);
OFFSET_ASSERT(cmpMainResourceWork, pSprWork, 56);
OFFSET_ASSERT(cmpMainResourceWork, pSprAlt, 64);
OFFSET_ASSERT(cmpMainResourceWork, pTexture, 72);
OFFSET_ASSERT(cmpMainResourceWork, pTexPending, 80);

/// Size 0x10.
typedef struct cmpResourcePath_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} cmpResourcePath;
SIZE_ASSERT(cmpResourcePath, 16);
OFFSET_ASSERT(cmpResourcePath, unk0, 0);
OFFSET_ASSERT(cmpResourcePath, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpMain(gfdTask *id, f32 deltaTime) HIDDEN;
void cmpMainDell(gfdTask *id) HIDDEN;
s64 cmpMainGetData(void);
gfdTask *cmpGetPsPanelProc(void);
void cmpMainReturnToTop(void);
s32 cmpMainCheckTexFree(void);
void cmpMainSetFlag(void);
s32 cmpMainGetStateBit0(void);
s32 cmpMainIsStateLow2Set(void);
void cmpMainClearState(void);
s32 cmpMainCheckFieldSave(s64 saveArg);
sprWork_s *cmpCmnGetSpr(u32 sprID);
s64 cmpMainReturnZero(void);
gfdTask *cmpCommonInitRead(gfdTask *id);
s64 cmpCommonInitReadProc(gfdTask *id, long double deltaTime) HIDDEN;
s64 cmpMainFreeWorkData(gfdTask *a0) HIDDEN;
char cmpCheckDrawDisable(void);
s32 cmpMainIsActive(void);
s64 cmpMainGetMlrEntry(u32 index);
s64 cmpMainGetMlrEntryAlt(u32 index);
s64 cmpMainGetMlrValue(u32 index);
s64 cmpMiscCrossFadeStart(void);
s64 cmpMainResourceDelete(void);
s32 cmpMainResourceCheck(cmpMainResourceWork *a0);
s64 cmpMainResourceFree(cmpMainResourceWork *a0);
s64 cmpMainLoadResourceProc(gfdTask *a1) HIDDEN;
s64 cmpMainFreeResourceData(gfdTask *a0) HIDDEN;
s64 j_cmpBGGetModelMesh(void);
char cmpSetHeroModelDrawGeometry(gfdMesh *pMesh, s32 type);
s64 cmpSetHeroModelVisibleMegane(gfdMesh *a0, char a1);
s64 cmpSetHeroModelVisibleKamen(gfdMesh *a0, char a1);
extern cmpFileListRecord cmpMainInitFileList;
extern cmpResourcePath cmpMainResourcePaths;
extern cmpFileListRecord cmpMiscCrossFadeFileList;
extern void(*cmpMainFuncTable[54])(void) HIDDEN;
extern u8 s_CmpMainActive HIDDEN;
extern gfdTexture *cmpMainActiveTexture HIDDEN;
extern u8 cmpMainActiveTexLoaded HIDDEN;
extern cmpMiscParamBlock cmpMainActiveParamBlock HIDDEN;
extern s64 s_CmpMlrValues[1] HIDDEN;
extern void *g_CmpMlrPtr HIDDEN;
extern appStorageDevice_s *cmpMiscCrossFadeAnimPak HIDDEN;
extern appStorageDevice_s *cmpMiscCrossFadeCampPak HIDDEN;
extern appStorageDevice_s *cmpMiscCrossFadeButterflyPak HIDDEN;
extern appStorageDevice_s *cmpMiscCrossFadeCard01Pak HIDDEN;
extern appStorageDevice_s *cmpMiscCrossFadeCard02Pak HIDDEN;
#ifdef __cplusplus
}
#endif
