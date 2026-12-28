#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
class btlMsgDispatcher
{
public:
    void *m_unk8; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    btlMsgDispatcherEntry *m_pEntry; ///< 0x20
    u8 m_unk20[2]; ///< 0x28
    s16 m_Index; ///< 0x2A
    s32 m_Flags; ///< 0x2C
    s16 m_Phase; ///< 0x30
    s16 m_Count; ///< 0x32
    u8 m_unk34[4]; ///< 0x34

    virtual ~btlMsgDispatcher();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlayVoiceOnSelectTarget(btl::Package *pPackage);
    virtual void PlayVoiceOnOneMore(btl::Package *pPackage);
    virtual void PlayVoiceOnAllOutAttack(btl::Package *pPackage);
    virtual void PlayVoiceOnBatonPass(btl::Package *pPackage);
    virtual void PlayTurnStartVoice(btl::Package *pPackage);
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual s64 PlaySkillVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    virtual void OnTurnStart();
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    virtual void PlayAilment();
    virtual void OnReset();
    virtual void PlayVoiceOnWeaknessHit(btl::Package *pPackage);
    virtual void OnFinish();
    virtual void PlayPainVoice(btl::Package *pPackage);
    virtual void PlayRandomVoice(btl::Package *pPackage);
    virtual s64 PlayVoiceOnDamageDefault();
    virtual void PlayMagicVoice(btl::Package *pPackage);
    virtual void PlayItemVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    virtual void PlayFinish();
    virtual void OnIdle();
    virtual s64 CheckVoiceBlocked();
    virtual void PlayDebuffVoice(btl::Package *a0);
    virtual void PlayAllOutVoice(btl::Package *pPackage);
    virtual void PlayLowHpVoice(btl::Package *a0);
    virtual void OnCounter(btl::Package *a0);
    virtual void PlayAssist();
    virtual void PlayVoiceOnItemHeal(btl::Package *pPackage);
    virtual void OnBattleEnd();
    virtual void OnResume();
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    virtual s64 PlayPersonaVoice(btl::Package *a0);
    virtual void PlayVoiceOnSwapIn(btl::Package *pPackage);
    virtual void PlayVoiceOnGuardBreak(btl::Package *pPackage);
    virtual void Enter();
    virtual void Exit();
    virtual void Pause();
    virtual void Resume();
    virtual void Begin();
    virtual void End();
    virtual void Start();
    virtual void Stop();
    virtual void Frame();
    virtual void Tick();
    virtual void Sync();
    virtual void Flush();
    virtual void Clear();
    virtual void Open();
    virtual void Close();
    virtual void Reset();
    virtual void Init();
    virtual void Load();
    virtual void Save();
    virtual void Attach();
    virtual void Detach();
    virtual void Select();
    virtual void Cancel();
    virtual void Confirm();
    virtual void Accept();
    virtual void Reject();
    virtual void Retry();
    virtual void Skip();
    virtual void Wait();
    virtual void Ready();
    virtual void Done();
    virtual void Lock();
    virtual void Unlock();
    virtual void Hide();
    virtual void Show();
    virtual void Check();
    virtual void Notify();
    virtual void Queue();
    virtual void Submit();
    virtual void Finish();
    virtual void HandleCue54();
    virtual void HandleCue55();
    virtual void HandleCue56();
    virtual void HandleCue57();
    virtual void HandleCue58();
    virtual void HandleCue59();
    virtual void HandleCue60();
    virtual void HandleCue61();
    virtual void HandleCue62();
    virtual void HandleCue63();
    virtual void HandleCue64();
    virtual void HandleCue65();
    virtual void HandleCue66();
    virtual void HandleCue67();
    virtual void HandleCue68();
    virtual void HandleCue69();
    virtual void HandleCue70();
    virtual void DispatchByTable();
    virtual void HandleCue1002();
    virtual void ProcessOrder();
    virtual void PlayEntryVoice(btl::Package *pPackage);
    virtual void HandleCue1021();
    virtual void HandleCue4001();
    virtual void HandleCue4004();
    virtual void HandleCue4002();
    virtual void HandleCue4003();
};
SIZE_ASSERT(btlMsgDispatcher, 56);
OFFSET_ASSERT(btlMsgDispatcher, m_unk8, 8);
OFFSET_ASSERT(btlMsgDispatcher, m_unk10, 16);
OFFSET_ASSERT(btlMsgDispatcher, m_unk18, 24);
OFFSET_ASSERT(btlMsgDispatcher, m_pEntry, 32);
OFFSET_ASSERT(btlMsgDispatcher, m_unk20, 40);
OFFSET_ASSERT(btlMsgDispatcher, m_Index, 42);
OFFSET_ASSERT(btlMsgDispatcher, m_Flags, 44);
OFFSET_ASSERT(btlMsgDispatcher, m_Phase, 48);
OFFSET_ASSERT(btlMsgDispatcher, m_Count, 50);
OFFSET_ASSERT(btlMsgDispatcher, m_unk34, 52);

/// Size 0x10.
typedef struct btlMsgDispatcherEntry_tag
{
    u8 unk0[8]; ///< 0x0
    btlMsgDispatcherFlags *pFlags; ///< 0x8
} btlMsgDispatcherEntry;
SIZE_ASSERT(btlMsgDispatcherEntry, 16);
OFFSET_ASSERT(btlMsgDispatcherEntry, unk0, 0);
OFFSET_ASSERT(btlMsgDispatcherEntry, pFlags, 8);

/// Size 0x3.
typedef struct btlMsgDispatcherFlags_tag
{
    u8 unk0[2]; ///< 0x0
    u8 flags; ///< 0x2
} btlMsgDispatcherFlags;
SIZE_ASSERT(btlMsgDispatcherFlags, 3);
OFFSET_ASSERT(btlMsgDispatcherFlags, unk0, 0);
OFFSET_ASSERT(btlMsgDispatcherFlags, flags, 2);
