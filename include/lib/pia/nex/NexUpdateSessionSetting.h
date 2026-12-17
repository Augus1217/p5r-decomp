#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexUpdateSessionSetting
{
    s64 m_unk0;
    u8 m_unk8[40];
    u8 m_unk30;
    u8 m_unk31;
    u8 m_unk32;
    u8 m_unk33;
    u8 m_unk34;
    u8 m_unk35;
    u8 m_unk36[514];
    s32 m_unk238;
    u8 m_unk23c[1132];
    s32 m_unk6a8;
    u8 m_unk6ac[4];
    static void NoOp();
    static void NoOpCallback();
    s64 GetMinParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 GetSessionType() const;
    s64 IsAutoCloseSession() const;
    s64 IsAttributeUpdated(unsigned int a0) const;
    s64 GetAttribute(unsigned int a0) const;
    s64 GetSessionUserPassword() const;
    s64 GetSessionMatchmakeKeyword() const;
    s64 GetSelectionPriority() const;
    s64 GetRatingValue() const;
    s64 IsSetRatingValue() const;
    s64 GetDisconnectionRate() const;
    s64 IsSetDisconnectionRate() const;
    s64 GetViolationRate() const;
    s64 IsSetViolationRate() const;
    s64 GetCountryCode() const;
    s64 IsSetCountryCode() const;
    s64 GetUpdateGeoIp() const;
    s64 GetAdditionalScoreBasedParameterString(unsigned int a0) const;
    s64 GetAdditionalScoreBasedParameterEntry(unsigned int a0);
    s64 GetScoreBaseParam(int a0);
    s64 GetOptionalScoreBaseParam(int a0);
    s64 IsSetScoreBaseParam() const;
    s64 CopyApplicationDataToVector(void*a0) const;
    s64 GetNexModificationFlag() const;
    s64 IsOnlyApplicationDataUpdated() const;
    s64 IsOnlyAttributeUpdated() const;
    s64 IsOnlyAllAttributesUpdated() const;
    s64 IsValid() const;
    s64 GetStartedTime() const;
    static nn_pia_Result SerializeString(unsigned int*a0, long a1, unsigned int*a2, unsigned int a3);
    nn_pia_Result SerializeSubobject(long a0, unsigned int*a1, unsigned int a2);
};
} } }
SIZE_ASSERT(nn_pia_nex_NexUpdateSessionSetting, 1712);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk31, 49);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk32, 50);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk33, 51);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk34, 52);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk35, 53);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk36, 54);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk238, 568);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk23c, 572);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk6a8, 1704);
OFFSET_ASSERT(nn_pia_nex_NexUpdateSessionSetting, m_unk6ac, 1708);
