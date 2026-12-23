/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026dead.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_fragment_wrapper_b_1026dead.h"
#include "perror_fragment_10316dab.h"

uint32_t perror_fragment_wrapper_b(uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099aeb0u))));
    *out_eax = arg1;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1099aeb0u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1099aeb0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t2 = pnx_gcall_at(pnx_esp, 0x1026db61u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_ebp));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x0u;
    t5 = (perror_fragment(0u), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
