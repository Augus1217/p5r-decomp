#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
s64 btlSoundBattleBankCreate(gfw::SmartPointer<> *a0);
s64 btlRequestVoice(btlVoiceRequest *a0, s64 a1, s64 a2, s32 a3);
s64 btlSoundBpCreate(gfw::SmartPointer<> *a0);
s64 btlSoundBossBe0201Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0210Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0210CreateAlt(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0213Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0214Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0218Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBeCreateByUnitIdTable(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0221Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0217Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0219And0220Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0232Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0228And0229Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBeCreateByUnitIdRemap(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBeCreateByUnitId(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBeCreateByUnitIdAlt(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0239Create(gfw::SmartPointer<> *a0);
s64 btlSoundBossBeCreateByUnitIdMapped(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0499Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBe0502Create(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate1(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate2(gfw::SmartPointer<> *a0);
s64 btlSoundBossBankCreate3(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate4(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate5(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate6(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate7(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate8(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate9(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate10(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate11(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate12(gfw::SmartPointer<> *a0, long double a1);
s64 btlSoundBossBankCreate13(gfw::SmartPointer<> *a0);
void btlResetVoiceSlots(void);
void btlNoop(void);
bool btlMouthPlay(btlMouthUpdate *a0);
bool btlMouthIsPlaying(btlMouthUpdate *a0);
void btlUnitVoicePlay(btlVoiceObject *a0, btl::Package *a1, u32 a2, s32 a3);
void btlMouthFadeOut(btlMouthUpdate *a0, s32 slot, s32 a2);
bool btlMouthStop(btlMouthUpdate *a0);
}

namespace btl { namespace voice { namespace Enemy { btlVoiceEnemyParam *Create(datUnit *a1); } } }
