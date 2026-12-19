#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/InetAddress.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x450.
class NexCreateSessionSetting
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    u32 m_applicationBufferSize; ///< 0x10
    u32 m_dataCount; ///< 0x14
    u8 m_isValid; ///< 0x18
    u8 m_unk19[3]; ///< 0x19
    u32 m_participantDataTable[134]; ///< 0x1C
    s32 m_maxParticipants; ///< 0x234
    u8 m_isOpen; ///< 0x238
    s8 m_isPrivate; ///< 0x239
    u8 m_unk23a[2]; ///< 0x23A
    u32 m_joinPolicy; ///< 0x23C
    u32 m_matchFlags; ///< 0x240
    u32 m_searchFlags; ///< 0x244
    s8 m_isAnonymous; ///< 0x248
    u8 m_unk249[7]; ///< 0x249
    s64 m_pStringObject; ///< 0x250
    s64 m_pStringBuffer; ///< 0x258
    s32 m_stringBufferSize; ///< 0x260
    u8 m_unk264[12]; ///< 0x264
    s64 m_pStringVtable; ///< 0x270
    s64 m_stringData; ///< 0x278
    u8 m_isStringValid; ///< 0x280
    u8 m_unk281[7]; ///< 0x281
    nn::pia::common::InetAddress m_relayAddress; ///< 0x288
    s16 m_gameType; ///< 0x2A8
    u8 m_unk2aa[2]; ///< 0x2AA
    u32 m_attributeFlags; ///< 0x2AC
    s64 m_pBufferHandler; ///< 0x2B0
    s64 m_pBufferData; ///< 0x2B8
    s64 m_bufferCapacity; ///< 0x2C0
    s32 m_bufferCount; ///< 0x2C8
    u8 m_unk2cc[4]; ///< 0x2CC
    s64 m_pBufferVtable; ///< 0x2D0
    u8 m_unk2d8[136]; ///< 0x2D8
    u32 m_timeout; ///< 0x360
    u8 m_unk364[4]; ///< 0x364
    nn::pia::common::String *m_pComment; ///< 0x368
    s64 m_pAttributes; ///< 0x370
    s32 m_attributeNum; ///< 0x378
    u8 m_unk37c[4]; ///< 0x37C
    nn::pia::common::String *m_pPassword; ///< 0x380
    s64 m_pTagList; ///< 0x388
    s32 m_tagNum; ///< 0x390
    u8 m_unk394[4]; ///< 0x394
    s64 m_pBuffer2Handler; ///< 0x398
    s64 m_pBuffer2Data; ///< 0x3A0
    s64 m_buffer2Capacity; ///< 0x3A8
    s32 m_buffer2Count; ///< 0x3B0
    u8 m_unk3b4[4]; ///< 0x3B4
    s64 m_pBuffer2Vtable; ///< 0x3B8
    u8 m_unk3c0[136]; ///< 0x3C0
    s32 m_flags; ///< 0x448
    u8 m_unk44c[3]; ///< 0x44C
    s8 m_isSecure; ///< 0x44F

    NexCreateSessionSetting();
    ~NexCreateSessionSetting();
    s64 Destroy();
    s64 Copy(s64 a0);
    void Reset();
    s32 GetGameMode() const;
    s32 IsSetGameMode() const;
    s32 GetSessionType() const;
    s32 IsAutoCloseSession() const;
    s32 IsSetSessionType() const;
    s32 IsSetSessionMatchmakeKeyword() const;
    s32 GetAttribute(u32 a0) const;
    s32 IsSetAttribute(u32 a0) const;
    nn::pia::Result SetApplicationData(void const*a0, u32 a1);
    nn::pia::Result GetApplicationData(void *a0, u32 a1) const;
    s64 GetApplicationDataSize() const;
    s64 IsSetApplicationData() const;
    s64 GetSessionUserPassword() const;
    s32 IsSetSessionUserPassword() const;
    s64 GetSessionMatchmakeKeyword() const;
    u64 SetOpenSession(bool a0);
    s32 IsOpenSession() const;
    s32 GetSelectionPriority() const;
    s32 IsSetSelectionPriority() const;
    s32 GetRatingValue() const;
    s32 IsSetRatingValue() const;
    s32 GetViolationRate() const;
    s32 IsSetViolationRate() const;
    s32 GetDisconnectionRate() const;
    s32 IsSetDisconnectionRate() const;
    s32 GetUseGeoIp() const;
    s32 IsSetUseGeoIp() const;
    s64 GetCountryCode() const;
    s32 IsSetCountryCode() const;
    s64 GetOverrideIpAddress() const;
    s32 IsSetOverrideIpAddress() const;
    s32 IsSetScoreBasedParameter() const;
    s64 CopyApplicationDataToVector(void *a0) const;
    s32 GetExtraParticipantNum() const;
    s32 GetCommunityId() const;
    s32 IsSetCommunityId() const;
    s32 GetMatchmakeSessionOption() const;
    s32 IsSetMatchmakeSessionOption() const;
    s32 IsSetGameMode();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexCreateSessionSetting, 1104);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_applicationBufferSize, 16);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_dataCount, 20);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isValid, 24);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk19, 25);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_participantDataTable, 28);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_maxParticipants, 564);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isOpen, 568);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isPrivate, 569);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk23a, 570);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_joinPolicy, 572);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_matchFlags, 576);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_searchFlags, 580);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isAnonymous, 584);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk249, 585);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pStringObject, 592);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pStringBuffer, 600);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_stringBufferSize, 608);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk264, 612);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pStringVtable, 624);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_stringData, 632);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isStringValid, 640);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk281, 641);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_relayAddress, 648);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_gameType, 680);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk2aa, 682);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_attributeFlags, 684);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pBufferHandler, 688);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pBufferData, 696);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_bufferCapacity, 704);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_bufferCount, 712);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk2cc, 716);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pBufferVtable, 720);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk2d8, 728);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_timeout, 864);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk364, 868);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pComment, 872);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pAttributes, 880);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_attributeNum, 888);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk37c, 892);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pPassword, 896);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pTagList, 904);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_tagNum, 912);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk394, 916);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pBuffer2Handler, 920);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pBuffer2Data, 928);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_buffer2Capacity, 936);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_buffer2Count, 944);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk3b4, 948);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_pBuffer2Vtable, 952);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk3c0, 960);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_flags, 1096);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk44c, 1100);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isSecure, 1103);
