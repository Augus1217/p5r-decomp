#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomConfig_CalculateWorkSize(void);
void criAtomConfig_Initialize(void *a0, void *a1, s32 a2);
s64 criAtomConfig_Finalize(void);
s64 criAtomConfig_Unregister(void);
s32 criAtomConfig_SetConfigForWorkSizeCalculation(s64 a0);
s32 criAtomConfig_CreateTables(CriAtomConfigObjTag *a0, u8 *a1, s32 a2);
u32 criAtomConfig_GetVersion(void);
s32 criAtomConfig_GetBinaryType(void);
void criAtomConfig_Register(u8 *a0, u32 a1);
s64 criAtomConfig_Reset(u64 a0);
s64 criAtomConfig_GetBusIdByAisacGraphType(s32 a0);
s32 criAtomConfig_GetBusIdForActionByParameterId(s32 a0);
s64 criAtomConfig_ActivateBusName(u64 a0, s64 a1, s16 a2);
s64 criAtomConfig_GetBusId(const char *a0);
s64 criAtomConfig_GetAcfHash(void);
s32 criAtomConfig_GetAcfInitInfo(s64 a0);
s64 criAtomConfig_GetNumCategories(void);
s32 criAtomConfig_GetNumGameVariables(void);
s32 criAtomConfig_GetMaxBusesOfDspSettings(void);
s32 criAtomConfig_GetNumBuses(void);
CriAtomConfigGroupInfoTag *criAtomConfig_GetVoiceLimitGroupInformation(void);
s32 criAtomConfig_FindSelectorLabel(char *a0, char *a1);
void criAtomConfig_GetSelectorLabelIndex(char *a0, char *a1, u16 *a2, u16 *a3);
s64 criAtomConfig_GetSelectorLabel(u64 a0, s16 a1, s64 *a2, u64 *a3);
s32 criAtomConfig_GetGlobalLabelIndex(s32 a0);
s32 criAtomConfig_FindSelector(char *a0);
void criAtomConfig_GetSelectorItem(char *a0, CriAtomTblSelectorItemTag *a1);
s32 criAtomConfig_FindBusName(s64 a0);
s64 criAtomConfig_GetMasterOutBusId(void);
s32 criAtomConfig_FindVoiceLimitGroup(char *a0);
u16 criAtomConfig_GetVoiceLimitGroupIndex(char *a0);
s32 criAtomConfig_GetCategoryInformation(CriAtomConfigCategoryInfoTag *a0);
s32 criAtomConfig_GetCategoryItem(u16 a0, CriAtomTblCategoryItemTag *a1);
s32 criAtomConfig_FindCategory(u32 a0, char *a1);
u16 criAtomConfig_GetCategoryIndexById(u32 a0);
u16 criAtomConfig_GetCategoryIndexByName(char *a0);
s32 criAtomConfig_GetCategoryInfo(u16 a0, CriAtomExCategoryInfoTag *a1);
void criAtom_GetCommandItem(u16 a0, CriAtomTblCommandItemTag *a1);
s32 criAtomExAcf_GetDspSettingInformationInternal(CriAtomConfigObjTag *a0, char *a1, CriAtomExAcfDspSettingInfoTag *a2);
s32 criAtomExAcf_GetDspSettingSnapshotInformation(u16 a0, CriAtomExAcfDspSettingSnapshotInfoTag *a1);
s32 criAtomExAcf_GetDspSettingSnapshotInformationInternal(CriAtomExAcfDspSettingInfoTag *a0, char *a1, CriAtomExAcfDspSettingSnapshotInfoTag *a2);
s64 criAtomExAcf_GetDspBusSnapshotTable(void);
s32 criAtomExAcf_GetDspBusInformation(u16 a0, CriAtomExAcfDspBusInfoTag *a1);
u32 criAtomExAcf_ConvertDspFxType(u32 a0, u32 a1);
s32 criAtomExAcf_GetDspFxInfo(u16 id, u32 *pType, u32 *pParam);
s64 criAtomExAcf_GetDspFxName(s32 a0);
s32 criAtomExAcf_GetDspFxPluginType(u16 a0, u32 *a1);
s32 criAtomExAcf_GetDspFxParameterBlock(u32 id, void *buf, s32 bufSize, s32 otherSize, s32 *outInfo);
s32 criAtomExAcf_GetDspFxParameters(u16 id, f32 *outFloat, s32 outFloatCapacity, s64 outInt, s32 outIntCapacity, s32 outIntOffset, s32 *outFloatCount, s32 *outIntTotal, s32 *outType);
s32 criAtomExAcf_BlendDspFxParameters(u32 a0, u16 a1, u32 *a2, f32 a3, s64 a4, s64 a5, u32 a6);
s64 criAtomExAcf_CopyDspFxSnapshot(u16 id, void *dst, s32 size, s64 base, u16 offset);
s64 criAtomExAcf_GetDspBusLinkInfo(u16 id, CriAtomExAcfDspBusLinkInfoTag *info);
s64 criAtomConfig_FindAisacControl(const char *name);
s32 criAtomConfig_FindGlobalAisac(char *a0);
u16 criAtomConfig_GetGlobalAisacIndex(char *a0);
s64 criAtomConfig_GetAisacItemInternal(u16 index, s64 outItem);
s32 criAtomConfig_GetAisacItem(u16 a0, CriAtomTblAisacItemTag *a1);
s64 criAtomConfig_GetAisacGraphIndexes(u64 a0, u64 *a1, u32 *a2);
void criAtomConfig_GetAisacGraphItem(u16 a0, s64 a1);
s64 criAtomConfig_GetAisacIndex(u16 id);
s64 criAtomConfig_PutAisacGraphItem(u16 a0, CriAtomTblGraphItemTag *a1);
void criAtomConfig_GetAutoModulationItem(u16 a0, CriAtomTblAutoModulationItemTag *a1);
s64 criAtomConfig_GetDefaultDspBusSettingName(void);
s32 criAtomConfig_GetReactItem(u16 a0, CriAtomTblReactItemTag *a1);
s64 criAtomConfig_GetReactItemTable(void);
s64 criAtomConfig_PopReactItem(void);
s32 criAtomConfig_FindGameVariableByName(char *a0);
s32 criAtomConfig_FindGameVariableById(u16 a0);
s32 criAtomConfig_GetGameVariableInfoById(u16 a0, CriAtomExGameVariableInfoTag *a1);
s32 criAtomConfig_GetGameVariableInfoByName(char *a0, CriAtomExGameVariableInfoTag *a1);
s64 criAtomConfig_GetGameVariableById(u16 a0, u32 *a1);
s64 criAtomConfig_GetGameVariableByName(const char *a0, u32 *a1);
s64 criAtomExAcf_ReadVolumeEntry(u16 a0, s64 a1);
s32 criAtom_GetDspSettingCount(u16 a0);
s32 criAtom_GetDspGraphWorkSize(u16 a0);
s32 criAtom_GetDspGraphItem(u16 a0, u16 a1);
s64 criAtomExAcf_ReadDspBusSetting(u16 a0, s64 a1);
s64 criAtomExAcf_ApplyDspBusSetting(u16 a0, s64 a1);
s64 criAtomExAcf_GetDspBusVolume(u16 a0, u32 *a1, f32 a2);
s32 criAtomExAcf_GetDspSettingWorkSize(CriAtomConfigObjTag *a0, s64 a1, CriAtomExAcfDspSettingInfoTag *a2);
s64 criAtomExAcf_GetDspGraphIndex(CriAtomConfigObjTag *a0, u16 a1, CriAtomExAcfDspSettingInfoTag *a2);
s64 criAtomExAcf_CopyDspBusSnapshot(u64 offset, void *dst, s64 base);
s64 criAtom_GetDspBusSnapshot(u16 busIndex, void *dst, s64 workBuf);
s64 criAtomEx_SetDspFxSnapshotParameter(u64 a0, void *a1, s32 a2, s64 a3, u16 a4);
s64 criAtomEx_SetDspBusLinkVolume(u64 a0, s64 a1, f32 a2);
s64 criAtomEx_GetDspBusLinkParameter(u16 a0, void *a1, s64 a2);
s32 criAtom_GetDspFxEnabled(void);
s32 criAtom_GetDspBusEnabled(void);
s32 criAtomExAcf_GetBusActiveMapSize(void);
f32 criAtomParameter2Utility_ConvertCentToRatio(f32 cents);
f32 criAtomParameter2Utility_ConvertDbToAmplitude(f32 db);
extern f32 criAtomExAcf_dspfx_scale_table[4] HIDDEN;
extern f32 criAtomExAcf_dspfx_size_table[5] HIDDEN;
extern u16 *criAtomConfig_bus_ids HIDDEN;
#ifdef __cplusplus
}
#endif
