#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xB98.
struct CriAtomPlayerTag
{
    u8 unk0[4]; ///< 0x0
    s32 is_playing; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 max_frame; ///< 0xC
    s32 play_state; ///< 0x10
    s32 frame_no; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 p_memory; ///< 0x20
    _CriCodec *codec_list[365]; ///< 0x28
    s64 voice; ///< 0xB90
};
SIZE_ASSERT(CriAtomPlayerTag, 2968);
OFFSET_ASSERT(CriAtomPlayerTag, unk0, 0);
OFFSET_ASSERT(CriAtomPlayerTag, is_playing, 4);
OFFSET_ASSERT(CriAtomPlayerTag, unk8, 8);
OFFSET_ASSERT(CriAtomPlayerTag, max_frame, 12);
OFFSET_ASSERT(CriAtomPlayerTag, play_state, 16);
OFFSET_ASSERT(CriAtomPlayerTag, frame_no, 20);
OFFSET_ASSERT(CriAtomPlayerTag, unk18, 24);
OFFSET_ASSERT(CriAtomPlayerTag, p_memory, 32);
OFFSET_ASSERT(CriAtomPlayerTag, codec_list, 40);
OFFSET_ASSERT(CriAtomPlayerTag, voice, 2960);

#ifdef __cplusplus
extern "C" {
#endif
void criAtomPlayer_Initialize(CriAtomPlayerLibraryConfigTag *a0, void *a1, s32 a2);
void criAtomPlayer_Finalize(void);
void criAtomPlayer_DestroyCallback(s64 a0, CriAtomPlayerTag *a1) HIDDEN;
CriHnListTag *criAtomPlayer_GetHnListHandle(void);
s64 criAtomPlayer_ExecuteMain(s32 a0);
s32 criAtomPlayer_CalculateWorkSize(u32 *a0);
s32 criAtomPlayer_CalculateWorkSizeInternal(u32 *a0, CriAtomStreamerBufferInfoTag *a1, s32 a2, u32 a3);
CriAtomPlayerTag *criAtomPlayer_Create(u32 *a0, void *a1, s32 a2);
CriAtomPlayerTag *criAtomPlayer_CreateInternal(u32 *a0, CriAtomStreamerBufferInfoTag *a1, s32 a2, u32 a3, void *a4, s32 a5);
void criAtomPlayer_Destroy(CriAtomPlayerTag *a0);
s64 criAtomPlayer_ReleaseResources(s64 a0);
void criAtomPlayer_SetData(CriAtomPlayerTag *a0, void *a1, s32 a2);
void criatomplayer_SetData(CriAtomPlayerTag *a0, u8 *a1, s32 a2, s32 a3, s32 a4);
s64 criAtomPlayer_SetMemoryData(u64 a0, s64 a1, s32 a2);
s64 criAtomPlayer_SetVibrationName(void);
s64 criAtomPlayer_SetSoundGeneratorParameter(void);
s64 criAtomPlayer_SetupOutputFormat(s32 *a0);
s64 criAtomPlayer_SetFile(s64 a0);
s64 criAtomPlayer_SetWaveFile(CriAtomPlayerTag *player, s64 binder, s64 a3, s64 a4, s64 a5);
s64 criAtomPlayer_SetContentFile(s64 a0);
s64 criAtomPlayer_SetWaveById(CriAtomPlayerTag *player, s64 binder, u32 id);
void criAtomPlayer_SetWaveId(CriAtomPlayerTag *a0, CriAtomAwbTag *a1, s32 a2);
void criatomplayer_set_wave_id_core(CriAtomPlayerTag *a0, CriAtomAwbTag *a1, s32 a2);
void criAtomPlayer_SetWaveIdAwbPair(s64 a0, CriAtomAwbTag *a1, s32 a2, CriAtomAwbTag *a3, s32 a4);
void criAtomPlayer_SetPreviousDataAgain(CriAtomPlayerTag *a0);
s64 criAtomPlayer_FinishSetData(s64 a0);
s64 criAtomPlayer_Stop(s32 *a0, s32 a1);
void criAtomPlayer_StopUnsafe(void *a0, s32 a1);
s64 criAtomPlayer_SetMonitoringStopVoicePlaybackId(u64 a0, s32 a1);
s64 criAtomPlayer_NotifyStateChange(s64 a0, s32 a1);
void criAtomPlayer_StopUnstoppable(s64 a0);
s32 criAtomPlayer_IsPaused(CriAtomPlayerTag *a0);
s32 criAtomPlayer_GetStatus(CriAtomPlayerTag *a0);
s64 criAtomPlayer_GetPlaybackTime(s64 a0);
s32 criAtomPlayer_GetFormatInfo(CriAtomPlayerTag *a0, CriAtomFormatInfoTag *a1);
s32 criAtomPlayer_GetNumPlayedSamples(CriAtomPlayerTag *a0, s64 *a1, s32 *a2);
s32 criAtomPlayer_GetPlaybackSamples(s64 a0, s64 *a1, s32 *a2);
s64 criAtomPlayer_GetPlaybackPosition(s64 a0, s64 *a1, char *a2);
s32 criAtomPlayer_GetVoicePlaybackSamples(s64 a0, u64 *a1, s32 *a2);
void criAtomPlayer_SetDecodeLatency(CriAtomPlayerTag *a0, s32 a1);
void criAtomPlayer_SetVolume(CriAtomPlayerTag *a0, f32 a1);
s32 criAtomPlayer_GetStreamerStatus(CriAtomPlayerTag *a0);
s32 criAtomPlayer_GetVoiceStatus(CriAtomPlayerTag *a0);
void criAtomPlayer_SetSendLevelArray(CriAtomPlayerTag *a0, s32 a1, s32 a2, f32 *a3);
void criAtomPlayer_SetPanAdx1Compatible(s64 a0, s32 a1, f32 a2);
void criAtomPlayer_SetFrequencyRatio(CriAtomPlayerTag *a0, f32 a1);
void criAtomPlayer_LimitLoopCount(CriAtomPlayerTag *a0, s32 a1);
s64 criAtomPlayer_BreakLoop(u64 a0, s32 a1, s32 a2);
s64 criAtomPlayer_AnalyzeHeader(s64 a0, u8 *a1, s32 a2, void *a3, u32 a4, void *a5, u32 *a6, u32 *a7);
s64 criAtomPlayer_SetLoadRequestCallbackUnsafe(u64 a0, s64 a1, s64 a2);
void criAtomPlayer_SetFilterCallbackUnsafe(CriAtomPlayerTag *a0, void *a1, void *a2);
s64 criAtomPlayer_SetStreamingCacheId(u64 a0, s64 a1);
void criAtomPlayer_SetHcaMxMixerId(CriAtomPlayerTag *a0, s32 a1);
void criAtomPlayer_SetAsrRackId(CriAtomPlayerTag *a0, s32 a1);
void criAtomPlayer_SetDefaultParameters(CriAtomPlayerTag *a0);
void criAtomPlayer_SetDspActiveSwitch(s64 a0, u32 a1, s32 a2);
void criAtomPlayer_SetDspParameter(s64 a0, u32 a1, u32 a2, long double a3);
void criAtomPlayer_ResetDspParameters(s64 a0);
void criAtomPlayer_ApplyDspParameters(s64 a0, u32 a1);
void criAtomPlayer_SetBusSendLevel(s64 a0, u32 a1, u32 a2, long double a3);
void criAtomPlayer_ResetBusSendLevel(s64 a0);
s64 criAtomPlayer_ProcessState(u64 a0, s64 a1) HIDDEN;
void criAtomPlayer_Stub(void);
void criatomplayer_prep_loop_proc_pfm(CriAtomPlayerTag *a0);
s64 criAtomPlayer_SetWaveAwb(CriAtomPlayerTag *player, u32 id);
void criatomplayer_switch_playback_mode(CriAtomPlayerTag *a0);
s64 criAtomPlayer_StopPlayback(CriAtomPlayerTag *player);
s32 criAtomPlayer_ProcessPacket(s64 a0);
void criAtomPlayer_SetPreviousData(s64 a0, CriAtomPlayerTag *a1) HIDDEN;
s64 criAtomPlayer_AlignSeekPosition(u32 *a0, s64 a1);
s64 criAtomPlayer_AcquireHandle(CriAtomPlayerTag *player);
s64 criAtomPlayer_SetWaveAwbToc(CriAtomPlayerTag *player, CriAtomAwbTag *awb, u32 id, s32 offset);
s32 criAtomPlayer_SetWaveIdUnsafe(CriAtomPlayerTag *player, CriAtomAwbTag *awb, u32 id, s32 offset);
s32 criAtomPlayer_StartStreamer(CriAtomPlayerTag *player);
s64 criAtomPlayer_UpdatePlaybackState(s64 a0);
u32 *criAtomPlayer_ReleaseHandle(CriAtomPlayerTag *player);
s64 criAtomPlayer_FlushPackets(CriAtomPlayerTag *player);
s64 criatomplayer_transport_file_data(s64 a0, s64 a1, s64 a2, s32 a3, s64 a4, s64 a5, s64 a6);
void criatomplayer_transport_data(CriAtomPlayerTag *a0);
s32 criatomplayer_calculate_seek_position(CriAtomPlayerTag *a0);
s64 criAtomPlayer_UpdateSeekPosition(s64 a0);
void criAtomPlayer_UpdatePitch(s64 a0);
u64 *criAtomPlayer_HandleEvent(void *a0, s32 a1) HIDDEN;
s64 criAtomPlayer_ApplySeek(CriAtomPlayerTag *player, s64 a1) HIDDEN;
u32 *criAtomPlayer_AttachWave(CriAtomPlayerTag *player, s64 binder, s64 a3, s32 a4, s64 a5, s64 a6);
s64 criAtomPlayer_ResetPlaybackState(u64 a0);
s32 criAtomVoice_GetWorkSizeOverhead(void);
s64 criAtomVoice_InitializeMaxNumber(s64 a0, s64 a1);
void criAtomVoice_FinalizeMaxNumber(void);
#ifdef __cplusplus
}
#endif
