/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_MoveTo_1010a420.h"
#include "FDtHist_DispSlot_1010f140.h"
#include "FDtHist_MoveTo_1010d560.h"

void FDtBrowser_MoveTo(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = FDtHist_DispSlot(0u, XI_CAST(unsigned char *, ecx), arg1 - 1u, eax, in_edi, edx, in_esi, in_edi, edx, in_esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1010a464;
    }
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = FDtHist_MoveTo(XI_CAST(unsigned char *, xi_ld32(self + (2288))), t3, 0u, edx, edx, &pnx_callee_edx);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        edx = t5;
        goto L_1010a464;
    }
    xi_st32(self + (2280), (uint32_t)(3u));
    return;
L_1010a464: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x1010a470u)();
    return;
}
