#include "include_asm.h"
#include "app/battle/gui/btlGuiAmmo.h"

INCLUDE_ASM(_ZN3btl7guiAmmoC1Ev); // void btl::guiAmmo::guiAmmo(btl::guiAmmo *this)
INCLUDE_ASM(_ZN3btl7guiAmmoD1Ev); // void btl::guiAmmo::~guiAmmo(btl::guiAmmo *)
INCLUDE_ASM(_ZN3btl7guiAmmoD0Ev); // void btl::guiAmmo::~guiAmmo(btlGuiAmmoObject *)
INCLUDE_ASM(_ZN3btl8guiOrderC2EN3gfw12SmartPointerINS_6ActionEEEPKNS1_11PointerListIS4_EE); // __int64 btl::guiOrder::guiOrder(__int64 a1)
INCLUDE_ASM(btlGuiAmmoInitialize); // void btlGuiAmmoInitialize(btlGuiAmmoData *)
INCLUDE_ASM(btlGuiAmmoParamInit); // void btlGuiAmmoParamInit(btlGuiAmmoData *pAmmo, btlGuiAmmoBullet *, int)
INCLUDE_ASM(btlGuiAmmoSlotResize); // void btlGuiAmmoSlotResize(btlGuiAmmo *, unsigned int)
INCLUDE_ASM(btlGuiAmmoPointerSet); // int btlGuiAmmoPointerSet(btlGuiAmmoData *pAmmo, gfw::SmartPointer *)
INCLUDE_ASM(btlGuiAmmoAngleRandomize); // void btlGuiAmmoAngleRandomize(btlGuiAmmoLayout *)
INCLUDE_ASM(_ZN3btl7guiAmmo6UpdateEPNS_7PackageEf); // void btl::guiAmmo::Update(btl::guiAmmo *this, btl::Package *pkg, float deltaTime)
INCLUDE_ASM(_ZN3btl7guiAmmo6RenderEPNS_7PackageE); // void btl::guiAmmo::Render(btl::guiAmmo *this, btl::Package *pkg)
INCLUDE_ASM(_ZN3btl7guiAmmo10RenderBarsEPNS_7PackageEiPff); // __int64 btl::guiAmmo::RenderBars(_QWORD, btl::Package *, _QWORD, btlPointF *, long double)
INCLUDE_ASM(_ZN3btl7guiAmmo11RenderIconsEPNS_7PackageElP13btlPointF_tage); // __int64 btl::guiAmmo::RenderIcons(btl::guiAmmo *, btl::Package *, _QWORD, btlPointF *, long double)
INCLUDE_ASM(btlGuiAmmoRenderIcons); // void btlGuiAmmoRenderIcons(btlGuiAmmoWork *, btlGuiAmmoDrawContext *, int)
