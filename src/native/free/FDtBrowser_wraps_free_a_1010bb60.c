/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010bb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_wraps_free_a_1010bb60.h"
#include "FDtBrowser_wraps_free_a_1010bb60.h"

uint32_t FDtBrowser_wraps_free_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (0));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0xefefefefu));
    if (t4 == 0u)
    {
        ecx = t4;
    }
    else
    {
        ecx = t4;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = FDtBrowser_wraps_free_a(XI_CAST(unsigned char *, ecx), 1u, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if (arg1 & 1u)
    {
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
