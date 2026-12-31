/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d0ea.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "perror_fragment_10316dab.h"

uint32_t ntTcpClient_do_perror_fragment(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16388));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if (t1 != xi_ld32(XI_PTR(unsigned char *, arg1) + (16384)))
    {
        loc_8 = t1;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
        t2 = arg1 + loc_8 * 0x10u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
        pnx_gcall_at(pnx_esp, 0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t2), 0x10u, (uint32_t)(uintptr_t)(loc_8), (uint32_t)(uintptr_t)(in_ebp));
        t3 = xi_ld32(pnx_sp0 + (-8)) + 1u & 0x3ffu;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16388), (uint32_t)(t3));
        eax = 0u;
        ecx = t3;
    }
    else
    {
        eax = t1;
        ecx = t1;
        eax = 0xffffffffu;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    pnx_esp = pnx_sp0_src - 0x0u;
    (perror_fragment(0u), 0u);
    return (uint32_t)(eax);
}
