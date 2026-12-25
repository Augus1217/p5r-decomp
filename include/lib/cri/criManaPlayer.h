#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/nex.h"

/// Size 0x18.
struct criManaAudioInfo
{
    u32 codec_type; ///< 0x0
    u32 sampling_rate; ///< 0x4
    u32 num_channels; ///< 0x8
    u8 unkc[12]; ///< 0xC
};
SIZE_ASSERT(criManaAudioInfo, 24);
OFFSET_ASSERT(criManaAudioInfo, codec_type, 0);
OFFSET_ASSERT(criManaAudioInfo, sampling_rate, 4);
OFFSET_ASSERT(criManaAudioInfo, num_channels, 8);
OFFSET_ASSERT(criManaAudioInfo, unkc, 12);

/// Size 0xD8.
struct criManaFrameInfo
{
    s32 frame_no; ///< 0x0
    s32 frame_flags; ///< 0x4
    u32 width; ///< 0x8
    u32 height; ///< 0xC
    u32 disp_width; ///< 0x10
    u32 disp_height; ///< 0x14
    u32 framerate; ///< 0x18
    u32 framerate_n; ///< 0x1C
    u32 framerate_d; ///< 0x20
    u32 total_frames_per_file; ///< 0x24
    u64 time; ///< 0x28
    s64 pts_offset; ///< 0x30
    u64 tunit; ///< 0x38
    u32 cnt_concatenated_movie; ///< 0x40
    u32 num_images; ///< 0x44
    criManaImageInfo image_info[2]; ///< 0x48
    u8 unk78[52]; ///< 0x78
    s32 pic_type; ///< 0xAC
    s32 pic_flags; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 frame_data; ///< 0xB8
    s64 frame_size; ///< 0xC0
    s32 frame_idx; ///< 0xC8
    s32 frame_kind; ///< 0xCC
    u8 unkd0[8]; ///< 0xD0
};
SIZE_ASSERT(criManaFrameInfo, 216);
OFFSET_ASSERT(criManaFrameInfo, frame_no, 0);
OFFSET_ASSERT(criManaFrameInfo, frame_flags, 4);
OFFSET_ASSERT(criManaFrameInfo, width, 8);
OFFSET_ASSERT(criManaFrameInfo, height, 12);
OFFSET_ASSERT(criManaFrameInfo, disp_width, 16);
OFFSET_ASSERT(criManaFrameInfo, disp_height, 20);
OFFSET_ASSERT(criManaFrameInfo, framerate, 24);
OFFSET_ASSERT(criManaFrameInfo, framerate_n, 28);
OFFSET_ASSERT(criManaFrameInfo, framerate_d, 32);
OFFSET_ASSERT(criManaFrameInfo, total_frames_per_file, 36);
OFFSET_ASSERT(criManaFrameInfo, time, 40);
OFFSET_ASSERT(criManaFrameInfo, pts_offset, 48);
OFFSET_ASSERT(criManaFrameInfo, tunit, 56);
OFFSET_ASSERT(criManaFrameInfo, cnt_concatenated_movie, 64);
OFFSET_ASSERT(criManaFrameInfo, num_images, 68);
OFFSET_ASSERT(criManaFrameInfo, image_info, 72);
OFFSET_ASSERT(criManaFrameInfo, unk78, 120);
OFFSET_ASSERT(criManaFrameInfo, pic_type, 172);
OFFSET_ASSERT(criManaFrameInfo, pic_flags, 176);
OFFSET_ASSERT(criManaFrameInfo, unkb4, 180);
OFFSET_ASSERT(criManaFrameInfo, frame_data, 184);
OFFSET_ASSERT(criManaFrameInfo, frame_size, 192);
OFFSET_ASSERT(criManaFrameInfo, frame_idx, 200);
OFFSET_ASSERT(criManaFrameInfo, frame_kind, 204);
OFFSET_ASSERT(criManaFrameInfo, unkd0, 208);

/// Size 0x398.
struct criManaMovieInfo
{
    u32 is_playable; ///< 0x0
    s32 bitrate; ///< 0x4
    s32 max_audio_size; ///< 0x8
    s32 min_buffer_size; ///< 0xC
    u32 num_video_streams; ///< 0x10
    u32 width; ///< 0x14
    u32 height; ///< 0x18
    u32 disp_width; ///< 0x1C
    u32 disp_height; ///< 0x20
    u32 framerate; ///< 0x24
    u32 framerate_n; ///< 0x28
    u32 framerate_d; ///< 0x2C
    u32 total_frames; ///< 0x30
    u8 unk34[8]; ///< 0x34
    u32 video_codec; ///< 0x3C
    u8 unk40[12]; ///< 0x40
    u32 num_audio_streams; ///< 0x4C
    criManaAudioInfo audio_info[2]; ///< 0x50
    u8 unk80[720]; ///< 0x80
    s32 max_video_size; ///< 0x350
    s32 max_video_frames; ///< 0x354
    s32 has_alpha; ///< 0x358
    u8 unk35c[52]; ///< 0x35C
    s32 alpha_width; ///< 0x390
    s32 alpha_height; ///< 0x394
};
SIZE_ASSERT(criManaMovieInfo, 920);
OFFSET_ASSERT(criManaMovieInfo, is_playable, 0);
OFFSET_ASSERT(criManaMovieInfo, bitrate, 4);
OFFSET_ASSERT(criManaMovieInfo, max_audio_size, 8);
OFFSET_ASSERT(criManaMovieInfo, min_buffer_size, 12);
OFFSET_ASSERT(criManaMovieInfo, num_video_streams, 16);
OFFSET_ASSERT(criManaMovieInfo, width, 20);
OFFSET_ASSERT(criManaMovieInfo, height, 24);
OFFSET_ASSERT(criManaMovieInfo, disp_width, 28);
OFFSET_ASSERT(criManaMovieInfo, disp_height, 32);
OFFSET_ASSERT(criManaMovieInfo, framerate, 36);
OFFSET_ASSERT(criManaMovieInfo, framerate_n, 40);
OFFSET_ASSERT(criManaMovieInfo, framerate_d, 44);
OFFSET_ASSERT(criManaMovieInfo, total_frames, 48);
OFFSET_ASSERT(criManaMovieInfo, unk34, 52);
OFFSET_ASSERT(criManaMovieInfo, video_codec, 60);
OFFSET_ASSERT(criManaMovieInfo, unk40, 64);
OFFSET_ASSERT(criManaMovieInfo, num_audio_streams, 76);
OFFSET_ASSERT(criManaMovieInfo, audio_info, 80);
OFFSET_ASSERT(criManaMovieInfo, unk80, 128);
OFFSET_ASSERT(criManaMovieInfo, max_video_size, 848);
OFFSET_ASSERT(criManaMovieInfo, max_video_frames, 852);
OFFSET_ASSERT(criManaMovieInfo, has_alpha, 856);
OFFSET_ASSERT(criManaMovieInfo, unk35c, 860);
OFFSET_ASSERT(criManaMovieInfo, alpha_width, 912);
OFFSET_ASSERT(criManaMovieInfo, alpha_height, 916);

#ifdef __cplusplus
extern "C" {
#endif
s32 criManaPlayer_CalculateHandleWorkSizeWithConfig(s64 *a0);
char *criManaPlayer_CreateWithConfig(void *a0, s32 a1);
s64 criManaPlayer_Destroy(void *a0);
void criManaPlayer_ProcessRequest(s64 a0, s64 a1) HIDDEN;
s32 criManaPlayer_GetStatus(void *a0);
s32 criManaPlayer_CalculateWorkSizeInternal(u64 *a0, u32 *a1, u32 *a2);
void *criManaPlayer_SetPlaybackWork(s64 a0, u32 *a1, void *a2, s64 a3, u32 a4);
void criManaPlayer_CalculatePlaybackWorkSize(s64 a0, u32 *a1, u32 *a2, void *a3, s32 a4);
#ifdef __cplusplus
CriMvEasyPlayer *criManaPlayer_SetAudioTrackInfo(void *player, u32 *src, u32 *track, u32 *dst);
#else
void *criManaPlayer_SetAudioTrackInfo(void *player, u32 *src, u32 *track, u32 *dst);
#endif
s64 criManaPlayer_GetPlaybackWorkParam(s64 a0, s32 *a1, u32 *a2);
s64 criManaPlayer_SetMetaDataWorkAllocator(s64 a0, void *a1, void *a2, void *a3, CriMvMetaFlag a4);
s64 criManaPlayer_SetFile(s64 a0, void *a1, char *a2);
void criManaPlayer_StartStreamingPlayback(s64 player);
s32 criManaPlayer_GetMovieInfo(s64 a0, criManaMovieInfo *a1);
void criManaPlayer_ExecuteMain(void *a0);
s64 criManaPlayer_SyncMasterTimer(s64 a0);
s64 criManaPlayer_GetTime(s64 a0, u64 *a1, u64 *a2);
s64 criManaPlayer_ExecuteVideoProcess(s64 a0);
s64 criManaPlayer_Stop(s64 a0);
s64 criManaPlayer_StopAndWaitCompletion(s64 a0);
void criManaPlayer_Pause(void *a0, s32 a1);
s64 criManaPlayer_Loop(s64 a0, s32 a1);
s64 criManaPlayer_SetAudioTrack(s64 a0, s64 a1);
u32 *criManaPlayer_SetSpeed(s64 a0, u32 a1, u32 a2);
s64 criManaPlayer_SetVolume(s64 a0);
void criManaPlayer_Prepare(void *a0);
void criManaPlayer_Start(void *a0);
s32 criManaPlayer_ReferFrame(void *a0, criManaFrameInfo *a1);
s64 criManaPlayer_IsFrameOnTime(s64 a0, criManaFrameInfo *a1);
s64 criManaPlayer_CopyFrameToBuffersYUV(s64 a0, criManaFrameInfo *a1, void *a2);
void criManaPlayer_ConvertFrameInfoToMveasy(void *a0, void *a1, void *a2, void *a3);
s64 criManaPlayer_DiscardFrame(s64 a0, criManaFrameInfo *a1);
#ifdef __cplusplus
void criManaPlayer_SkipLateFrame(CriMvEasyPlayer *a0, s64 a1);
#else
void criManaPlayer_SkipLateFrame(void *a0, s64 a1);
#endif
s64 criManaPlayer_SetSeekPosition(s64 a0, s32 a1);
s64 criManaPlayer_SetNumberOfFramePools(s64 a0, s32 a1);
s64 criManaPlayer_GetInputBufferSize(s64 a0);
s64 criManaPlayer_GetInputBufferRemainSize(s64 a0);
#ifdef __cplusplus
}
#endif
