#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Culled.h"

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_CulledC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_CulledD1Ev);
INCLUDE_ASM(_ZN15btlItemNodeListD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_CulledD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Culled4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Culled11RunWithListEPKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEEc);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Culled3RunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Culled5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN15btlItemNodeListD0Ev);
INCLUDE_ASM(_ZN15btlItemNodeList7NewItemElll);
void btlItemNodeList::DeleteItem(void* a0)
{
    if (a0 != nullptr)
    {
        gfw::MemObject::operator delete(a0);
    }
}
