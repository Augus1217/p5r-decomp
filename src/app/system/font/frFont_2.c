#include "include_asm.h"
#include "app/system/font/frFont_2.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/system/font/itfMesManager.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(frFontRaster_Create);
INCLUDE_ASM(frFontRaster_Release);
INCLUDE_ASM(frFontRasterFlush);
INCLUDE_ASM(frFontRaster_DrawOT);
INCLUDE_ASM(frFontRaster_DrawEdgeOT);
INCLUDE_ASM(frFontDrawGlyph);
INCLUDE_ASM(frFontDrawEdgeGlyph);
INCLUDE_ASM(frFontRaster_DrawEx);
INCLUDE_ASM(frFontRasterDrawEdgeEx);
INCLUDE_ASM(frFontRasterLoad);
INCLUDE_ASM(frFontRasterFind);
INCLUDE_ASM(frFontFindByName);
INCLUDE_ASM(itfMsgFindSpeakerAltId);
#ifdef NON_MATCHING
// 15/31 words differ
s64 itfSpeakerVoiceReadStart(gfdTask *pParent)
{
    itfBankManagerLineHead *head = (itfBankManagerLineHead *)gfdMemAllocCore(16);

    if (head) {
        gfdDevMemSetZero(head, 16);
        head->groupId = 0;
        return (s64)gfdTaskStartCore(pParent, "TAG_VOICE_READ", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))itfSpeakerLoadProc, NULL, (void(*)(gfdTask *))itfSpeakerLoadDestroy, head, NULL);
    }
    return 0;
}
#else
INCLUDE_ASM(itfSpeakerVoiceReadStart);
#endif

INCLUDE_ASM(itfSpeakerLoadProc);
s64 itfSpeakerLoadDestroy(gfdTask *pTask)
{
    PAK_FILE **workData = (PAK_FILE **)pTask->workData;

    if (*workData) {
        freePakFile(*workData);
        *workData = NULL;
    }
    gfdMemFree(workData);
}
