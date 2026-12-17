#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC8.
class CriManaSoundAtomEx
{
public:
    struct SharedResource;
    s64 vtable; ///< 0x0
    u8 m_unk8[16]; ///< 0x8
    s64 player; ///< 0x18
    u8 m_unk20[12]; ///< 0x20
    s32 rate_num; ///< 0x2C
    s32 rate_den; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s32 rack_id; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s32 volume; ///< 0x40
    s32 sampling_rate; ///< 0x44
    s32 num_channels; ///< 0x48
    u8 is_enabled; ///< 0x4C
    u8 m_unk4d[3]; ///< 0x4D
    s64 buffer; ///< 0x50
    s64 work_buffer; ///< 0x58
    s32 data_index; ///< 0x60
    s32 alloc_size; ///< 0x64
    s32 alloc_align; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    s32 data_size; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    s64 data_buffer; ///< 0x78
    s32 handle; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 player_handle; ///< 0x88
    s64 voice_pool; ///< 0x90
    s32 voice_count; ///< 0x98
    s32 voice_pool_id; ///< 0x9C
    s64 callback; ///< 0xA0
    s64 callback_arg; ///< 0xA8
    s64 heap; ///< 0xB0
    u8 m_unkb8[8]; ///< 0xB8
    s32 is_running; ///< 0xC0
    s32 play_state; ///< 0xC4

    s64 SetDataToAtomExPlayer(CriAtomExPlayerTag *a0);
    s64 SetDataToAtomPlayer(CriAtomPlayerTag *a0);
    s64 Initialize();
    s64 Create(_criheap_struct *a0, CriManaSoundAtomEx::SharedResource *a1);
    s64 CreateOutput(_criheap_struct *a0, unsigned int a1, unsigned int a2);
    s64 DestroyOutput();
    s64 Start();
    s64 GetTime(unsigned long &a0, unsigned long &a1);
    s64 GetPcmFormat();
    void SetCallbackGetFloat32PcmData(unsigned int (*a0)(void *, unsigned int, float **, unsigned int), void *a1);
    s64 SetCallbackGetSint16PcmData(unsigned int (*a0)(void *, unsigned int, short **, unsigned int), void *a1);
    static void SetPan(int a0, float a1);
    s64 GetPan(int a0);
    s64 SetAsrRackId(int a0);
    s64 SetSendLevel(int a0, CriAtomSpeakerIdTag a1, float a2);
    s64 SetBusSendLevel(char const*a0, float a1);
};
SIZE_ASSERT(CriManaSoundAtomEx, 200);
OFFSET_ASSERT(CriManaSoundAtomEx, vtable, 0);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk8, 8);
OFFSET_ASSERT(CriManaSoundAtomEx, player, 24);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk20, 32);
OFFSET_ASSERT(CriManaSoundAtomEx, rate_num, 44);
OFFSET_ASSERT(CriManaSoundAtomEx, rate_den, 48);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk34, 52);
OFFSET_ASSERT(CriManaSoundAtomEx, rack_id, 56);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk3c, 60);
OFFSET_ASSERT(CriManaSoundAtomEx, volume, 64);
OFFSET_ASSERT(CriManaSoundAtomEx, sampling_rate, 68);
OFFSET_ASSERT(CriManaSoundAtomEx, num_channels, 72);
OFFSET_ASSERT(CriManaSoundAtomEx, is_enabled, 76);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk4d, 77);
OFFSET_ASSERT(CriManaSoundAtomEx, buffer, 80);
OFFSET_ASSERT(CriManaSoundAtomEx, work_buffer, 88);
OFFSET_ASSERT(CriManaSoundAtomEx, data_index, 96);
OFFSET_ASSERT(CriManaSoundAtomEx, alloc_size, 100);
OFFSET_ASSERT(CriManaSoundAtomEx, alloc_align, 104);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk6c, 108);
OFFSET_ASSERT(CriManaSoundAtomEx, data_size, 112);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk74, 116);
OFFSET_ASSERT(CriManaSoundAtomEx, data_buffer, 120);
OFFSET_ASSERT(CriManaSoundAtomEx, handle, 128);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unk84, 132);
OFFSET_ASSERT(CriManaSoundAtomEx, player_handle, 136);
OFFSET_ASSERT(CriManaSoundAtomEx, voice_pool, 144);
OFFSET_ASSERT(CriManaSoundAtomEx, voice_count, 152);
OFFSET_ASSERT(CriManaSoundAtomEx, voice_pool_id, 156);
OFFSET_ASSERT(CriManaSoundAtomEx, callback, 160);
OFFSET_ASSERT(CriManaSoundAtomEx, callback_arg, 168);
OFFSET_ASSERT(CriManaSoundAtomEx, heap, 176);
OFFSET_ASSERT(CriManaSoundAtomEx, m_unkb8, 184);
OFFSET_ASSERT(CriManaSoundAtomEx, is_running, 192);
OFFSET_ASSERT(CriManaSoundAtomEx, play_state, 196);

extern "C" {
s64 criManaSoundAtomEx_SetDataToAtomPlayer(CriManaSoundAtomEx *a0, s64 a1, CriAtomPlayerTag *a2);
s64 criManaSoundAtomEx_ReleaseResources(s64 a0);
s64 criManaSoundAtomEx_GetAtomExPlayer(s64 a0);
s64 criManaSoundAtomEx_GetPlaybackId(s64 a0);
s64 criManaSoundAtomEx_SetupBuffers(u32 *a0, s32 a1, s32 a2);
void criManaSoundAtomEx_Stop(s64 a0);
void criManaSoundAtomEx_Pause(s64 a0, s32 a1);
s64 criManaSoundAtomEx_GetStatus(s64 a1);
void criManaSoundAtomEx_SetVolume(s64 a1, f32 volume);
f32 criManaSoundAtomEx_GetVolume(s64 a1);
void criManaSoundAtomEx_SetPitch(s64 a1, s32 numerator, s32 denominator);
void criManaSoundAtomEx_SetSoundRendererType(s64 a1, s32 type);
s64 criManaSoundAtomEx_ResetSendLevels(u64 a0);
void criManaSoundAtomEx_SetBusSendLevel(s64 a1, s32 busId, long double level);
void criNop(void);
}
