#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
s32 btlSoundCheckPrepare(s64 a0, btlSoundPrepareHolder *a1);
s64 btlSoundUpdate(s64 a0, btlSoundUpdateParam *a1);
s32 btlSkillSeLoad(s64 a0);
appResrcUnit **btlSoundAttachSkillSe(s32 cut, gfw::SmartPointer<btl::Unit> *pUnit);
void btlSoundStopSkillSeCut2(s32 handle, gfw::SmartPointer<btl::Unit> *pUnit);
bool btlSoundIsPlayingSkillSeCut2(s32 handle, gfw::SmartPointer<btl::Unit> *pUnit);
void btlSoundStopSkillSeCut3(s32 handle, gfw::SmartPointer<btl::Unit> *pUnit);
bool btlSoundIsPlayingSkillSeCut3(s32 handle, gfw::SmartPointer<btl::Unit> *pUnit);
s32 btlSoundGetTime(void);
void btlSoundPlayVoice(s64 a0);
void btlSoundStop(f32 a0);
s64 btlSoundEventBattleLoad(s64 a1);
s32 btlSoundIsLoaded(void);
s32 btlSoundLoad(void);
void btlSoundPlayCue(s64 a0);
s64 btlSoundRelease(void);
extern btlSkillSeWork_t btlSkillSeWork HIDDEN;
}

namespace btl { namespace SkillSE { char Prepared(u32 handle); } }
namespace btl { namespace SkillSE { void Detach(u32 handle, gfw::SmartPointer<btl::Unit> a1); } }
namespace btl { namespace SkillSE { s64 PlayCut1(u32 a0); } }
namespace btl { namespace SkillSE { void StopCut1(u32 handle); } }
namespace btl { namespace SkillSE { char IsPlayingCut1(u32 handle); } }
namespace btl { namespace SkillSE { void PlayCut2(u32 a0, gfw::SmartPointer<btl::Unit> a1); } }
namespace btl { namespace SkillSE { void PlayCut3(u32 a0, gfw::SmartPointer<btl::Unit> a1); } }
namespace btl { namespace SkillSE { void Release(u32 handle); } }
namespace btl { namespace SkillSE { void Initialize(); } }
namespace btl { namespace SkillSE { void Finalize(); } }
namespace btl { namespace Alpha3Sound { void Setup(); } }
namespace btl { namespace Alpha3Sound { char Prepared(); } }
namespace btl { namespace Alpha3Sound { void Release(); } }
