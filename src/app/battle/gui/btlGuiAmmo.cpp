#include "include_asm.h"
#include "app/battle/gui/btlGuiAmmo.h"

INCLUDE_ASM(_ZN3btl7guiAmmoC1Ev); // void btl::guiAmmo::guiAmmo(btl::guiAmmo *this)
INCLUDE_ASM(_ZN3btl7guiAmmoD1Ev); // void btl::guiAmmo::~guiAmmo(btl::guiAmmo *)
INCLUDE_ASM(_ZN3btl7guiAmmoD0Ev); // void btl::guiAmmo::~guiAmmo(btlGuiAmmoObject_tag *)
INCLUDE_ASM(_ZN3btl8guiOrderC2EN3gfw12SmartPointerINS_6ActionEEEPKNS1_11PointerListIS4_EE); // __int64 btl::guiOrder::guiOrder(__int64 a1)
INCLUDE_ASM(btlGuiAmmoInitialize); // void btlGuiAmmoInitialize(btlGuiAmmoData_tag *)
INCLUDE_ASM(btlGuiAmmoParamInit); // void btlGuiAmmoParamInit(btlGuiAmmoData_tag *pAmmo, btlGuiAmmoBullet_tag *, int)
INCLUDE_ASM(btlGuiAmmoSlotResize); // void btlGuiAmmoSlotResize(btlGuiAmmo_tag *, unsigned int)
INCLUDE_ASM(btlGuiAmmoPointerSet); // int btlGuiAmmoPointerSet(btlGuiAmmoData_tag *pAmmo, gfw::SmartPointer *)
INCLUDE_ASM(btlGuiAmmoAngleRandomize); // void btlGuiAmmoAngleRandomize(btlGuiAmmoLayout_tag *)
INCLUDE_ASM(_ZN3btl7guiAmmo6UpdateEPNS_7PackageEf); // void btl::guiAmmo::Update(btl::guiAmmo *this, btl::Package *pkg, float deltaTime)
INCLUDE_ASM(_ZN3btl7guiAmmo6RenderEPNS_7PackageE); // void btl::guiAmmo::Render(btl::guiAmmo *this, btl::Package *pkg)
INCLUDE_ASM(_ZN3btl7guiAmmo10RenderBarsEPNS_7PackageEiPff); // __int64 btl::guiAmmo::RenderBars(_QWORD, btl::Package *, _QWORD, btlPointF_tag *, long double)
INCLUDE_ASM(_ZN3btl7guiAmmo11RenderIconsEPNS_7PackageElP13btlPointF_tage); // __int64 btl::guiAmmo::RenderIcons(btl::guiAmmo *, btl::Package *, _QWORD, btlPointF_tag *, long double)
INCLUDE_ASM(btlGuiAmmoRenderIcons); // void btlGuiAmmoRenderIcons(btlGuiAmmoWork_tag *, btlGuiAmmoDrawContext_tag *, int)
