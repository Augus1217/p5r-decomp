#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_cpkcore.h"

INCLUDE_ASM(cpkCore_StartAnalyze);
INCLUDE_ASM(cpkCore_ExecuteServer);
INCLUDE_ASM(cpkCore_CalcMemorySizeForAnalyzeHeader);
INCLUDE_ASM(cpkCore_GetItocMemorySize);
INCLUDE_ASM(cpkCore_CalcLayout);
INCLUDE_ASM(cpkCore_ReadBytes);
INCLUDE_ASM(cpkCore_ReqLoadTocCrc);
INCLUDE_ASM(cpkCore_CheckTocLoad);
INCLUDE_ASM(cpkCore_ReleaseLoadRequest);
INCLUDE_ASM(cpkCore_ReqLoadToc);
INCLUDE_ASM(cpkCore_ReadingToc);
INCLUDE_ASM(cpkCore_GetIoError);
s32 cpkCore_GetStatus(u32 * pHeader)
{
    return *pHeader;
}

INCLUDE_ASM(cpkCore_CalcMemorySizes);
INCLUDE_ASM(cpkCore_FindFileInfoByName);
INCLUDE_ASM(cpkCore_GetFileInfoByIndex);
INCLUDE_ASM(cpkCore_GetItocFileInfo);
INCLUDE_ASM(cpkCore_IsEnabledId);
INCLUDE_ASM(cpkcore_getFileInfoByIndexFromItocCpk);
INCLUDE_ASM(cpkCore_GetFileInfoDetailsByIndex);
INCLUDE_ASM(cpkCore_GetFileInfoDetailsForInternal);
INCLUDE_ASM(cpkCore_GetFileInfoDetailsByFullPath);
INCLUDE_ASM(cpkCore_GetFileInfo);
INCLUDE_ASM(cpkCore_GetFileHandle);
INCLUDE_ASM(cpkCore_GetFilePath);
INCLUDE_ASM(cpkCore_GetGroupFileInfoWithName);
INCLUDE_ASM(cpkCore_GetGroupFileInfoWithId);
INCLUDE_ASM(cpkCore_SetUserHeapFunc);
INCLUDE_ASM(cpkCore_IsUserHeapEnabled);
INCLUDE_ASM(criFsBinder_CalcQuickSearchTable);
INCLUDE_ASM(criFsBinder_CalcCpkIdAccessTableWorkCount);
INCLUDE_ASM(cpkcore_NeedNbyteMemoryMessage);
