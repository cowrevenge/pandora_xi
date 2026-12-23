/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkHelp_AdvanceTimer_1013a030.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t TkHelp_AdvanceTimer(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (uint32_t)(int16_t)t5 + xi_ld32(self + (20));
    xi_st32(self + (20), (uint32_t)(t6));
    if (t6 < 0x5au)
    {
        eax = t6;
        goto L_1013a05a;
    }
    eax = t6;
    xi_st32(self + (20), (uint32_t)(0u));
    return (eax & 0xffffff00u) | 1u;
L_1013a05a: ;
    return eax & 0xffffff00u;
    return eax;
}
