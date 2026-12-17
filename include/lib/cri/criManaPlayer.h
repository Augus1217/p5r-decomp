#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/nex.h"

struct criManaAudioInfo
{
    u32 codec_type;
    u32 sampling_rate;
    u32 num_channels;
    u8 unkc[12];
};
SIZE_ASSERT(criManaAudioInfo, 24);
OFFSET_ASSERT(criManaAudioInfo, codec_type, 0);
OFFSET_ASSERT(criManaAudioInfo, sampling_rate, 4);
OFFSET_ASSERT(criManaAudioInfo, num_channels, 8);
OFFSET_ASSERT(criManaAudioInfo, unkc, 12);

struct criManaFrameInfo
{
    s32 frame_no;
    u8 unk4[4];
    u32 width;
    u32 height;
    u32 disp_width;
    u32 disp_height;
    u32 framerate;
    u32 framerate_n;
    u32 framerate_d;
    u32 total_frames_per_file;
    u64 time;
    u8 unk30[8];
    u64 tunit;
    u32 cnt_concatenated_movie;
    u32 num_images;
    criManaImageInfo image_info[2];
    u8 unk78[96];
};
SIZE_ASSERT(criManaFrameInfo, 216);
OFFSET_ASSERT(criManaFrameInfo, frame_no, 0);
OFFSET_ASSERT(criManaFrameInfo, unk4, 4);
OFFSET_ASSERT(criManaFrameInfo, width, 8);
OFFSET_ASSERT(criManaFrameInfo, height, 12);
OFFSET_ASSERT(criManaFrameInfo, disp_width, 16);
OFFSET_ASSERT(criManaFrameInfo, disp_height, 20);
OFFSET_ASSERT(criManaFrameInfo, framerate, 24);
OFFSET_ASSERT(criManaFrameInfo, framerate_n, 28);
OFFSET_ASSERT(criManaFrameInfo, framerate_d, 32);
OFFSET_ASSERT(criManaFrameInfo, total_frames_per_file, 36);
OFFSET_ASSERT(criManaFrameInfo, time, 40);
OFFSET_ASSERT(criManaFrameInfo, unk30, 48);
OFFSET_ASSERT(criManaFrameInfo, tunit, 56);
OFFSET_ASSERT(criManaFrameInfo, cnt_concatenated_movie, 64);
OFFSET_ASSERT(criManaFrameInfo, num_images, 68);
OFFSET_ASSERT(criManaFrameInfo, image_info, 72);
OFFSET_ASSERT(criManaFrameInfo, unk78, 120);

struct criManaMovieInfo
{
    u32 is_playable;
    u8 unk4[12];
    u32 num_video_streams;
    u32 width;
    u32 height;
    u32 disp_width;
    u32 disp_height;
    u32 framerate;
    u32 framerate_n;
    u32 framerate_d;
    u32 total_frames;
    u8 unk34[8];
    u32 video_codec;
    u8 unk40[12];
    u32 num_audio_streams;
    criManaAudioInfo audio_info[2];
    u8 unk80[792];
};
SIZE_ASSERT(criManaMovieInfo, 920);
OFFSET_ASSERT(criManaMovieInfo, is_playable, 0);
OFFSET_ASSERT(criManaMovieInfo, unk4, 4);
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

#ifdef __cplusplus
extern "C" {
#endif
s64 criManaPlayer_CalculateHandleWorkSizeWithConfig(s64 *a0);
char *criManaPlayer_CreateWithConfig(void *a0, s32 a1);
s64 criManaPlayer_Destroy(void *a0);
void criManaPlayer_ProcessRequest(s64 a0, s64 a1);
s32 criManaPlayer_GetStatus(void *a0);
s64 criManaPlayer_CalculateWorkSizeInternal(u64 *a0, u32 *a1, u32 *a2);
void *criManaPlayer_SetPlaybackWork(s64 a0, u32 *a1, void *a2, s64 a3, u32 a4);
void criManaPlayer_CalculatePlaybackWorkSize(s64 a0, u32 *a1, u32 *a2, void *a3, s32 a4);
CriMvEasyPlayer *criManaPlayer_SetAudioTrackInfo(void *player, u32 *src, u32 *track, u32 *dst);
s64 criManaPlayer_GetPlaybackWorkParam(s64 a0, s32 *a1, u32 *a2);
s64 criManaPlayer_SetMetaDataWorkAllocator(s64 a0, void *a1, void *a2, void *a3, CriMvMetaFlag a4);
s64 criManaPlayer_SetFile(s64 a0, void *a1, char *a2);
void criManaPlayer_StartStreamingPlayback(s64 player);
s64 criManaPlayer_GetMovieInfo(s64 a0, criManaMovieInfo *a1);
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
void criManaPlayer_SkipLateFrame(CriMvEasyPlayer *a0, s64 a1);
s64 criManaPlayer_SetSeekPosition(s64 a0, s32 a1);
s64 criManaPlayer_SetNumberOfFramePools(s64 a0, s32 a1);
s64 criManaPlayer_GetInputBufferSize(s64 a0);
s64 criManaPlayer_GetInputBufferRemainSize(s64 a0);
#ifdef __cplusplus
}
#endif
