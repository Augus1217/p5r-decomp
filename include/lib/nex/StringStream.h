#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x128.
class StringStream
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pBuffer; ///< 0x8
    s64 m_bufferSize; ///< 0x10
    s64 m_pCursor; ///< 0x18
    u8 m_localBuffer; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    s64 m_pKeyBuf; ///< 0x28
    s64 m_keyText; ///< 0x30
    s8 m_isKeyLocal; ///< 0x38
    u8 m_unk39[15]; ///< 0x39
    s64 m_pKeyLocal; ///< 0x48
    s64 m_pValueBuf; ///< 0x50
    s64 m_valueText; ///< 0x58
    s8 m_isValueLocal; ///< 0x60
    u8 m_unk61[15]; ///< 0x61
    s64 m_pValueLocal; ///< 0x70
    s64 m_pNameBuf; ///< 0x78
    s64 m_nameText; ///< 0x80
    s8 m_isNameLocal; ///< 0x88
    u8 m_unk89[15]; ///< 0x89
    s64 m_pNameLocal; ///< 0x98
    s64 m_pTypeBuf; ///< 0xA0
    s64 m_typeText; ///< 0xA8
    s8 m_isTypeLocal; ///< 0xB0
    u8 m_unkb1[15]; ///< 0xB1
    s64 m_pTypeLocal; ///< 0xC0
    s64 m_pDataBuf; ///< 0xC8
    void *m_pDataHeap; ///< 0xD0
    s64 m_pDataCopy; ///< 0xD8
    u8 m_unke0[8]; ///< 0xE0
    s32 m_version; ///< 0xE8
    u8 m_unkec[52]; ///< 0xEC
    u8 m_isOpen; ///< 0x120
    u8 m_hasError; ///< 0x121
    s8 m_isReady; ///< 0x122
    u8 m_isEnabled; ///< 0x123
    u8 m_unk124[4]; ///< 0x124

    s64 operator<<(char const*a0);
    s64 operator<<(unsigned long a0);
    StringStream();
    ~StringStream();
    s64 GetLength() const;
    s64 Clear();
    u64 StreamNumber(unsigned char a0);
    u64 StreamNumber(unsigned int a0);
    s64 StreamNumber(int a0);
    s64 operator<<(void const*a0);
};
} }
SIZE_ASSERT(nn::nex::StringStream, 296);
OFFSET_ASSERT(nn::nex::StringStream, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StringStream, m_pBuffer, 8);
OFFSET_ASSERT(nn::nex::StringStream, m_bufferSize, 16);
OFFSET_ASSERT(nn::nex::StringStream, m_pCursor, 24);
OFFSET_ASSERT(nn::nex::StringStream, m_localBuffer, 32);
OFFSET_ASSERT(nn::nex::StringStream, m_unk21, 33);
OFFSET_ASSERT(nn::nex::StringStream, m_pKeyBuf, 40);
OFFSET_ASSERT(nn::nex::StringStream, m_keyText, 48);
OFFSET_ASSERT(nn::nex::StringStream, m_isKeyLocal, 56);
OFFSET_ASSERT(nn::nex::StringStream, m_unk39, 57);
OFFSET_ASSERT(nn::nex::StringStream, m_pKeyLocal, 72);
OFFSET_ASSERT(nn::nex::StringStream, m_pValueBuf, 80);
OFFSET_ASSERT(nn::nex::StringStream, m_valueText, 88);
OFFSET_ASSERT(nn::nex::StringStream, m_isValueLocal, 96);
OFFSET_ASSERT(nn::nex::StringStream, m_unk61, 97);
OFFSET_ASSERT(nn::nex::StringStream, m_pValueLocal, 112);
OFFSET_ASSERT(nn::nex::StringStream, m_pNameBuf, 120);
OFFSET_ASSERT(nn::nex::StringStream, m_nameText, 128);
OFFSET_ASSERT(nn::nex::StringStream, m_isNameLocal, 136);
OFFSET_ASSERT(nn::nex::StringStream, m_unk89, 137);
OFFSET_ASSERT(nn::nex::StringStream, m_pNameLocal, 152);
OFFSET_ASSERT(nn::nex::StringStream, m_pTypeBuf, 160);
OFFSET_ASSERT(nn::nex::StringStream, m_typeText, 168);
OFFSET_ASSERT(nn::nex::StringStream, m_isTypeLocal, 176);
OFFSET_ASSERT(nn::nex::StringStream, m_unkb1, 177);
OFFSET_ASSERT(nn::nex::StringStream, m_pTypeLocal, 192);
OFFSET_ASSERT(nn::nex::StringStream, m_pDataBuf, 200);
OFFSET_ASSERT(nn::nex::StringStream, m_pDataHeap, 208);
OFFSET_ASSERT(nn::nex::StringStream, m_pDataCopy, 216);
OFFSET_ASSERT(nn::nex::StringStream, m_unke0, 224);
OFFSET_ASSERT(nn::nex::StringStream, m_version, 232);
OFFSET_ASSERT(nn::nex::StringStream, m_unkec, 236);
OFFSET_ASSERT(nn::nex::StringStream, m_isOpen, 288);
OFFSET_ASSERT(nn::nex::StringStream, m_hasError, 289);
OFFSET_ASSERT(nn::nex::StringStream, m_isReady, 290);
OFFSET_ASSERT(nn::nex::StringStream, m_isEnabled, 291);
OFFSET_ASSERT(nn::nex::StringStream, m_unk124, 292);
