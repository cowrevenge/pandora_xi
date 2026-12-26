/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103187bd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_freebuf_103187bd_103187bd.h"
#include "fn_10312eed_10312eed.h"

uint32_t free_freebuf_103187bd(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x83u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        if ((eax & 8u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, 0u, 0u, 0u, in_edx, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t2 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, arg1) + (12), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (12)) & 0xfbf7u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
            eax = 0u;
            edx = t2;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}
