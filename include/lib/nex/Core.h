#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x80.
class Core
{
public:
    s64 m_pVtable; ///< 0x0
    u32 m_isReady; ///< 0x8
    u8 m_isInitialized; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_pScheduler; ///< 0x10
    s64 m_pTaskManager; ///< 0x18
    s64 m_pComponents; ///< 0x20
    s64 m_pInstance; ///< 0x28
    s64 m_pRegisterVtable; ///< 0x30
    s32 m_threadCount; ///< 0x38
    s32 m_mode; ///< 0x3C
    s64 m_pOwner; ///< 0x40
    u8 m_isRunning; ///< 0x48
    u8 m_unk49[7]; ///< 0x49
    u8 m_isStarted; ///< 0x50
    u8 m_unk51[7]; ///< 0x51
    s64 m_pSettings; ///< 0x58
    s64 m_pFunction; ///< 0x60
    s64 m_pPool; ///< 0x68
    u8 m_isTerminated; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_lock; ///< 0x78

    Core();
    ~Core();
    s64 AcquireInstance();
    s64 ReleaseInstance();
    s64 SetTerminateImmediately(bool a0);
    s64 SetTerminateImmediatelyCallback(void (*a0)(void *), void *a1);
    s64 ResetTerminateImmediatelyCallback();
    static nn::nex::Core *GetInstance();
};
} }
SIZE_ASSERT(nn::nex::Core, 128);
OFFSET_ASSERT(nn::nex::Core, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Core, m_isReady, 8);
OFFSET_ASSERT(nn::nex::Core, m_isInitialized, 12);
OFFSET_ASSERT(nn::nex::Core, m_unkd, 13);
OFFSET_ASSERT(nn::nex::Core, m_pScheduler, 16);
OFFSET_ASSERT(nn::nex::Core, m_pTaskManager, 24);
OFFSET_ASSERT(nn::nex::Core, m_pComponents, 32);
OFFSET_ASSERT(nn::nex::Core, m_pInstance, 40);
OFFSET_ASSERT(nn::nex::Core, m_pRegisterVtable, 48);
OFFSET_ASSERT(nn::nex::Core, m_threadCount, 56);
OFFSET_ASSERT(nn::nex::Core, m_mode, 60);
OFFSET_ASSERT(nn::nex::Core, m_pOwner, 64);
OFFSET_ASSERT(nn::nex::Core, m_isRunning, 72);
OFFSET_ASSERT(nn::nex::Core, m_unk49, 73);
OFFSET_ASSERT(nn::nex::Core, m_isStarted, 80);
OFFSET_ASSERT(nn::nex::Core, m_unk51, 81);
OFFSET_ASSERT(nn::nex::Core, m_pSettings, 88);
OFFSET_ASSERT(nn::nex::Core, m_pFunction, 96);
OFFSET_ASSERT(nn::nex::Core, m_pPool, 104);
OFFSET_ASSERT(nn::nex::Core, m_isTerminated, 112);
OFFSET_ASSERT(nn::nex::Core, m_unk71, 113);
OFFSET_ASSERT(nn::nex::Core, m_lock, 120);

namespace nn { namespace nex { u64 IsInitialized(); } }
namespace nn { namespace nex { u64 Finalize(bool a0); } }
