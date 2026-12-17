#include "include_asm.h"
#include "app/battle/gui/btlGuiCharaGauge.h"

INCLUDE_ASM(_ZN3btl17CharaGaugeManager12SetTurnCharaEN3gfw12SmartPointerINS_6ActionEEE); // void btl::CharaGaugeManager::SetTurnChara(btl::CharaGaugeManager *this, btlGuiCharaGaugeTurnActor_tag *)
INCLUDE_ASM(btlGuiCharaGaugeSetPosUpChara); // void btlGuiCharaGaugeSetPosUpChara(btlGuiCharaGaugeUnitList_tag *)
INCLUDE_ASM(btlGuiCharaGaugeSetPosDownChara); // void btlGuiCharaGaugeSetPosDownChara(btlGuiCharaGaugeUnitList_tag *)
INCLUDE_ASM(_ZN3btl10CharaGaugeC1EPN3gfw12SmartPointerEm); // __int64 btl::CharaGauge::CharaGauge(btl::CharaGauge *, gfw::SmartPointer *, _QWORD)
INCLUDE_ASM(_ZN3btl10CharaGauge10InitializeEv); // float btl::CharaGauge::Initialize(btl::CharaGauge *)
INCLUDE_ASM(_ZN3btl10CharaGaugeD1Ev); // void btl::CharaGauge::~CharaGauge(btl::CharaGauge *)
INCLUDE_ASM(_ZN3btl10CharaGaugeD0Ev); // __int64 btl::CharaGauge::~CharaGauge(__int64 a1)
INCLUDE_ASM(_ZN3btl10CharaGauge10SetDefaultEv); // __int64 btl::CharaGauge::SetDefault(btl::CharaGauge *)
INCLUDE_ASM(_ZN3btl10CharaGauge13SetGaugeScaleEf); // void btl::CharaGauge::SetGaugeScale(btl::CharaGauge *this, float val)
INCLUDE_ASM(_ZN3btl10CharaGauge8SetScaleEf); // __int64 btl::CharaGauge::SetScale(btl::CharaGauge *, float)
INCLUDE_ASM(btlGuiCharaGaugeIsAffinityWeak); // __int64 btlGuiCharaGaugeIsAffinityWeak(__int64, btlGuiCharaGaugeSkillPanel_tag *pPanel, unsigned __int16, btlGuiCharaGaugeHpNode_tag *, char)
INCLUDE_ASM(btlGuiCharaGaugeIsAffinityTechnical); // __int64 btlGuiCharaGaugeIsAffinityTechnical(__int64, __int64, unsigned __int16, btlGuiCharaGaugeSpNode_tag *, char)
INCLUDE_ASM(_ZN3btl10CharaGauge6UpdateEPNS_7PackageEf); // void btl::CharaGauge::Update(btl::CharaGauge *this, btl::Package *pkg, float deltaTime)
INCLUDE_ASM(_ZN3btl10CharaGauge6RenderEPNS_7PackageEj); // void btl::CharaGauge::Render(btl::CharaGauge *this, btl::Package *pkg, unsigned int maxnum)
INCLUDE_ASM(_ZN3btl10CharaGauge6RenderEPNS_7PackageEPN3gfw11PointerListEmmmmf); // __int64 btl::CharaGauge::Render(btl::CharaGauge *, btl::Package *, gfw::PointerList *, _QWORD, _QWORD, _QWORD, _QWORD, float)
INCLUDE_ASM(btlDrawFullscreenQuad); // void btlDrawFullscreenQuad(unsigned __int8 blendMode)
