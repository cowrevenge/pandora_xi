/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318203.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cftof_10318203_10318203.h"
#include "free_cftof2_10318258_10318258.h"
#include "free_fltout2_103239dc_103239dc.h"

uint32_t free_cftof_10318203(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
double d1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
    xi_stf64(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (double)(xi_ldf64(XI_PTR(unsigned char *, arg1) + (0))));
    *out_edx = in_edx;
    d1 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x60u);
    free_fltout2_103239dc((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src - 0x14u), 0u, in_ebp, 0u, (*out_edx), in_esi, (pnx_sp0_src - 0x44u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t4 = arg3 + xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
    t5 = arg2 + (xi_ld32(pnx_sp0 + (-20)) == 0x2du);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t5));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x30u;
    pnx_gcall_at(pnx_esp, 0x10323965u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    pnx_esp = pnx_sp0_src - 0x38u;
    free_cftof2_10318258(XI_CAST(unsigned char *, (*out_ecx)), 0u, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, (*out_edx), in_esi, (pnx_sp0_src - 0x60u), arg3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return arg2;
    return 0u;
}
