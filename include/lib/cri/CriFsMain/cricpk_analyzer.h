#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criCpkAnalyzer_CompareFullPath(char *a0, char *a1, char *a2);
void criCpkTocInfo_Initialize(CriCpkTocInfoTag *a0);
CriUtfRtvObjTag *criCpkTocInfo_LoadUtf(s64 a0, s64 a1, s64 a2, void *a3);
CriUtfRtvObjTag *criCpkTocInfo_Finalize(CriUtfRtvObjTag **a0);
s64 criCpkTocInfo_ReadBasicInfo(CriUtfRtvObjTag **a0, s64 a1, u32 a2);
s64 criCpkTocInfo_ReadExtendedInfo(CriUtfRtvObjTag **a0, s64 a1, u32 a2);
s64 criCpkTocInfo_ReadFlagInfo(CriUtfRtvObjTag **a0, u32 *a1, u32 a2);
s32 criCpkTocInfo_GetFileInfo(CriCpkTocInfoTag *a0, CriFsCpkFileInfoTag *a1, s32 a2);
s32 criCpkTocInfo_GetFileInfoLinearSearch(CriCpkTocInfoTag *a0, CriFsCpkFileInfoTag *a1, char *a2);
s32 criCpkTocInfo_GetFileInfoBinarySearch(CriCpkTocInfoTag *a0, CriFsCpkFileInfoTag *a1, char *a2);
void criCpkItocInfo_Initialize(CriCpkItocInfoTag *a0);
s32 criCpkItocInfo_Create(CriCpkItocInfoTag *a0, void *a1, CriCpkHeaderInfoTag *a2, void *a3);
s32 criCpkItocInfo_GetFileCount(s64 a0);
CriUtfRtvObjTag *criCpkItocInfo_Finalize(CriUtfRtvObjTag **a0);
s32 criCpkItocInfo_GetFileInfoByExtraId(CriCpkItocInfoTag *a0, CriFsCpkFileInfoTag *a1, s32 a2, CriCpkTocInfoTag *a3);
s32 criCpkItocInfo_GetFileInfoById(CriCpkItocInfoTag *a0, CriCpkIfileInfoTag *a1, s32 a2);
s32 criCpkItocInfo_FindIdIndex(CriUtfRtvObjTag *a0, s32 a1, s32 a2);
s64 criCpkItocInfo_GetAlignedSize(s64 a0, s32 a1, s32 a2, s16 a3);
s32 criCpkItocInfo_GetFileInfoByIndex(s64 a0, CriCpkIfileInfoTag *a1, u16 a2);
s32 criCpkItocInfo_SetAndCalcQuickSearchTable(CriCpkItocInfoTag *a0, s64 *a1, s32 a2, s32 a3);
void criCpkGtocInfo_Initialize(CriCpkGtocInfoTag *a0);
void criCpkGtocInfo_InitializeParam(CriCpkGtocParamTag *a0);
s32 criCpkGtocInfo_Create(CriCpkGtocInfoTag *a0, void *a1, CriCpkHeaderInfoTag *a2, void *a3, CriCpkTocInfoTag *a4);
CriUtfRtvObjTag *criCpkGtocInfo_Finalize(u64 *a0);
s32 criCpkGtocInfo_GetFileLinkInfo(CriCpkGtocInfoTag *a0, CriCpkFileLinkInfoTag *a1, s32 a2);
s32 criCpkGtocInfo_GetAttributeInfo(CriCpkGtocInfoTag *a0, char *a1, s32 *a2, s32 *a3, void **a4);
s32 criCpkGtocInfo_FindPathIndex(s64 a0, const char *a1);
void criCpkGtocInfo_SetLoadBasePointer(CriCpkGtocParamTag *a0, void *a1);
s32 criCpkGtocInfo_GetGroupFileInfos(CriCpkGtocInfoTag *a0, CriCpkGtocParamTag *a1, CriCpkGetGroupFileInfosArgTag *a2, s32 a3, s32 a4);
s64 criCpkGtocInfo_EnumerateFiles(CriUtfRtvObjTag **a0, s64 *a1, s64 a2, s32 a3, s64 a4, s32 a5);
void criCpkHeaderInfo_Initialize(CriCpkHeaderInfoTag *a0);
u64 criCpkHeaderInfo_GetTocOffset(CriCpkHeaderInfoTag *a0);
u64 criCpkHeaderInfo_GetTocSizeByte(CriCpkHeaderInfoTag *a0);
s32 criCpkHeaderInfo_RequiredSizeByteForHeader(s32 a0);
s32 criCpkHeaderInfo_GetHeaderEntryCount(void);
s32 criCpkHeaderInfo_RequiredSizeByteForToc(CriCpkHeaderInfoTag *a0);
s32 criCpkHeaderInfo_GetTocEntryCount(void);
s32 criCpkHeaderInfo_RequiredSizeByteForGtoc(CriCpkHeaderInfoTag *a0);
u64 criCpkHeaderInfo_GetGtocSizeByte(CriCpkHeaderInfoTag *a0);
s32 criCpkHeaderInfo_GetGtocEntryCount(void);
s32 criCpkHeaderInfo_RequiredUTFRTVSizeByteForItoc(s32 a0);
s32 criCpkHeaderInfo_RequiredSizeByteForItoc(CriCpkHeaderInfoTag *a0);
u64 criCpkHeaderInfo_GetItocSizeByte(CriCpkHeaderInfoTag *a0);
s32 criCpkHeaderInfo_GetItocEntryCount(void);
u64 criCpkHeaderInfo_GetItocOffset(CriCpkHeaderInfoTag *a0);
u64 criCpkHeaderInfo_GetGtocOffset(CriCpkHeaderInfoTag *a0);
CriUtfRtvObjTag *criCpkHeaderInfo_LoadTocInfo(s64 a0, s64 a1, s64 a2, void *a3);
s32 criCpkHeaderInfo_GetItocInfo(CriCpkHeaderInfoTag *a0, CriCpkItocInfoTag *a1, void *a2, void *a3);
s32 criCpkHeaderInfo_GetGtocInfo(CriCpkHeaderInfoTag *a0, CriCpkGtocInfoTag *a1, void *a2, void *a3, CriCpkTocInfoTag *a4);
s32 criCpkHeaderInfo_IsSorted(CriCpkHeaderInfoTag *a0);
s64 criCpkHeaderInfo_GetCpkFlag(s64 a0);
void criCpkAnalyzer_Initialize(CriCpkAnalyzerTag *a0);
s32 criCpkAnalyzer_GetHeaderInfoRtE(s64 a0, s64 a1, u8 *a2, void *a3);
s32 criCpkAnalyzer_GetHeaderInfo(CriCpkAnalyzerTag *a0, CriCpkHeaderInfoTag *a1, void *a2, void *a3);
s32 criCpkAnalyzer_CheckTocCrc32(s32 *a0, CriCpkTocType a1, u8 *a2);
s32 criCpkAnalyzer_CrcCheckEnable(void);
void criCpkAnalyzer_SetCrcCheckFlag(s32 a0);
s32 criCpk_MatchFileEntry(s64 a0, s64 a1, s64 a2, s64 a3, s64 *a4, s32 a5, s32 a6, s32 a7, s32 a8, s64 a9, s64 a10);
#ifdef __cplusplus
}
#endif
