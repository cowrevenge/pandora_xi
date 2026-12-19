/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318203.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cftof_10318203_10318203.h"
#include "free_fltout2_103239dc_103239dc.h"

uint32_t free_cftof_10318203(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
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
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
    xi_stf64(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (double)(xi_ldf64(XI_PTR(unsigned char *, arg1) + (0))));
    *out_edx = in_edx;
    d1 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-48)));
    free_fltout2_103239dc((unsigned char *)(uintptr_t)(uintptr_t)(self), cow_dlo(d1), cow_dhi(d1), 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t4 = arg3 + xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
    t5 = arg2 + (xi_ld32(pnx_sp0 + (-20)) == 0x2du);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t5));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    pnx_gcall(0x10323965u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall(0x10318258u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))));
    return arg2;
    return 0u;
}
