#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct CreateSessionSetting
{
    s64 m_unk0;
    u8 m_unk8[4];
    u16 m_unkc;
    u8 m_unke;
    u8 m_unkf[1];
    ~CreateSessionSetting();
    void SetMinParticipantNum(unsigned short a0);
    u64 SetMaxParticipantNum(unsigned short a0);
    void Reset();
    void Trace(unsigned long a0) const;
    CreateSessionSetting();
    s64 GetMinParticipantNum() const;
    s64 IsSetMinParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 IsSetMaxParticipantNum() const;
    void Copy(nn_pia_session_CreateSessionSetting const&a0);
};
} } }
SIZE_ASSERT(nn_pia_session_CreateSessionSetting, 16);
OFFSET_ASSERT(nn_pia_session_CreateSessionSetting, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_CreateSessionSetting, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_CreateSessionSetting, m_unkc, 12);
OFFSET_ASSERT(nn_pia_session_CreateSessionSetting, m_unke, 14);
OFFSET_ASSERT(nn_pia_session_CreateSessionSetting, m_unkf, 15);
