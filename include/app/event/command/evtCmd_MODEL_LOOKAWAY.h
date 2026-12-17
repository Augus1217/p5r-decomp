#pragma once

#include "types.h"
#include "forward.h"

struct evtAttachInitCommand_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtAttachInitCommand_tag, 64);
OFFSET_ASSERT(evtAttachInitCommand_tag, unk0, 0);
OFFSET_ASSERT(evtAttachInitCommand_tag, pData, 56);

struct evtMatrixOperand_tag
{
    u8 unk0[4];
    f32 aX;
    f32 aY;
    f32 aZ;
    f32 bX;
    f32 bY;
    f32 bZ;
    f32 bW;
    f32 cX;
    f32 cY;
    f32 cZ;
    f32 cW;
    f32 dX;
    f32 dY;
    f32 dZ;
    f32 dW;
};
SIZE_ASSERT(evtMatrixOperand_tag, 64);
OFFSET_ASSERT(evtMatrixOperand_tag, unk0, 0);
OFFSET_ASSERT(evtMatrixOperand_tag, aX, 4);
OFFSET_ASSERT(evtMatrixOperand_tag, aY, 8);
OFFSET_ASSERT(evtMatrixOperand_tag, aZ, 12);
OFFSET_ASSERT(evtMatrixOperand_tag, bX, 16);
OFFSET_ASSERT(evtMatrixOperand_tag, bY, 20);
OFFSET_ASSERT(evtMatrixOperand_tag, bZ, 24);
OFFSET_ASSERT(evtMatrixOperand_tag, bW, 28);
OFFSET_ASSERT(evtMatrixOperand_tag, cX, 32);
OFFSET_ASSERT(evtMatrixOperand_tag, cY, 36);
OFFSET_ASSERT(evtMatrixOperand_tag, cZ, 40);
OFFSET_ASSERT(evtMatrixOperand_tag, cW, 44);
OFFSET_ASSERT(evtMatrixOperand_tag, dX, 48);
OFFSET_ASSERT(evtMatrixOperand_tag, dY, 52);
OFFSET_ASSERT(evtMatrixOperand_tag, dZ, 56);
OFFSET_ASSERT(evtMatrixOperand_tag, dW, 60);

struct evtMatrix_tag
{
    f32 aX;
    f32 aY;
    f32 aZ;
    f32 aW;
    f32 bX;
    f32 bY;
    f32 bZ;
    f32 bW;
    f32 cX;
    f32 cY;
    f32 cZ;
    f32 cW;
    f32 dX;
    f32 dY;
    f32 dZ;
    f32 dW;
};
SIZE_ASSERT(evtMatrix_tag, 64);
OFFSET_ASSERT(evtMatrix_tag, aX, 0);
OFFSET_ASSERT(evtMatrix_tag, aY, 4);
OFFSET_ASSERT(evtMatrix_tag, aZ, 8);
OFFSET_ASSERT(evtMatrix_tag, aW, 12);
OFFSET_ASSERT(evtMatrix_tag, bX, 16);
OFFSET_ASSERT(evtMatrix_tag, bY, 20);
OFFSET_ASSERT(evtMatrix_tag, bZ, 24);
OFFSET_ASSERT(evtMatrix_tag, bW, 28);
OFFSET_ASSERT(evtMatrix_tag, cX, 32);
OFFSET_ASSERT(evtMatrix_tag, cY, 36);
OFFSET_ASSERT(evtMatrix_tag, cZ, 40);
OFFSET_ASSERT(evtMatrix_tag, cW, 44);
OFFSET_ASSERT(evtMatrix_tag, dX, 48);
OFFSET_ASSERT(evtMatrix_tag, dY, 52);
OFFSET_ASSERT(evtMatrix_tag, dZ, 56);
OFFSET_ASSERT(evtMatrix_tag, dW, 60);

struct evtNodeMatrix_tag
{
    s64 pNode;
    u8 unk8[8];
    s32 xAxisX;
    s32 xAxisY;
    s32 xAxisZ;
    s32 xAxisW;
    s32 yAxisX;
    s32 yAxisY;
    s32 yAxisZ;
    s32 yAxisW;
    s32 zAxisX;
    s32 zAxisY;
    s32 zAxisZ;
    s32 zAxisW;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 posW;
    u8 unk50[64];
    f32 ofsX;
    f32 ofsY;
    f32 ofsZ;
    u8 unk9c[48];
    u8 valid;
    u8 pad_cd[3];
};
SIZE_ASSERT(evtNodeMatrix_tag, 208);
OFFSET_ASSERT(evtNodeMatrix_tag, pNode, 0);
OFFSET_ASSERT(evtNodeMatrix_tag, unk8, 8);
OFFSET_ASSERT(evtNodeMatrix_tag, xAxisX, 16);
OFFSET_ASSERT(evtNodeMatrix_tag, xAxisY, 20);
OFFSET_ASSERT(evtNodeMatrix_tag, xAxisZ, 24);
OFFSET_ASSERT(evtNodeMatrix_tag, xAxisW, 28);
OFFSET_ASSERT(evtNodeMatrix_tag, yAxisX, 32);
OFFSET_ASSERT(evtNodeMatrix_tag, yAxisY, 36);
OFFSET_ASSERT(evtNodeMatrix_tag, yAxisZ, 40);
OFFSET_ASSERT(evtNodeMatrix_tag, yAxisW, 44);
OFFSET_ASSERT(evtNodeMatrix_tag, zAxisX, 48);
OFFSET_ASSERT(evtNodeMatrix_tag, zAxisY, 52);
OFFSET_ASSERT(evtNodeMatrix_tag, zAxisZ, 56);
OFFSET_ASSERT(evtNodeMatrix_tag, zAxisW, 60);
OFFSET_ASSERT(evtNodeMatrix_tag, posX, 64);
OFFSET_ASSERT(evtNodeMatrix_tag, posY, 68);
OFFSET_ASSERT(evtNodeMatrix_tag, posZ, 72);
OFFSET_ASSERT(evtNodeMatrix_tag, posW, 76);
OFFSET_ASSERT(evtNodeMatrix_tag, unk50, 80);
OFFSET_ASSERT(evtNodeMatrix_tag, ofsX, 144);
OFFSET_ASSERT(evtNodeMatrix_tag, ofsY, 148);
OFFSET_ASSERT(evtNodeMatrix_tag, ofsZ, 152);
OFFSET_ASSERT(evtNodeMatrix_tag, unk9c, 156);
OFFSET_ASSERT(evtNodeMatrix_tag, valid, 204);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MODEL_LOOKAWAY(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_LOOKAWAY(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_MODEL_LOOKAWAY(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_LOOKAWAY(evtCommandWork_s *work);
void evtNoop(s64 a0);
f32 evtNodeGetMatrix(s64 a0, evtNodeMatrix_tag *a1);
void evtMatrixMultiply(evtMatrix_tag *a0, evtMatrix_tag *a1, evtMatrixOperand_tag *a2);
s64 evtAttachInit(s64 a0, evtAttachInitCommand_tag *a1);
#ifdef __cplusplus
}
#endif
