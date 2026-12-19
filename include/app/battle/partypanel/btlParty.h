#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct btlGaugeList_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pGauge; ///< 0x48
} btlGaugeList;
SIZE_ASSERT(btlGaugeList, 80);
OFFSET_ASSERT(btlGaugeList, unk0, 0);
OFFSET_ASSERT(btlGaugeList, pGauge, 72);

/// Size 0x28.
typedef struct btlGaugeValue_tag
{
    s32 useSp; ///< 0x0
    s32 value; ///< 0x4
    f32 timer; ///< 0x8
    s32 curValue; ///< 0xC
    s32 maxValue; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 unit; ///< 0x18
    u8 pending; ///< 0x20
    u8 pad_21[7]; ///< 0x21
} btlGaugeValue;
SIZE_ASSERT(btlGaugeValue, 40);
OFFSET_ASSERT(btlGaugeValue, useSp, 0);
OFFSET_ASSERT(btlGaugeValue, value, 4);
OFFSET_ASSERT(btlGaugeValue, timer, 8);
OFFSET_ASSERT(btlGaugeValue, curValue, 12);
OFFSET_ASSERT(btlGaugeValue, maxValue, 16);
OFFSET_ASSERT(btlGaugeValue, unk14, 20);
OFFSET_ASSERT(btlGaugeValue, unit, 24);
OFFSET_ASSERT(btlGaugeValue, pending, 32);

/// Size 0x50.
typedef struct btlGuiInput_tag
{
    u8 unk0[16]; ///< 0x0
    u8 inputEnabled; ///< 0x10
    u8 unk11[55]; ///< 0x11
    fldInputHandle *inputHandle; ///< 0x48
} btlGuiInput;
SIZE_ASSERT(btlGuiInput, 80);
OFFSET_ASSERT(btlGuiInput, unk0, 0);
OFFSET_ASSERT(btlGuiInput, inputEnabled, 16);
OFFSET_ASSERT(btlGuiInput, unk11, 17);
OFFSET_ASSERT(btlGuiInput, inputHandle, 72);

/// Size 0x170.
typedef struct btlPartyGauge_tag
{
    u8 unk0[360]; ///< 0x0
    s64 task; ///< 0x168
} btlPartyGauge;
SIZE_ASSERT(btlPartyGauge, 368);
OFFSET_ASSERT(btlPartyGauge, unk0, 0);
OFFSET_ASSERT(btlPartyGauge, task, 360);

#ifdef __cplusplus
extern "C" {
#endif
void btlGuiInputDisable(btlGuiInput *a0);
void btlGuiInputEnable(btlGuiInput *a0);
s64 btlGaugePanelFlush(s64 a1, s64 a2, s64 a3);
s64 btlPanelInputDisable(s64 a1, s64 a2);
s64 btlPanelInputEnable(s64 a1, s64 a2);
s64 btlPartyGaugeStart(gfdTask *a1);
s64 btlPartyGaugeUpdate(gfdTask *a1, long double a2);
s64 btlPartyGaugeTaskEnd(gfdTask *a0);
s32 btlGetCharaGaugeValue(btlGaugeList *a0, s64 a1);
s64 btlGetCharaGaugeMax(btlGaugeList *a0, s64 a1);
s64 btlGaugeStep(btlPartyGauge *a0, btlGaugeValue *a1, datUnit *a2, long double a3);
extern gfdTask *btlPartyGaugeTask HIDDEN;
#ifdef __cplusplus
}
#endif
