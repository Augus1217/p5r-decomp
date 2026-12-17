#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 cpkCore_StartAnalyze(CpkCoreTag *a0, char *a1, void *a2);
s32 cpkCore_ExecuteServer(CpkCoreTag *a0);
s32 cpkCore_CalcMemorySizeForAnalyzeHeader(s32 a0, s32 a1);
s32 cpkCore_GetItocMemorySize(CpkCoreTag *a0, s32 a1, s32 a2, s32 a3);
s64 cpkCore_CalcLayout(u32 *a0, s32 *a1, s32 a2, s32 a3);
s64 cpkCore_ReadBytes(s64 a0, void *a1, s64 a2);
s64 cpkCore_ReqLoadTocCrc(s64 a0, u32 a1, u32 a2);
s64 cpkCore_CheckTocLoad(s64 a0, u32 a1, CriCpkTocType a2, u32 *a3);
CriFsLoaderObjTag *cpkCore_ReleaseLoadRequest(s64 a0);
s64 cpkCore_ReqLoadToc(s64 a0, s32 a1, u32 a2);
s64 cpkCore_ReadingToc(s64 a0, CpkCoreStatus a1, u32 a2, u32 *a3);
s64 cpkCore_GetIoError(CpkCoreTag *core);
s64 cpkCore_GetStatus(u32 *a0);
s64 cpkCore_CalcMemorySizes(u32 *a0, u32 *a1, u32 *a2, u32 *a3, u32 *a4, u32 *a5, u32 *a6);
s64 cpkCore_FindFileInfoByName(s64 a0, s64 a1, char *a2);
s64 cpkCore_GetFileInfoByIndex(s64 a0, s64 a1, s32 a2);
s64 cpkCore_GetItocFileInfo(s64 a0, s64 a1, s32 a2);
s32 cpkCore_IsEnabledId(CpkCoreTag *a0);
s64 cpkcore_getFileInfoByIndexFromItocCpk(s64 a0, s64 a1, u16 a2);
s64 cpkCore_GetFileInfoDetailsByIndex(s64 a0, s64 a1, s32 a2);
s64 cpkCore_GetFileInfoDetailsForInternal(s64 a0, s64 a1, u32 a2);
s32 cpkCore_GetFileInfoDetailsByFullPath(CpkCoreTag *a0, CpkCoreFileInfoDetailTag *a1, char *a2);
void cpkCore_GetFileInfo(s64 a1, s64 a1_, s64 a3);
CriFsLoaderObjTag *cpkCore_GetFileHandle(s64 a0);
s64 cpkCore_GetFilePath(s64 a0);
s64 cpkCore_GetGroupFileInfoWithName(u64 *a0, s64 a1, s64 a2, s64 a3, s64 a4);
s32 cpkCore_GetGroupFileInfoWithId(CpkCoreTag *a0, char *a1, char *a2, s32 a3, void *a4);
void cpkCore_SetUserHeapFunc(void *a0, void *a1, void *a2);
bool cpkCore_IsUserHeapEnabled(void);
s64 criFsBinder_CalcQuickSearchTable(s64 a0, s64 *a1, s32 a2, s32 a3);
s64 criFsBinder_CalcCpkIdAccessTableWorkCount(s64 a0, s32 a1);
void cpkcore_NeedNbyteMemoryMessage(CpkCoreTag *a0, char *a1);
#ifdef __cplusplus
}
#endif
