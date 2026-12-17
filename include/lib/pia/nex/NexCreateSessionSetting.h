#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x450.
class NexCreateSessionSetting
{
public:
    u8 m_unk0[564]; ///< 0x0
    s32 m_maxParticipants; ///< 0x234
    u8 m_isOpen; ///< 0x238
    s8 m_isPrivate; ///< 0x239
    u8 m_unk23a[2]; ///< 0x23A
    u32 m_joinPolicy; ///< 0x23C
    u32 m_matchFlags; ///< 0x240
    u32 m_searchFlags; ///< 0x244
    s8 m_isAnonymous; ///< 0x248
    u8 m_unk249[95]; ///< 0x249
    s16 m_gameType; ///< 0x2A8
    u8 m_unk2aa[2]; ///< 0x2AA
    u32 m_attributeFlags; ///< 0x2AC
    u8 m_unk2b0[176]; ///< 0x2B0
    u32 m_timeout; ///< 0x360
    u8 m_unk364[4]; ///< 0x364
    nn::pia::common::String *m_pComment; ///< 0x368
    s64 m_pAttributes; ///< 0x370
    s32 m_attributeNum; ///< 0x378
    u8 m_unk37c[4]; ///< 0x37C
    nn::pia::common::String *m_pPassword; ///< 0x380
    s64 m_pTagList; ///< 0x388
    s32 m_tagNum; ///< 0x390
    u8 m_unk394[180]; ///< 0x394
    s32 m_flags; ///< 0x448
    u8 m_unk44c[3]; ///< 0x44C
    s8 m_isSecure; ///< 0x44F

    NexCreateSessionSetting();
    ~NexCreateSessionSetting();
    s64 Destroy();
    s64 Copy(long a0);
    void Reset();
    s64 GetGameMode() const;
    s64 IsSetGameMode() const;
    s64 GetSessionType() const;
    s64 IsAutoCloseSession() const;
    s64 IsSetSessionType() const;
    s64 IsSetSessionMatchmakeKeyword() const;
    s64 GetAttribute(unsigned int a0) const;
    s64 IsSetAttribute(unsigned int a0) const;
    nn::pia::Result SetApplicationData(void const*a0, unsigned int a1);
    nn::pia::Result GetApplicationData(void *a0, unsigned int a1) const;
    s64 GetApplicationDataSize() const;
    s64 IsSetApplicationData() const;
    s64 GetSessionUserPassword() const;
    s64 IsSetSessionUserPassword() const;
    s64 GetSessionMatchmakeKeyword() const;
    u64 SetOpenSession(bool a0);
    s64 IsOpenSession() const;
    s64 GetSelectionPriority() const;
    s64 IsSetSelectionPriority() const;
    s64 GetRatingValue() const;
    s64 IsSetRatingValue() const;
    s64 GetViolationRate() const;
    s64 IsSetViolationRate() const;
    s64 GetDisconnectionRate() const;
    s64 IsSetDisconnectionRate() const;
    s64 GetUseGeoIp() const;
    s64 IsSetUseGeoIp() const;
    s64 GetCountryCode() const;
    s64 IsSetCountryCode() const;
    s64 GetOverrideIpAddress() const;
    s64 IsSetOverrideIpAddress() const;
    s64 IsSetScoreBasedParameter() const;
    s64 CopyApplicationDataToVector(void *a0) const;
    s64 GetExtraParticipantNum() const;
    s64 GetCommunityId() const;
    s64 IsSetCommunityId() const;
    s64 GetMatchmakeSessionOption() const;
    s64 IsSetMatchmakeSessionOption() const;
    s64 IsSetGameMode();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexCreateSessionSetting, 1104);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_maxParticipants, 564);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isOpen, 568);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isPrivate, 569);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk23a, 570);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_joinPolicy, 572);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_matchFlags, 576);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_searchFlags, 580);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isAnonymous, 584);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk249, 585);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_gameType, 680);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk2aa, 682);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_attributeFlags, 684);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk2b0, 688);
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
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_flags, 1096);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_unk44c, 1100);
OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, m_isSecure, 1103);
