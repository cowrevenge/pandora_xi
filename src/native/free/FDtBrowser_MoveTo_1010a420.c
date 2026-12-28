/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_MoveTo_1010a420.h"
#include "FDtBrowser_GotoNext_1010a470.h"
#include "FDtHist_DispSlot_1010f140.h"
#include "FDtHist_MoveTo_1010d560.h"

uint32_t FDtBrowser_MoveTo(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (2288)) == 0u)
    {
        edx = in_edx;
        goto L_1010a464;
    }
    ecx = xi_ld32(self + (2288));
    if ((uint16_t)arg1 == 0u)
    {
        edx = in_edx;
        goto L_1010a464;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = FDtHist_DispSlot(0u, XI_CAST(unsigned char *, ecx), arg1 - 1u, eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1010a464;
    }
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = FDtHist_MoveTo(XI_CAST(unsigned char *, xi_ld32(self + (2288))), t3, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        goto L_1010a464;
    }
    xi_st32(self + (2280), (uint32_t)(3u));
    return (uint32_t)(eax);
L_1010a464: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    return (uint32_t)((FDtBrowser_GotoNext((uint32_t *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
}
