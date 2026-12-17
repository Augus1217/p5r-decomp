#pragma once

#include "types.h"
#include "forward.h"

struct btlGaugeList_tag
{
    u8 unk0[72];
    s64 pGauge;
};
SIZE_ASSERT(btlGaugeList_tag, 80);
OFFSET_ASSERT(btlGaugeList_tag, unk0, 0);
OFFSET_ASSERT(btlGaugeList_tag, pGauge, 72);

struct btlGaugeValue_tag
{
    s32 useSp;
    s32 value;
    f32 timer;
    s32 curValue;
    s32 maxValue;
    u8 unk14[4];
    s64 unit;
    u8 pending;
    u8 pad_21[7];
};
SIZE_ASSERT(btlGaugeValue_tag, 40);
OFFSET_ASSERT(btlGaugeValue_tag, useSp, 0);
OFFSET_ASSERT(btlGaugeValue_tag, value, 4);
OFFSET_ASSERT(btlGaugeValue_tag, timer, 8);
OFFSET_ASSERT(btlGaugeValue_tag, curValue, 12);
OFFSET_ASSERT(btlGaugeValue_tag, maxValue, 16);
OFFSET_ASSERT(btlGaugeValue_tag, unk14, 20);
OFFSET_ASSERT(btlGaugeValue_tag, unit, 24);
OFFSET_ASSERT(btlGaugeValue_tag, pending, 32);

struct btlGuiInput_tag
{
    u8 unk0[16];
    u8 inputEnabled;
    u8 unk11[55];
    s64 inputHandle;
};
SIZE_ASSERT(btlGuiInput_tag, 80);
OFFSET_ASSERT(btlGuiInput_tag, unk0, 0);
OFFSET_ASSERT(btlGuiInput_tag, inputEnabled, 16);
OFFSET_ASSERT(btlGuiInput_tag, unk11, 17);
OFFSET_ASSERT(btlGuiInput_tag, inputHandle, 72);

struct btlPartyGauge_tag
{
    u8 unk0[360];
    s64 task;
};
SIZE_ASSERT(btlPartyGauge_tag, 368);
OFFSET_ASSERT(btlPartyGauge_tag, unk0, 0);
OFFSET_ASSERT(btlPartyGauge_tag, task, 360);

#ifdef __cplusplus
extern "C" {
#endif
void btlGuiInputDisable(btlGuiInput_tag *a0);
void btlGuiInputEnable(btlGuiInput_tag *a0);
s64 btlGaugePanelFlush(s64 a1, s64 a1_, s64 a3);
s64 btlPanelInputDisable(s64 a1, s64 a1_);
s64 btlPanelInputEnable(s64 a1, s64 a1_);
s64 btlPartyGaugeStart(gfdTask_tag *a1);
s64 btlPartyGaugeUpdate(gfdTask_tag *a1, long double a1_);
s64 btlPartyGaugeTaskEnd(gfdTask_tag *a0);
s64 btlGetCharaGaugeValue(btlGaugeList_tag *a0, s64 a1);
s64 btlGetCharaGaugeMax(btlGaugeList_tag *a0, s64 a1);
s64 btlGaugeStep(btlPartyGauge_tag *a0, btlGaugeValue_tag *a1, datUnit_tag *a2, long double a3);
#ifdef __cplusplus
}
#endif
