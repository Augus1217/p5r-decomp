#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x7E8.
class CriMvEasyPlayer
{
public:
    enum MovieEventSyncMode : u32
    {
    };
    enum TimerType : u32
    {
    };
    struct Config;
    /// Size 0x8.
    struct Config
    {
        u8 m_unk0[4]; ///< 0x0
        s32 buf_count; ///< 0x4
    };
    s64 vtable; ///< 0x0
    s64 ply; ///< 0x8
    s64 heap; ///< 0x10
    s32 state; ///< 0x18
    s32 streaming_ready; ///< 0x1C
    u8 m_unk20[16]; ///< 0x20
    s64 start_offset; ///< 0x30
    s64 end_offset; ///< 0x38
    u8 m_unk40[12]; ///< 0x40
    s32 time_base_den; ///< 0x4C
    u8 m_unk50[8]; ///< 0x50
    s32 time_base_num; ///< 0x58
    u8 m_unk5c[32]; ///< 0x5C
    s32 is_started; ///< 0x7C
    s32 sound_id; ///< 0x80
    u8 m_unk84[772]; ///< 0x84
    s32 audio_track_index; ///< 0x388
    s32 video_track_index; ///< 0x38C
    u8 m_unk390[64]; ///< 0x390
    s32 is_enabled; ///< 0x3D0
    u8 m_unk3d4[4]; ///< 0x3D4
    s64 stream_info; ///< 0x3D8
    s64 frame_no; ///< 0x3E0
    s64 start_time; ///< 0x3E8
    s64 end_time; ///< 0x3F0
    s64 total_frames; ///< 0x3F8
    s64 last_frame; ///< 0x400
    s64 last_time; ///< 0x408
    s64 frame_time; ///< 0x410
    s64 frame_pos; ///< 0x418
    s64 pts; ///< 0x420
    s64 dts; ///< 0x428
    s64 duration; ///< 0x430
    s64 start_pts; ///< 0x438
    s64 end_pts; ///< 0x440
    s64 pause_time; ///< 0x448
    s64 resume_time; ///< 0x450
    s64 buf_start; ///< 0x458
    s64 buf_end; ///< 0x460
    s64 read_off; ///< 0x468
    s64 write_off; ///< 0x470
    s64 sample_pos; ///< 0x478
    s64 sample_count; ///< 0x480
    s64 sample_rate; ///< 0x488
    s64 chunk_pos; ///< 0x490
    s64 chunk_size; ///< 0x498
    s64 skip_count; ///< 0x4A0
    s64 skip_time; ///< 0x4A8
    u8 m_unk4b0[72]; ///< 0x4B0
    s64 sound_if; ///< 0x4F8
    s64 audio_if; ///< 0x500
    s64 video_if; ///< 0x508
    s64 subtitle_if; ///< 0x510
    s64 display_if; ///< 0x518
    s64 status; ///< 0x520
    s64 flags; ///< 0x528
    s64 seek_state; ///< 0x530
    s32 stream_state; ///< 0x538
    u8 m_unk53c[4]; ///< 0x53C
    s64 frame_rate_num; ///< 0x540
    s64 frame_rate_den; ///< 0x548
    s64 play_pos; ///< 0x550
    s64 end_pos; ///< 0x558
    s64 input_chunk; ///< 0x560
    s32 lead_limit; ///< 0x568
    u8 m_unk56c[4]; ///< 0x56C
    s64 prepare_state; ///< 0x570
    s32 is_looping; ///< 0x578
    u8 m_unk57c[4]; ///< 0x57C
    s64 seek_base; ///< 0x580
    s64 seek_scale; ///< 0x588
    s64 seek_base_prev; ///< 0x590
    s64 seek_scale_prev; ///< 0x598
    s64 rate_num; ///< 0x5A0
    s64 rate_den; ///< 0x5A8
    s64 volume; ///< 0x5B0
    s64 mix_level; ///< 0x5B8
    s32 last_error; ///< 0x5C0
    u8 pad_5c4[4]; ///< 0x5C4
    s64 stop_pos; ///< 0x5C8
    s64 audio_pos; ///< 0x5D0
    s64 audio_channel; ///< 0x5D8
    s64 audio_track; ///< 0x5E0
    s32 decode_id; ///< 0x5E8
    u8 pad_5ec[4]; ///< 0x5EC
    s64 sound_handles; ///< 0x5F0
    s32 video_handle; ///< 0x5F8
    u8 pad_5fc[4]; ///< 0x5FC
    s64 seek_count; ///< 0x600
    s32 pause_count; ///< 0x608
    u8 pad_60c[4]; ///< 0x60C
    s64 open_count; ///< 0x610
    s64 close_count; ///< 0x618
    s64 wait_count; ///< 0x620
    s64 retry_count; ///< 0x628
    s64 skip_flags; ///< 0x630
    s64 err_flags; ///< 0x638
    s64 req_flags; ///< 0x640
    s64 work_buf; ///< 0x648
    s64 buf_state; ///< 0x650
    s64 next_player; ///< 0x658
    s32 owner; ///< 0x660
    s32 m_unk654; ///< 0x664
    s64 mode; ///< 0x668
    s64 phase; ///< 0x670
    s64 offset; ///< 0x678
    s64 path; ///< 0x680
    s32 base_offset; ///< 0x688
    u8 m_unk67c[4]; ///< 0x68C
    s64 source_id; ///< 0x690
    s64 input_addr; ///< 0x698
    s64 input_size; ///< 0x6A0
    s64 read_count; ///< 0x6A8
    s32 callback; ///< 0x6B0
    s32 m_unk6a4; ///< 0x6B4
    s32 callback_arg; ///< 0x6B8
    s32 m_unk6ac; ///< 0x6BC
    s64 frame_callback; ///< 0x6C0
    s64 frame_callback_arg; ///< 0x6C8
    s64 seek_pos; ///< 0x6D0
    s64 time_offset; ///< 0x6D8
    s32 copy_func; ///< 0x6E0
    u8 m_unk6d4[4]; ///< 0x6E4
    s64 copy_arg; ///< 0x6E8
    s64 is_seeking; ///< 0x6F0
    s64 read_pos; ///< 0x6F8
    s32 elapsed; ///< 0x700
    u8 m_unk6f4[4]; ///< 0x704
    s64 write_pos; ///< 0x708
    s32 queue_head; ///< 0x710
    u8 m_unk704[4]; ///< 0x714
    s64 queue_tail; ///< 0x718
    s64 queue_count; ///< 0x720
    s64 queue_pos; ///< 0x728
    s64 wait_seq; ///< 0x730
    s64 done_seq; ///< 0x738
    s64 max_time; ///< 0x740
    s64 lock_state; ///< 0x748
    s64 lock; ///< 0x750
    void *notify_func; ///< 0x758
    s64 notify_arg; ///< 0x760
    s64 allocator; ///< 0x768
    s64 alloc_size; ///< 0x770
    s64 m_unk768; ///< 0x778
    s32 work_heap; ///< 0x780
    u8 m_unk774[4]; ///< 0x784
    _criheap_struct *audio_heap; ///< 0x788
    s64 sub_state; ///< 0x790
    s64 crit_sec; ///< 0x798
    s32 scratch; ///< 0x7A0
    u8 m_unk794; ///< 0x7A4
    u8 m_unk795[3]; ///< 0x7A5
    s64 fade_state; ///< 0x7A8
    s64 gain; ///< 0x7B0
    s32 is_muted; ///< 0x7B8
    u8 pad_7bc[4]; ///< 0x7BC
    s64 active_flags; ///< 0x7C0
    s64 m_unk7b4; ///< 0x7C8
    s32 m_unk7bc; ///< 0x7D0
    s32 m_unk7c0; ///< 0x7D4
    s32 m_unk7c4; ///< 0x7D8
    u8 pad_7dc[4]; ///< 0x7DC
    s64 m_unk7c8; ///< 0x7E0

    s64 IsNextFrameOnTime(CriError &a0);
    s64 updateGetFrameInfo(s32 a0, s32 a1, s32 a2, u64 a3, u64 a4);
    void SetCompareFrameTimeCallback(s32 (*a0)(CriMvEasyPlayer *, CriMvFrameInfo *, u64, u64, void *), void *a1, CriError &a2);
    s64 compareFrameTimeFluctuation(CriMvEasyPlayer *a0, CriMvFrameInfo *a1, u64 a2, u64 a3, void *a4);
    u64 ReferFrame(CriMvFrameInfo &a0, CriError &a1);
    u64 IsFrameOnTime(CriMvFrameInfo const*a0, CriError &a1);
    u64 LockFrameYUVBuffersWithAlpha(CriMvYuvBuffers &a0, CriMvFrameInfo &a1, CriMvAlphaFrameInfo &a2, CriError &a3);
    s64 UnlockFrameBufferWithAlpha(CriMvFrameInfo *a0, CriMvAlphaFrameInfo *a1, CriError &a2);
    s64 CopyFrameToBufferARGB32(u8 *a0, u32 a1, u32 a2, CriMvYuvBuffers const*a3, CriMvFrameInfo const*a4, CriMvAlphaFrameInfo const*a5, CriError &a6);
    s64 CopyFrameToBuffersYUV(CriMvYuvBuffers *a0, CriMvFrameInfo const*a1, CriMvAlphaFrameInfo const*a2, CriError &a3);
    static s32 CalcHandleWorkSize(CriMvEasyPlayer::Config &a0, CriError &a1);
    u64 Destroy(CriError &a0);
    s64 initializeHandleParameters();
    s32 CalcPlaybackWorkSize(CriMvStreamingParameters const*a0, CriError &a1);
    s32 GetStreamingParameters(CriMvStreamingParameters &a0, CriError &a1);
    void SetPlaybackWork(void *a0, s32 a1, CriError &a2);
    s64 SetMetaDataWorkAllocator(void * (*a0)(void *, u32), void (*a1)(void *, void *), void *a2, CriMvMetaFlag a3);
    void SetCuePointCallback(CriMvEasyPlayer *a0, void *a1, void *a2, CriError *a3);
    void SetStopCompleteCallback(void (*a0)(CriMvEasyPlayer *, void *), void *a1, CriError &a2);
    void ReleasePlaybackWork(CriError &a0);
    static s64 crimveasy_SupplyPcmDataByFloat32(void *a0, u32 a1, f32 **a2, u32 a3);
    static s64 crimveasy_SupplyPcmDataBySint16(void *a0, u32 a1, s16 **a2, u32 a3);
    s32 ClearAudioBuffers32(u32 numBuffers, void **buffers, u32 numSamples);
    s32 ClearAudioBuffers16(u32 numBuffers, void **buffers, u32 numSamples);
    s64 crimveasy_SupplyExtraAudioDataBySint16(void *a0, u32 a1, s16 **a2, u32 a3);
    u64 Update(CriError &a0);
    s64 executeUpdate(CriError &a0);
    s64 supplyDataFromStreamer();
    s32 isCompleteStopModules();
    s64 tryCleanupModules(CriMvPlyStatus a0);
    s64 executeFileOpenServer();
    s64 executeCuePointServer();
    s64 executeWaitStatusServer(CriError &a0);
    s64 executeFileReadServer();
    s64 surveilTerminationInput();
    s64 allocAndCreateModules();
    s64 crimveasy_SetSeekInfo();
    s32 GetMasterTimer(CriError &a0);
    s64 GetTime(u64 &a0, u64 &a1, CriError &a2);
    u64 freeAndDestroyModules();
    s64 SyncMasterTimer(CriError &a0);
    s64 getAudioTime(u64 &a0, u64 &a1, u64 a2, u64 a3);
    s32 ExecuteDecode(CriError &a0);
    s64 SetFile(char const*a0, CriError &a1);
    u64 startInputAndDecoding();
    void Prepare(CriError &a0);
    void Start(CriError &a0);
    s64 Stop(CriError &a0);
    u64 Pause(s32 a0, CriError &a1);
    s64 SetMasterTimer(CriMvEasyPlayer::TimerType a0, CriError &a1);
    s64 SetMovieEventSyncMode(CriMvEasyPlayer::MovieEventSyncMode a0, CriError &a1);
    s64 SetBufferingTime(f32 a0, CriError &a1);
    s64 SetReloadThresholdTime(f32 a0, CriError &a1);
    void GetInputBufferInfo(CriMvInputBufferInfo &a0, CriError &a1);
    s32 GetMinBufferSize(CriError &a0);
    s32 GetSeekPosition(CriError &a0);
    void SetReadBufferSize(u32 a0, CriError &a1);
    void GetUsrCapacityOfPictureSize(s32 *a0, s32 *a1);
    void GetMaxMovieSize(u32 *a0, u32 *a1);
    s32 PlaybackResourceAllocated() const;
    s32 CanReusePlaybackResource(CriMvStreamingParameters const*a0) const;
    s64 GetReusePlaybackResourceFlag() const;
    s32 GetMovieInfo(CriMvStreamingParameters &a0, CriError &a1);
    s32 attachAdditionalAudioInterface(CriMvSoundInterface *a0, s32 a1);
    void DetachSubAudioInterface(CriError &a0);
    u64 GetSubAudioTrack(CriError &a0);
    void DetachExtraAudioInterface(CriError &a0);
    s32 GetExtraAudioTrack(CriError &a0);
    s32 IsCuePointCallbackSet(CriError &a0);
    ~CriMvEasyPlayer();
};
SIZE_ASSERT(CriMvEasyPlayer, 2024);
OFFSET_ASSERT(CriMvEasyPlayer, vtable, 0);
OFFSET_ASSERT(CriMvEasyPlayer, ply, 8);
OFFSET_ASSERT(CriMvEasyPlayer, heap, 16);
OFFSET_ASSERT(CriMvEasyPlayer, state, 24);
OFFSET_ASSERT(CriMvEasyPlayer, streaming_ready, 28);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk20, 32);
OFFSET_ASSERT(CriMvEasyPlayer, start_offset, 48);
OFFSET_ASSERT(CriMvEasyPlayer, end_offset, 56);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk40, 64);
OFFSET_ASSERT(CriMvEasyPlayer, time_base_den, 76);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk50, 80);
OFFSET_ASSERT(CriMvEasyPlayer, time_base_num, 88);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk5c, 92);
OFFSET_ASSERT(CriMvEasyPlayer, is_started, 124);
OFFSET_ASSERT(CriMvEasyPlayer, sound_id, 128);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk84, 132);
OFFSET_ASSERT(CriMvEasyPlayer, audio_track_index, 904);
OFFSET_ASSERT(CriMvEasyPlayer, video_track_index, 908);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk390, 912);
OFFSET_ASSERT(CriMvEasyPlayer, is_enabled, 976);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk3d4, 980);
OFFSET_ASSERT(CriMvEasyPlayer, stream_info, 984);
OFFSET_ASSERT(CriMvEasyPlayer, frame_no, 992);
OFFSET_ASSERT(CriMvEasyPlayer, start_time, 1000);
OFFSET_ASSERT(CriMvEasyPlayer, end_time, 1008);
OFFSET_ASSERT(CriMvEasyPlayer, total_frames, 1016);
OFFSET_ASSERT(CriMvEasyPlayer, last_frame, 1024);
OFFSET_ASSERT(CriMvEasyPlayer, last_time, 1032);
OFFSET_ASSERT(CriMvEasyPlayer, frame_time, 1040);
OFFSET_ASSERT(CriMvEasyPlayer, frame_pos, 1048);
OFFSET_ASSERT(CriMvEasyPlayer, pts, 1056);
OFFSET_ASSERT(CriMvEasyPlayer, dts, 1064);
OFFSET_ASSERT(CriMvEasyPlayer, duration, 1072);
OFFSET_ASSERT(CriMvEasyPlayer, start_pts, 1080);
OFFSET_ASSERT(CriMvEasyPlayer, end_pts, 1088);
OFFSET_ASSERT(CriMvEasyPlayer, pause_time, 1096);
OFFSET_ASSERT(CriMvEasyPlayer, resume_time, 1104);
OFFSET_ASSERT(CriMvEasyPlayer, buf_start, 1112);
OFFSET_ASSERT(CriMvEasyPlayer, buf_end, 1120);
OFFSET_ASSERT(CriMvEasyPlayer, read_off, 1128);
OFFSET_ASSERT(CriMvEasyPlayer, write_off, 1136);
OFFSET_ASSERT(CriMvEasyPlayer, sample_pos, 1144);
OFFSET_ASSERT(CriMvEasyPlayer, sample_count, 1152);
OFFSET_ASSERT(CriMvEasyPlayer, sample_rate, 1160);
OFFSET_ASSERT(CriMvEasyPlayer, chunk_pos, 1168);
OFFSET_ASSERT(CriMvEasyPlayer, chunk_size, 1176);
OFFSET_ASSERT(CriMvEasyPlayer, skip_count, 1184);
OFFSET_ASSERT(CriMvEasyPlayer, skip_time, 1192);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk4b0, 1200);
OFFSET_ASSERT(CriMvEasyPlayer, sound_if, 1272);
OFFSET_ASSERT(CriMvEasyPlayer, audio_if, 1280);
OFFSET_ASSERT(CriMvEasyPlayer, video_if, 1288);
OFFSET_ASSERT(CriMvEasyPlayer, subtitle_if, 1296);
OFFSET_ASSERT(CriMvEasyPlayer, display_if, 1304);
OFFSET_ASSERT(CriMvEasyPlayer, status, 1312);
OFFSET_ASSERT(CriMvEasyPlayer, flags, 1320);
OFFSET_ASSERT(CriMvEasyPlayer, seek_state, 1328);
OFFSET_ASSERT(CriMvEasyPlayer, stream_state, 1336);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk53c, 1340);
OFFSET_ASSERT(CriMvEasyPlayer, frame_rate_num, 1344);
OFFSET_ASSERT(CriMvEasyPlayer, frame_rate_den, 1352);
OFFSET_ASSERT(CriMvEasyPlayer, play_pos, 1360);
OFFSET_ASSERT(CriMvEasyPlayer, end_pos, 1368);
OFFSET_ASSERT(CriMvEasyPlayer, input_chunk, 1376);
OFFSET_ASSERT(CriMvEasyPlayer, lead_limit, 1384);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk56c, 1388);
OFFSET_ASSERT(CriMvEasyPlayer, prepare_state, 1392);
OFFSET_ASSERT(CriMvEasyPlayer, is_looping, 1400);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk57c, 1404);
OFFSET_ASSERT(CriMvEasyPlayer, seek_base, 1408);
OFFSET_ASSERT(CriMvEasyPlayer, seek_scale, 1416);
OFFSET_ASSERT(CriMvEasyPlayer, seek_base_prev, 1424);
OFFSET_ASSERT(CriMvEasyPlayer, seek_scale_prev, 1432);
OFFSET_ASSERT(CriMvEasyPlayer, rate_num, 1440);
OFFSET_ASSERT(CriMvEasyPlayer, rate_den, 1448);
OFFSET_ASSERT(CriMvEasyPlayer, volume, 1456);
OFFSET_ASSERT(CriMvEasyPlayer, mix_level, 1464);
OFFSET_ASSERT(CriMvEasyPlayer, last_error, 1472);
OFFSET_ASSERT(CriMvEasyPlayer, stop_pos, 1480);
OFFSET_ASSERT(CriMvEasyPlayer, audio_pos, 1488);
OFFSET_ASSERT(CriMvEasyPlayer, audio_channel, 1496);
OFFSET_ASSERT(CriMvEasyPlayer, audio_track, 1504);
OFFSET_ASSERT(CriMvEasyPlayer, decode_id, 1512);
OFFSET_ASSERT(CriMvEasyPlayer, sound_handles, 1520);
OFFSET_ASSERT(CriMvEasyPlayer, video_handle, 1528);
OFFSET_ASSERT(CriMvEasyPlayer, seek_count, 1536);
OFFSET_ASSERT(CriMvEasyPlayer, pause_count, 1544);
OFFSET_ASSERT(CriMvEasyPlayer, open_count, 1552);
OFFSET_ASSERT(CriMvEasyPlayer, close_count, 1560);
OFFSET_ASSERT(CriMvEasyPlayer, wait_count, 1568);
OFFSET_ASSERT(CriMvEasyPlayer, retry_count, 1576);
OFFSET_ASSERT(CriMvEasyPlayer, skip_flags, 1584);
OFFSET_ASSERT(CriMvEasyPlayer, err_flags, 1592);
OFFSET_ASSERT(CriMvEasyPlayer, req_flags, 1600);
OFFSET_ASSERT(CriMvEasyPlayer, work_buf, 1608);
OFFSET_ASSERT(CriMvEasyPlayer, buf_state, 1616);
OFFSET_ASSERT(CriMvEasyPlayer, next_player, 1624);
OFFSET_ASSERT(CriMvEasyPlayer, owner, 1632);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk654, 1636);
OFFSET_ASSERT(CriMvEasyPlayer, mode, 1640);
OFFSET_ASSERT(CriMvEasyPlayer, phase, 1648);
OFFSET_ASSERT(CriMvEasyPlayer, offset, 1656);
OFFSET_ASSERT(CriMvEasyPlayer, path, 1664);
OFFSET_ASSERT(CriMvEasyPlayer, base_offset, 1672);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk67c, 1676);
OFFSET_ASSERT(CriMvEasyPlayer, source_id, 1680);
OFFSET_ASSERT(CriMvEasyPlayer, input_addr, 1688);
OFFSET_ASSERT(CriMvEasyPlayer, input_size, 1696);
OFFSET_ASSERT(CriMvEasyPlayer, read_count, 1704);
OFFSET_ASSERT(CriMvEasyPlayer, callback, 1712);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk6a4, 1716);
OFFSET_ASSERT(CriMvEasyPlayer, callback_arg, 1720);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk6ac, 1724);
OFFSET_ASSERT(CriMvEasyPlayer, frame_callback, 1728);
OFFSET_ASSERT(CriMvEasyPlayer, frame_callback_arg, 1736);
OFFSET_ASSERT(CriMvEasyPlayer, seek_pos, 1744);
OFFSET_ASSERT(CriMvEasyPlayer, time_offset, 1752);
OFFSET_ASSERT(CriMvEasyPlayer, copy_func, 1760);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk6d4, 1764);
OFFSET_ASSERT(CriMvEasyPlayer, copy_arg, 1768);
OFFSET_ASSERT(CriMvEasyPlayer, is_seeking, 1776);
OFFSET_ASSERT(CriMvEasyPlayer, read_pos, 1784);
OFFSET_ASSERT(CriMvEasyPlayer, elapsed, 1792);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk6f4, 1796);
OFFSET_ASSERT(CriMvEasyPlayer, write_pos, 1800);
OFFSET_ASSERT(CriMvEasyPlayer, queue_head, 1808);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk704, 1812);
OFFSET_ASSERT(CriMvEasyPlayer, queue_tail, 1816);
OFFSET_ASSERT(CriMvEasyPlayer, queue_count, 1824);
OFFSET_ASSERT(CriMvEasyPlayer, queue_pos, 1832);
OFFSET_ASSERT(CriMvEasyPlayer, wait_seq, 1840);
OFFSET_ASSERT(CriMvEasyPlayer, done_seq, 1848);
OFFSET_ASSERT(CriMvEasyPlayer, max_time, 1856);
OFFSET_ASSERT(CriMvEasyPlayer, lock_state, 1864);
OFFSET_ASSERT(CriMvEasyPlayer, lock, 1872);
OFFSET_ASSERT(CriMvEasyPlayer, notify_func, 1880);
OFFSET_ASSERT(CriMvEasyPlayer, notify_arg, 1888);
OFFSET_ASSERT(CriMvEasyPlayer, allocator, 1896);
OFFSET_ASSERT(CriMvEasyPlayer, alloc_size, 1904);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk768, 1912);
OFFSET_ASSERT(CriMvEasyPlayer, work_heap, 1920);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk774, 1924);
OFFSET_ASSERT(CriMvEasyPlayer, audio_heap, 1928);
OFFSET_ASSERT(CriMvEasyPlayer, sub_state, 1936);
OFFSET_ASSERT(CriMvEasyPlayer, crit_sec, 1944);
OFFSET_ASSERT(CriMvEasyPlayer, scratch, 1952);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk794, 1956);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk795, 1957);
OFFSET_ASSERT(CriMvEasyPlayer, fade_state, 1960);
OFFSET_ASSERT(CriMvEasyPlayer, gain, 1968);
OFFSET_ASSERT(CriMvEasyPlayer, is_muted, 1976);
OFFSET_ASSERT(CriMvEasyPlayer, active_flags, 1984);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk7b4, 1992);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk7bc, 2000);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk7c0, 2004);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk7c4, 2008);
OFFSET_ASSERT(CriMvEasyPlayer, m_unk7c8, 2016);
SIZE_ASSERT(CriMvEasyPlayer::Config, 8);
OFFSET_ASSERT(CriMvEasyPlayer::Config, m_unk0, 0);
OFFSET_ASSERT(CriMvEasyPlayer::Config, buf_count, 4);

/// Size 0x40.
struct CriMvFrameInfo
{
    s64 buf; ///< 0x0
    s32 frame_no; ///< 0x8
    s32 width; ///< 0xC
    s32 height; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 disp_width; ///< 0x18
    s32 disp_height; ///< 0x1C
    s32 framerate; ///< 0x20
    s32 framerate_n; ///< 0x24
    s32 framerate_d; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 time; ///< 0x30
    s64 tunit; ///< 0x38
};
SIZE_ASSERT(CriMvFrameInfo, 64);
OFFSET_ASSERT(CriMvFrameInfo, buf, 0);
OFFSET_ASSERT(CriMvFrameInfo, frame_no, 8);
OFFSET_ASSERT(CriMvFrameInfo, width, 12);
OFFSET_ASSERT(CriMvFrameInfo, height, 16);
OFFSET_ASSERT(CriMvFrameInfo, m_unk14, 20);
OFFSET_ASSERT(CriMvFrameInfo, disp_width, 24);
OFFSET_ASSERT(CriMvFrameInfo, disp_height, 28);
OFFSET_ASSERT(CriMvFrameInfo, framerate, 32);
OFFSET_ASSERT(CriMvFrameInfo, framerate_n, 36);
OFFSET_ASSERT(CriMvFrameInfo, framerate_d, 40);
OFFSET_ASSERT(CriMvFrameInfo, m_unk2c, 44);
OFFSET_ASSERT(CriMvFrameInfo, time, 48);
OFFSET_ASSERT(CriMvFrameInfo, tunit, 56);

/// Size 0x8.
struct CriMvSoundInterface
{
    s64 vtable; ///< 0x0
};
SIZE_ASSERT(CriMvSoundInterface, 8);
OFFSET_ASSERT(CriMvSoundInterface, vtable, 0);

/// Size 0x3A8.
struct CriMvStreamingParameters
{
    s32 track_playable; ///< 0x0
    s32 bitrate_scale; ///< 0x4
    s32 bitrate_bits; ///< 0x8
    s32 max_audio_size; ///< 0xC
    s32 min_buffer_size; ///< 0x10
    s32 max_video_frame_size; ///< 0x14
    s32 num_video_streams; ///< 0x18
    s32 num_audio_streams; ///< 0x1C
    s32 max_video_size; ///< 0x20
    u8 m_unk24[8]; ///< 0x24
    s32 seek_flags; ///< 0x2C
    u8 m_unk30[4]; ///< 0x30
    s32 video_buf_size; ///< 0x34
    s32 seek_offset; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 seek_pos; ///< 0x40
    u8 m_unk48[4]; ///< 0x48
    s32 num_text_streams; ///< 0x4C
    u8 m_unk50[8]; ///< 0x50
    s32 num_subtitle_streams; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s32 num_video_tracks; ///< 0x60
    s32 target_track; ///< 0x64
    u8 m_unk68[768]; ///< 0x68
    s32 video_size; ///< 0x368
    u8 m_unk36c[4]; ///< 0x36C
    s32 num_video_frames; ///< 0x370
    s32 has_alpha; ///< 0x374
    s32 max_alpha_size; ///< 0x378
    s32 max_text_size; ///< 0x37C
    u8 m_unk380[24]; ///< 0x380
    s32 alpha_frame_size; ///< 0x398
    s32 is_looping; ///< 0x39C
    u8 m_unk3a0[4]; ///< 0x3A0
    s32 num_alpha_streams; ///< 0x3A4
};
SIZE_ASSERT(CriMvStreamingParameters, 936);
OFFSET_ASSERT(CriMvStreamingParameters, track_playable, 0);
OFFSET_ASSERT(CriMvStreamingParameters, bitrate_scale, 4);
OFFSET_ASSERT(CriMvStreamingParameters, bitrate_bits, 8);
OFFSET_ASSERT(CriMvStreamingParameters, max_audio_size, 12);
OFFSET_ASSERT(CriMvStreamingParameters, min_buffer_size, 16);
OFFSET_ASSERT(CriMvStreamingParameters, max_video_frame_size, 20);
OFFSET_ASSERT(CriMvStreamingParameters, num_video_streams, 24);
OFFSET_ASSERT(CriMvStreamingParameters, num_audio_streams, 28);
OFFSET_ASSERT(CriMvStreamingParameters, max_video_size, 32);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk24, 36);
OFFSET_ASSERT(CriMvStreamingParameters, seek_flags, 44);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk30, 48);
OFFSET_ASSERT(CriMvStreamingParameters, video_buf_size, 52);
OFFSET_ASSERT(CriMvStreamingParameters, seek_offset, 56);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk3c, 60);
OFFSET_ASSERT(CriMvStreamingParameters, seek_pos, 64);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk48, 72);
OFFSET_ASSERT(CriMvStreamingParameters, num_text_streams, 76);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk50, 80);
OFFSET_ASSERT(CriMvStreamingParameters, num_subtitle_streams, 88);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk5c, 92);
OFFSET_ASSERT(CriMvStreamingParameters, num_video_tracks, 96);
OFFSET_ASSERT(CriMvStreamingParameters, target_track, 100);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk68, 104);
OFFSET_ASSERT(CriMvStreamingParameters, video_size, 872);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk36c, 876);
OFFSET_ASSERT(CriMvStreamingParameters, num_video_frames, 880);
OFFSET_ASSERT(CriMvStreamingParameters, has_alpha, 884);
OFFSET_ASSERT(CriMvStreamingParameters, max_alpha_size, 888);
OFFSET_ASSERT(CriMvStreamingParameters, max_text_size, 892);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk380, 896);
OFFSET_ASSERT(CriMvStreamingParameters, alpha_frame_size, 920);
OFFSET_ASSERT(CriMvStreamingParameters, is_looping, 924);
OFFSET_ASSERT(CriMvStreamingParameters, m_unk3a0, 928);
OFFSET_ASSERT(CriMvStreamingParameters, num_alpha_streams, 932);

extern "C" {
u64 *criMvEasyPlayer_Create(CriMv *a0, s32 a1, s64 a2, s64 a3, s64 a4, s64 a5, u32 *a6);
s32 criMvEasyPlayer_GetStatus(s64 a0, u32 *a1);
s64 criMvEasyPlayer_GetSubWave32(u64 a0, u32 a1, void **a2, u32 a3);
s64 criMvEasyPlayer_Start(s64 a0, u32 *a1);
s64 criMvEasyPlayer_AttachExtraAudio(CriMvEasyPlayer *a0, CriMvSoundInterface *a1, u32 *a2);
s64 criMvEasyPlayer_AttachSubAudio(CriMvEasyPlayer *a0, CriMvSoundInterface *a1, u32 *a2);
s32 criMv_ParseHexKey(s64 a0, s32 a1, u8 *a2);
}
