/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "frame_rate_set_divisor_1008a0e0.h"
#include "fn_10312031_10312031.h"

void frame_rate_set_divisor(uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10cu;
uint32_t t1;
;
    if (arg1 != (XI_GLOBAL(uint32_t, 0x1035b5e8u)))
    {
        xi_st32(pnx_sp0 + (-260), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0x1035baf4u));
        t1 = (XI_GLOBAL(uint32_t, 0x104568fcu));
        XI_GLOBAL(uint32_t, 0x1035b5e8u) = (uint32_t)(arg1);
;
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(XI_PTR(unsigned char *, t1) + (48), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x110u);
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1035baf4u, in_ebp, in_edx, in_esi, in_esi, (pnx_sp0_src - 0x110u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    }
    return;
}
