#include "include_asm.h"
#include "target/core/src/graphics/gfdRenderDevice.h"

INCLUDE_ASM(_ZN15gfdRenderDevice5FlushEv);
INCLUDE_ASM(_ZN15gfdRenderDevice7PresentEv);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetLayerEl);
INCLUDE_ASM(_ZN15gfdRenderDevice5BeginEv);
INCLUDE_ASM(_ZN15gfdRenderDevice3EndEv);
INCLUDE_ASM(_ZN15gfdRenderDevice5ResetEv);
INCLUDE_ASM(_ZN15gfdRenderDevice7SetModeEl);
INCLUDE_ASM(_ZN15gfdRenderDevice9SetFilterEl);
INCLUDE_ASM(_ZN15gfdRenderDevice4LockEv);
INCLUDE_ASM(_ZN15gfdRenderDevice10DrawSpriteElllljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice8DrawRectEjjl);
INCLUDE_ASM(_ZN15gfdRenderDevice6UnlockEv);
INCLUDE_ASM(_ZN15gfdRenderDevice8DrawTextEjjjll);
INCLUDE_ASM(_ZN15gfdRenderDevice4WaitEv);
INCLUDE_ASM(_ZN15gfdRenderDevice8DrawLineEljjl);
INCLUDE_ASM(_ZN15gfdRenderDevice4SyncEv);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetColorEljj);
INCLUDE_ASM(_ZN15gfdRenderDevice9DrawImageEljljj);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetBlendEjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice7SetClipEjjjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetAlphaElj);
INCLUDE_ASM(_ZN15gfdRenderDevice9SetOffsetEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetScaleEjjj);
s64 gfdRenderDevice::SetDepth(long a0, u32 a1)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->SetDepth(a0, a1);
}

INCLUDE_ASM(_ZN15gfdRenderDevice8DrawMeshElljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice7SetFlagEj);
INCLUDE_ASM(_ZN15gfdRenderDevice5PauseEv);

s64 gfdRenderDevice::Attach(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->Attach(a0);
}

s64 gfdRenderDevice::Detach(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->Detach(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice6ResumeEv);
INCLUDE_ASM(_ZN15gfdRenderDevice5ClearEv);
INCLUDE_ASM(_ZN15gfdRenderDevice6CommitEv);
INCLUDE_ASM(_ZN15gfdRenderDevice4PollEv);
INCLUDE_ASM(_ZN15gfdRenderDevice5CloseEv);
INCLUDE_ASM(_ZN15gfdRenderDevice9SetBufferEjlj);
s64 gfdRenderDevice::Bind(long a0, u32 a1)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->Bind(a0, a1);
}

s64 gfdRenderDevice::Unbind(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->Unbind(a0);
}

s64 gfdRenderDevice::PreviewGetState(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewGetState(a0);
}

s64 gfdRenderDevice::PreviewGetInfo(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewGetInfo(a0);
}

s64 gfdRenderDevice::PreviewGetSize(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewGetSize(a0);
}

s64 gfdRenderDevice::PreviewGetFormat(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewGetFormat(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewCreateTextureEjlllj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewBindTextureEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewSetViewportEjjllj);
INCLUDE_ASM(_ZN15gfdRenderDevice17PreviewSetScissorEjjllj);
INCLUDE_ASM(_ZN15gfdRenderDevice12PreviewClearEjjlj);
INCLUDE_ASM(_ZN15gfdRenderDevice11PreviewDrawEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewDrawIndexedEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetEnableElc);
INCLUDE_ASM(_ZN15gfdRenderDevice15PreviewSetBlendEll);
INCLUDE_ASM(_ZN15gfdRenderDevice15PreviewSetDepthEll);
INCLUDE_ASM(_ZN15gfdRenderDevice17PreviewSetStencilElll);
INCLUDE_ASM(_ZN15gfdRenderDevice14PreviewSetCullEj);
INCLUDE_ASM(_ZN15gfdRenderDevice14PreviewSetFillEj);
INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetDepthWriteEc);
INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetColorWriteEc);
INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetAlphaWriteEc);
INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetDitherEc);
INCLUDE_ASM(_ZN15gfdRenderDevice19PreviewSetPrimitiveEj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewSetPipelineEcjjjjjjlllllll);
INCLUDE_ASM(_ZN15gfdRenderDevice17PreviewSetSamplerEcjjjjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice19PreviewSetAlphaTestEc);
INCLUDE_ASM(_ZN15gfdRenderDevice14PreviewSetMaskEcc);
s64 gfdRenderDevice::PreviewSetDepthRange(long a0, u32 a1)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewSetDepthRange(a0, a1);
}

INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetBlendStateEcjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice21PreviewSetRasterStateEcjjjjjj);
s64 gfdRenderDevice::PreviewSetConstant(long a0, u32 a1)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewSetConstant(a0, a1);
}

s64 gfdRenderDevice::PreviewSetUniform(long a0, u32 a1)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewContext();
    return pRef->PreviewSetUniform(a0, a1);
}

s64 gfdRenderDevice::PreviewSetBuffer(long a0, u32 a1)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewSetBuffer(a0, a1);
}

INCLUDE_ASM(_ZN15gfdRenderDevice21PreviewSetIndexBufferElj);
INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetTargetEcl);

s64 gfdRenderDevice::PreviewBeginPass(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewContext();
    return pRef->PreviewBeginPass(a0);
}

s64 gfdRenderDevice::PreviewEndPass(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewContext();
    return pRef->PreviewEndPass(a0);
}

s64 gfdRenderDevice::PreviewFlush(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->PreviewFlush(a0);
}

s64 gfdRenderDevice::PreviewWait(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewContext();
    return pRef->PreviewWait(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice11PreviewCopyEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetScalarEljje);
s64 gfdRenderDevice::GetPreviewValue(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->GetPreviewValue(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice17GetPreviewValueExEll);
INCLUDE_ASM(_ZN15gfdRenderDevice15GetPreviewRangeEll);
INCLUDE_ASM(_ZN15gfdRenderDevice17GetPreviewRangeExEll);
INCLUDE_ASM(_ZN15gfdRenderDevice18GetPreviewValueOptEll);
INCLUDE_ASM(_ZN15gfdRenderDevice20GetPreviewValueFlagsEljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice19GetPreviewValueArgsEljlljl);
INCLUDE_ASM(_ZN15gfdRenderDevice19GetPreviewValueModeEljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice17QueryPreviewValueEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice7GetZeroEv);
INCLUDE_ASM(_ZN15gfdRenderDevice7OnResetEv);
INCLUDE_ASM(_ZN15gfdRenderDevice7OnFlushEv);
INCLUDE_ASM(_ZN15gfdRenderDevice6OnDrawEv);
s64 gfdRenderDevice::GetPreviewCount(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->GetPreviewCount(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice16SetPreviewEnableEljjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewParamEljl);
INCLUDE_ASM(_ZN15gfdRenderDevice14SetPreviewRectEljlljj);
s64 gfdRenderDevice::GetPreviewFlag(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->GetPreviewFlag(a0);
}

s64 gfdRenderDevice::GetPreviewMode(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->GetPreviewMode(a0);
}

s64 gfdRenderDevice::GetPreviewState(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->GetPreviewState(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice16GetPreviewTargetEv);
s64 gfdRenderDevice::GetPreviewSize(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->GetPreviewSize(a0);
}

s64 gfdRenderDevice::GetPreviewOffset(long a0)
{
    gfdRenderDevice *pRef = (gfdRenderDevice *)GetPreviewRef();
    return pRef->GetPreviewOffset(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice17SetPreviewVisibleElc);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewScaleEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice13SetPreviewPosEjjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice14SetPreviewSizeEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewBlendEjjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewColorEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice14SetPreviewMaskEjjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice16SetPreviewOriginEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice18SetPreviewViewportElljj);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewLayerEjl);
INCLUDE_ASM(_ZN15gfdRenderDevice16GetPreviewHandleEv);
INCLUDE_ASM(_ZN15gfdRenderDevice13SubmitPreviewElllllljllll);
INCLUDE_ASM(_ZN15gfdRenderDevice17GetPreviewCurrentEv);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewFocusElll);
INCLUDE_ASM(_ZN15gfdRenderDevice13GetPreviewRefEv);
INCLUDE_ASM(_ZN15gfdRenderDevice17GetPreviewContextEv);
