#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlOrder.h"
#include "app/field/fldMisc.h"

extern "C" {
u32 btlGuiGetNoisyNameMask(datUnit *pUnit, s32 bIsPersona);
void btlPackageSyncRenderCamera(s64 a0, btl::Package *a1);
utlListNodeWork_s *btlSoundPlayerSetBgmAsync(btlSoundPlayer *a0, s32 a1, s32 a2, long double a3);
utlListNodeWork_s *btlGuiFreeMatching(btlGuiListOwner *a0);
void btlGuiSystemCallType11(btlGuiApplyOwner *a0, s64 a1);
s64 btlGuiSystemEnableType11(btl::Gui *a1);
bool btlGuiIsIdle(btlGuiIdleOwner *a0);
u32 btlGetCommandPanelColor(s32 index);
extern btlGuiCommandRes BTL_GUI_COMMAND_RES HIDDEN;
extern char BTL_GUI_GENERAL_ATTACK_TEXTURE[43] HIDDEN;
extern u64 s_btlCommandPanelColorRed[3] HIDDEN;
extern u64 s_btlCommandPanelColorGreen[3] HIDDEN;
extern u64 s_btlCommandPanelColorBlue[3] HIDDEN;
extern const char *btlTalkMessageNameAlt;
extern btlGuiDefaultPanel fldPanelDefaultGui;
extern const char *btlGuiData HIDDEN;
extern s64(*btlGuiGuiSystemListTag)(void *) HIDDEN;
extern s64(*btlGuiListNodeDestructor)(void *) HIDDEN;
extern void(*btlAuthenticCommandOnCreateFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandAttackStateFunc)(void *, btl::Package *, f32) HIDDEN;
extern void(*btlAuthenticCommandTargetStateFunc)(s64, btl::Package *, long double) HIDDEN;
extern s64(*btlAuthenticCommandUpdateTargetInputFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandChangeStateFunc)(btl::AuthenticCommand *, btl::Package *, f32) HIDDEN;
extern void(*btlAuthenticCommandPanelRenderFunc)(btl::AuthenticCommand *, btl::Package *, f32) HIDDEN;
extern void(*btlAuthenticCommandPersonaStatusStateFunc)(void *, s64, f32) HIDDEN;
extern void(*btlAuthenticCommandSelectRushStateFunc)(btl::AuthenticCommand *, btl::Package *, f32) HIDDEN;
extern void(*btlAuthenticCommandTargetSelectStateFunc)(void *, btl::Package *, f32) HIDDEN;
extern void(*btlAuthenticCommandUpdateCommandListFunc)(void *, btl::Package *, f32) HIDDEN;
extern void(*btlAuthenticCommandInvisibleStateFunc)(btl::AuthenticCommand *, btl::Package *, f32) HIDDEN;
extern s64(*btlAuthenticCommandExecuteWaitStateFunc)(void *, f32) HIDDEN;
extern s64(*btlAuthenticCommandFadeOutFunc)(void *, s64, f32) HIDDEN;
extern sprWork_s *btlGuiSprWork;
}
