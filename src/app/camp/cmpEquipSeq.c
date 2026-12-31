#include "include_asm.h"
#include "app/camp/cmpEquipSeq.h"
#include "app/camp/data/datPC.h"
#include "app/data/datItem.h"
#include "app/data/datGlobal.h"
#include "app/camp/cmpEquip.h"
#include "app/sound/soundApp.h"

INCLUDE_ASM(cmpEquipSequence);
#ifdef NON_MATCHING
// 35/96 words differ
char cmpEquipChgEquip(_cmp_equip_draw_type *pEquipMenu)
{
    u32 slotIdx = (u16)pEquipMenu->firstIdx + (u16)pEquipMenu->visibleNum;
    u32 pcId = (u16)(&pEquipMenu->equipList.charIdx)[pEquipMenu->listIdx];
    u32 newItem = *(u16 *)&pEquipMenu->unk4c[24 * (s16)slotIdx];
    u32 equipType = cmpEquipGetEquipID(pEquipMenu->equipId);
    u32 oldItem = datPCGetEquipItem(pcId, equipType);
    char changed;
    s32 soundId;

    if (newItem != (u16)oldItem)
    {
        cmpEquipChgActItemOk((cmpEquipActItemState *)pEquipMenu, oldItem, newItem, slotIdx);
        if ((u16)oldItem != 0x7000 && datGetItemTableValue(oldItem) <= 98)
        {
            datSetItemTableValue(oldItem, datGetItemTableValue(oldItem) + 1, 0);
        }
        datPCSetEquipItem(pcId, equipType, newItem);
        datSetItemTableValue(newItem, datGetItemTableValue(newItem) - 1, 1);
        cmpEquipCreateItemList(pEquipMenu);
        if (pEquipMenu->limitIdx <= 7)
        {
            cmpEquipSetSlotValue(pEquipMenu, 2, 0);
            if (pEquipMenu->limitIdx <= pEquipMenu->firstIdx)
            {
                cmpEquipSetSlotValue(pEquipMenu, 3, pEquipMenu->limitIdx - 1);
            }
        }
        else
        {
            s32 pos = (u16)pEquipMenu->limitIdx - 5;
            if (pos < pEquipMenu->visibleNum)
            {
                cmpEquipSetSlotValue(pEquipMenu, 2, pos);
            }
        }
        changed = 1;
        soundId = 20;
    }
    else
    {
        changed = 0;
        soundId = 4;
    }
    soundAppPlayerPlaySingle(soundId);
    return changed;
}
#else
INCLUDE_ASM(cmpEquipChgEquip);
#endif

INCLUDE_ASM(cmpEquipChgPcSel);
