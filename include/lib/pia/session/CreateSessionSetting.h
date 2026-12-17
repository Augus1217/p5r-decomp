#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x10.
class CreateSessionSetting
{
public:
    s64 m_pVtbl; ///< 0x0
    s16 m_gameMode; ///< 0x8
    s8 m_isVisible; ///< 0xA
    u8 m_unkb[1]; ///< 0xB
    u16 m_participantLimit; ///< 0xC
    u8 m_isEnabled; ///< 0xE
    u8 m_unkf[1]; ///< 0xF

    CreateSessionSetting();
    ~CreateSessionSetting();
    void SetMinParticipantNum(unsigned short a0);
    s64 GetMinParticipantNum() const;
    s64 IsSetMinParticipantNum() const;
    u64 SetMaxParticipantNum(unsigned short a0);
    s64 GetMaxParticipantNum() const;
    s64 IsSetMaxParticipantNum() const;
    void Copy(nn::pia::session::CreateSessionSetting const&a0);
    void Reset();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::CreateSessionSetting, 16);
OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, m_gameMode, 8);
OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, m_isVisible, 10);
OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, m_unkb, 11);
OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, m_participantLimit, 12);
OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, m_isEnabled, 14);
OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, m_unkf, 15);
