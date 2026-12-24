#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Char_cylinder.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Char_cylinderC1Ev);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Char_cylinderD0Ev);
#ifdef NON_MATCHING
// 73/109 words differ
void btl::event::CutsceneCmd_EPL_Char_cylinder::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    s8 len;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &len, 1, 1);
    if (len >= 1)
    {
        char *name = (char *)gfdMemAllocCore(len + 1);
        btl::event::CutsceneDataReader::Read8BitData(a_pData, name, len, 1);
        name[len] = 0;
        if (((u32)a_pHeader->version >> 24) >= 9)
        {
            const char *base = m_sFilePath ? m_sFilePath : "";
            s64 total = j_strlen_got(base) + len + 1;
            char *joined = (char *)gfdMemAllocCore(total);
            gfdDevMemSetZero(joined, total);
            j_strcat_got(j_strcpy_got(joined, m_sFilePath ? m_sFilePath : ""), name);
            btlEventStringStripTimestamp(&joined);
            gfdMemFree(name);
            name = joined;
        }
        if (m_sFileName)
        {
            gfdMemFree(m_sFileName);
            m_sFileName = nullptr;
        }
        if (name)
        {
            s32 nameLen = j_strlen_got(name);
            if (nameLen >= 1)
            {
                m_sFileName = (char *)gfdMemAllocCore(nameLen + 1);
                j_strcpy_got(m_sFileName, name);
                m_sFileName[nameLen] = 0;
            }
            else
            {
                m_sFileName = nullptr;
            }
        }
        else
        {
            m_sFileName = nullptr;
        }
        gfdMemFree(name);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRange, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fHeight, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
}
#else
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Char_cylinder4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Char_cylinder3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Char_cylinder15ComputeCharaPosEPNS0_18CutsceneCmdPackageEN3gfw12SmartPointerINS0_4AreaEEEfff);
