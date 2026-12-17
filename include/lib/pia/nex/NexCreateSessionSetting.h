#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexCreateSessionSetting
{
    u8 m_unk0[564];
    s32 m_unk234;
    u8 m_unk238;
    u8 m_unk239[527];
    s32 m_unk448;
    u8 m_unk44c[4];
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
    nn_pia_Result SetApplicationData(void const*a0, unsigned int a1);
    nn_pia_Result GetApplicationData(void*a0, unsigned int a1) const;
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
    s64 CopyApplicationDataToVector(void*a0) const;
    s64 GetExtraParticipantNum() const;
    s64 GetCommunityId() const;
    s64 IsSetCommunityId() const;
    s64 GetMatchmakeSessionOption() const;
    s64 IsSetMatchmakeSessionOption() const;
    s64 IsSetGameMode();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexCreateSessionSetting, 1104);
OFFSET_ASSERT(nn_pia_nex_NexCreateSessionSetting, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexCreateSessionSetting, m_unk234, 564);
OFFSET_ASSERT(nn_pia_nex_NexCreateSessionSetting, m_unk238, 568);
OFFSET_ASSERT(nn_pia_nex_NexCreateSessionSetting, m_unk239, 569);
OFFSET_ASSERT(nn_pia_nex_NexCreateSessionSetting, m_unk448, 1096);
OFFSET_ASSERT(nn_pia_nex_NexCreateSessionSetting, m_unk44c, 1100);
