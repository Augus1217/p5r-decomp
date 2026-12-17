#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
struct CriAtomVoiceConfigTag
{
    s32 server_frequency; ///< 0x0
    s32 mode; ///< 0x4
    s32 sampling_rate; ///< 0x8
    s32 num_packets; ///< 0xC
    s32 flags; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 buffer_base; ///< 0x18
    s64 buffer_size; ///< 0x20
};
SIZE_ASSERT(CriAtomVoiceConfigTag, 40);
OFFSET_ASSERT(CriAtomVoiceConfigTag, server_frequency, 0);
OFFSET_ASSERT(CriAtomVoiceConfigTag, mode, 4);
OFFSET_ASSERT(CriAtomVoiceConfigTag, sampling_rate, 8);
OFFSET_ASSERT(CriAtomVoiceConfigTag, num_packets, 12);
OFFSET_ASSERT(CriAtomVoiceConfigTag, flags, 16);
OFFSET_ASSERT(CriAtomVoiceConfigTag, m_unk14, 20);
OFFSET_ASSERT(CriAtomVoiceConfigTag, buffer_base, 24);
OFFSET_ASSERT(CriAtomVoiceConfigTag, buffer_size, 32);

/// Size 0x3C0.
class CriManaSoundAtomVoice
{
public:
    s64 voice_base; ///< 0x0
    s64 ext_base; ///< 0x8
    s32 is_active; ///< 0x10
    s8 is_enabled; ///< 0x14
    u8 m_unk15[3]; ///< 0x15
    s64 lock; ///< 0x18
    u8 m_unk20[72]; ///< 0x20
    s64 heap; ///< 0x68
    u8 m_unk70[312]; ///< 0x70
    s64 packet_front; ///< 0x1A8
    s64 packet_mid; ///< 0x1B0
    s64 packet_rear; ///< 0x1B8
    s64 sjx; ///< 0x1C0
    u8 m_unk1c8[96]; ///< 0x1C8
    s64 atom_voice; ///< 0x228
    s64 voice_buffer; ///< 0x230
    s64 list_node; ///< 0x238
    s64 list_prev; ///< 0x240
    s64 sampling_rate; ///< 0x248
    s32 state; ///< 0x250
    u8 m_unk254[4]; ///< 0x254
    s64 total_samples; ///< 0x258
    s64 data_base; ///< 0x260
    s64 data_offsets; ///< 0x268
    s32 frame_size; ///< 0x270
    u8 pad_274[4]; ///< 0x274
    s64 scale; ///< 0x278
    s32 pan; ///< 0x280
    u8 pad_284[4]; ///< 0x284
    s64 flags; ///< 0x288
    s64 voice_type; ///< 0x290
    s64 bus_id; ///< 0x298
    s32 timer; ///< 0x2A0
    u8 m_unk29c[4]; ///< 0x2A4
    s64 work_buffer; ///< 0x2A8
    s64 sample_pos; ///< 0x2B0
    s64 time_scale; ///< 0x2B8
    s64 mode; ///< 0x2C0
    s32 m_unk2c0; ///< 0x2C8
    u8 m_unk2c4[136]; ///< 0x2CC
    s32 play_state; ///< 0x354
    s16 bus_no; ///< 0x358
    u8 m_unk35a_[2]; ///< 0x35A
    s32 send_level; ///< 0x35C
    u16 send_mode; ///< 0x360
    u8 m_unk35a[2]; ///< 0x362
    s32 send_bus; ///< 0x364
    s32 aux_level; ///< 0x368
    u16 aux_mode; ///< 0x36C
    u8 m_unk366[2]; ///< 0x36E
    s32 aux_bus; ///< 0x370
    s32 dsp_level; ///< 0x374
    u16 dsp_mode; ///< 0x378
    u8 m_unk372[2]; ///< 0x37A
    s32 dsp_bus; ///< 0x37C
    s32 fx_level; ///< 0x380
    u16 fx_mode; ///< 0x384
    u8 m_unk37e[2]; ///< 0x386
    s32 fx_bus; ///< 0x388
    s32 rev_level; ///< 0x38C
    u16 rev_mode; ///< 0x390
    u8 m_unk38a[2]; ///< 0x392
    s32 rev_bus; ///< 0x394
    s32 eq_level; ///< 0x398
    u16 eq_mode; ///< 0x39C
    u8 m_unk396[2]; ///< 0x39E
    s32 eq_bus; ///< 0x3A0
    s32 filter_level; ///< 0x3A4
    u16 filter_mode; ///< 0x3A8
    u8 m_unk3a2[2]; ///< 0x3AA
    s32 filter_bus; ///< 0x3AC
    s32 out_level; ///< 0x3B0
    u16 m_unk3ac; ///< 0x3B4
    u8 m_unk3ae[2]; ///< 0x3B6
    s32 out_bus; ///< 0x3B8
    u8 m_unk3b4[4]; ///< 0x3BC

    s64 Initialize();
    s64 ExecuteServer(void *a0);
    s64 CalculateNumSamplesPerPacket(float a0, float a1);
    CriManaSoundAtomVoice();
    s64 SetupVoiceConfig(CriAtomVoiceConfigTag *a0, unsigned int a1, unsigned int a2, unsigned int a3);
    s64 SetupAtomVoiceInternal(CriAtomVoiceConfigTag *a0, int a1, short a2);
    s64 CleanupAtomVoiceInternal();
    s64 SetupAutoPanning(unsigned int a0);
    s64 GetStatus();
    s64 GetTime(unsigned long &a0, unsigned long &a1);
    void Play();
    void Stop();
    void SetPaused(int paused);
    s64 ResetParameters();
    s64 SetSendLevel(int a0, CriAtomSpeakerIdTag a1, float a2);
    s64 SetBusSendLevelByIndex(unsigned int busIndex, float level);
    s64 SetBusSendLevel(char const*busName, float level);
    s64 ResetBusSendLevels();
    s64 SetSoundRendererType(CriAtomSoundRendererTypeTag a0);
    s64 SetupVoice(void *voiceHandle, unsigned int sampleRate, unsigned int numChannels);
    void Decode();
    void Destroy();
};
SIZE_ASSERT(CriManaSoundAtomVoice, 960);
OFFSET_ASSERT(CriManaSoundAtomVoice, voice_base, 0);
OFFSET_ASSERT(CriManaSoundAtomVoice, ext_base, 8);
OFFSET_ASSERT(CriManaSoundAtomVoice, is_active, 16);
OFFSET_ASSERT(CriManaSoundAtomVoice, is_enabled, 20);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk15, 21);
OFFSET_ASSERT(CriManaSoundAtomVoice, lock, 24);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk20, 32);
OFFSET_ASSERT(CriManaSoundAtomVoice, heap, 104);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk70, 112);
OFFSET_ASSERT(CriManaSoundAtomVoice, packet_front, 424);
OFFSET_ASSERT(CriManaSoundAtomVoice, packet_mid, 432);
OFFSET_ASSERT(CriManaSoundAtomVoice, packet_rear, 440);
OFFSET_ASSERT(CriManaSoundAtomVoice, sjx, 448);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk1c8, 456);
OFFSET_ASSERT(CriManaSoundAtomVoice, atom_voice, 552);
OFFSET_ASSERT(CriManaSoundAtomVoice, voice_buffer, 560);
OFFSET_ASSERT(CriManaSoundAtomVoice, list_node, 568);
OFFSET_ASSERT(CriManaSoundAtomVoice, list_prev, 576);
OFFSET_ASSERT(CriManaSoundAtomVoice, sampling_rate, 584);
OFFSET_ASSERT(CriManaSoundAtomVoice, state, 592);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk254, 596);
OFFSET_ASSERT(CriManaSoundAtomVoice, total_samples, 600);
OFFSET_ASSERT(CriManaSoundAtomVoice, data_base, 608);
OFFSET_ASSERT(CriManaSoundAtomVoice, data_offsets, 616);
OFFSET_ASSERT(CriManaSoundAtomVoice, frame_size, 624);
OFFSET_ASSERT(CriManaSoundAtomVoice, scale, 632);
OFFSET_ASSERT(CriManaSoundAtomVoice, pan, 640);
OFFSET_ASSERT(CriManaSoundAtomVoice, flags, 648);
OFFSET_ASSERT(CriManaSoundAtomVoice, voice_type, 656);
OFFSET_ASSERT(CriManaSoundAtomVoice, bus_id, 664);
OFFSET_ASSERT(CriManaSoundAtomVoice, timer, 672);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk29c, 676);
OFFSET_ASSERT(CriManaSoundAtomVoice, work_buffer, 680);
OFFSET_ASSERT(CriManaSoundAtomVoice, sample_pos, 688);
OFFSET_ASSERT(CriManaSoundAtomVoice, time_scale, 696);
OFFSET_ASSERT(CriManaSoundAtomVoice, mode, 704);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk2c0, 712);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk2c4, 716);
OFFSET_ASSERT(CriManaSoundAtomVoice, play_state, 852);
OFFSET_ASSERT(CriManaSoundAtomVoice, bus_no, 856);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk35a_, 858);
OFFSET_ASSERT(CriManaSoundAtomVoice, send_level, 860);
OFFSET_ASSERT(CriManaSoundAtomVoice, send_mode, 864);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk35a, 866);
OFFSET_ASSERT(CriManaSoundAtomVoice, send_bus, 868);
OFFSET_ASSERT(CriManaSoundAtomVoice, aux_level, 872);
OFFSET_ASSERT(CriManaSoundAtomVoice, aux_mode, 876);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk366, 878);
OFFSET_ASSERT(CriManaSoundAtomVoice, aux_bus, 880);
OFFSET_ASSERT(CriManaSoundAtomVoice, dsp_level, 884);
OFFSET_ASSERT(CriManaSoundAtomVoice, dsp_mode, 888);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk372, 890);
OFFSET_ASSERT(CriManaSoundAtomVoice, dsp_bus, 892);
OFFSET_ASSERT(CriManaSoundAtomVoice, fx_level, 896);
OFFSET_ASSERT(CriManaSoundAtomVoice, fx_mode, 900);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk37e, 902);
OFFSET_ASSERT(CriManaSoundAtomVoice, fx_bus, 904);
OFFSET_ASSERT(CriManaSoundAtomVoice, rev_level, 908);
OFFSET_ASSERT(CriManaSoundAtomVoice, rev_mode, 912);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk38a, 914);
OFFSET_ASSERT(CriManaSoundAtomVoice, rev_bus, 916);
OFFSET_ASSERT(CriManaSoundAtomVoice, eq_level, 920);
OFFSET_ASSERT(CriManaSoundAtomVoice, eq_mode, 924);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk396, 926);
OFFSET_ASSERT(CriManaSoundAtomVoice, eq_bus, 928);
OFFSET_ASSERT(CriManaSoundAtomVoice, filter_level, 932);
OFFSET_ASSERT(CriManaSoundAtomVoice, filter_mode, 936);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk3a2, 938);
OFFSET_ASSERT(CriManaSoundAtomVoice, filter_bus, 940);
OFFSET_ASSERT(CriManaSoundAtomVoice, out_level, 944);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk3ac, 948);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk3ae, 950);
OFFSET_ASSERT(CriManaSoundAtomVoice, out_bus, 952);
OFFSET_ASSERT(CriManaSoundAtomVoice, m_unk3b4, 956);

extern "C" {
void criManaSoundAtomVoice_Finalize(void);
s64 j__ZN21CriManaSoundAtomVoice24CleanupAtomVoiceInternalEv(CriManaSoundAtomVoice *a0);
void criManaSoundAtomVoice_SetVolume(CriManaSoundAtomVoice *a0, f32 volume);
f32 criManaSoundAtomVoice_GetVolume(CriManaSoundAtomVoice *a0);
void criManaSoundAtomVoice_SetPitch(CriManaSoundAtomVoice *a0, s32 numerator, s32 denominator);
void criManaSoundAtomVoice_SetSendLevel(CriManaSoundAtomVoice *a0, s32 index, s32 speakerId, f32 level);
f32 criManaSoundAtomVoice_GetChannelVolume(CriManaSoundAtomVoice *a0, u32 index);
}
