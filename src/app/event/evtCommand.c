#include "include_asm.h"
#include "app/event/evtCommand.h"
#include "app/field/fldSky.h"
#include "app/event/evtGet.h"

INCLUDE_ASM(evtGetCommandInfo_TEX_REGISTER);
INCLUDE_ASM(evtGetCommandInfo_TEX_COLOR);
INCLUDE_ASM(evtGetCommandInfo_TEX_SCALE);
INCLUDE_ASM(evtGetCommandInfo_FIELD_SET);
bool evtCommandIsActive(evtRequest *pRequest)
{
    return pRequest->state == 1;
}

INCLUDE_ASM(evtGetCommandInfo_FIELD_OBJ_DISP);
INCLUDE_ASM(evtGetCommandInfo_FIELD_OBJ_ANIM_BASE);
INCLUDE_ASM(evtGetCommandInfo_CHAPTER);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SET_DIRECT);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SET_ASSET);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_CLIPPLANE);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_ADD_ASSET);
INCLUDE_ASM(evtGetCommandInfo_FRAME_JUMP);
INCLUDE_ASM(evtGetCommandInfo_MESSAGE);
INCLUDE_ASM(evtGetCommandInfo_CHAT);
INCLUDE_ASM(evtGetCommandInfo_SCRIPT);
INCLUDE_ASM(evtGetCommandInfo_SOUND);
INCLUDE_ASM(evtGetCommandInfo_SCNSHOT_CAPTURE);
INCLUDE_ASM(evtGetCommandInfo_ENV);
INCLUDE_ASM(evtGetCommandInfo_ENV_LIGHT_0);
INCLUDE_ASM(evtGetCommandInfo_ENV_LIGHT_INDEP);
INCLUDE_ASM(evtGetCommandInfo_ENV_FOG_DIST);
INCLUDE_ASM(evtGetCommandInfo_ENV_FOG_HEIGHT);
INCLUDE_ASM(evtGetCommandInfo_ENV_HDR);
INCLUDE_ASM(evtGetCommandInfo_ENV_DOF);
INCLUDE_ASM(evtGetCommandInfo_ENV_SSAO);
INCLUDE_ASM(evtGetCommandInfo_ENV_SHADOW);
INCLUDE_ASM(evtGetCommandInfo_ENV_CORRECT);
INCLUDE_ASM(evtGetCommandInfo_ENV_OUTLINE);
INCLUDE_ASM(evtGetCommandInfo_ENV_BGCOLOR);
INCLUDE_ASM(evtGetCommandInfo_ENV_PHYSICS);
INCLUDE_ASM(evtGetCommandInfo_PFX_BLUR_RADIAL);
void evtCommandGetSkyFilterState(evtCommandSkyFilterState *pState)
{
    pState->visible = fldSkyGetVisible() & 1;
    pState->skyIndex = fldSkyGetIndex();
    pState->alpha = fldSkyGetAlpha();
    pState->blendType = fldSkyGetBlendType();
}

void evtCmd_SKY_FILTER_GB_Restore(evtCmd_SKY_FILTER_GB_t *pCmd)
{
    fldSkySetVisible(pCmd->Visible);
    fldSkySetIndex(pCmd->BlendMode);
    fldSkySetAlpha(pCmd->Alpha);
    fldSkySetBlendType(pCmd->ID);
}

INCLUDE_ASM(evtGetCommandInfo_PFX_BLUR_NOISE);
INCLUDE_ASM(evtGetCommandInfo_PFX_BLUR_DISTORT);
INCLUDE_ASM(evtGetCommandInfo_PFX_COLORCORRECT);
