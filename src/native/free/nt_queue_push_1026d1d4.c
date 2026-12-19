/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d1d4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void nt_queue_push(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16384));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if ((t1 + 1u & 0x3ffu) != xi_ld32(XI_PTR(unsigned char *, arg1) + (16388)))
    {
        loc_8 = t1;
        xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
        t8 = arg1 + loc_8 * 0x10u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(arg2), 0x10u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(loc_8));
        t9 = xi_ld32(pnx_sp0 + (-8)) + 1u & 0x3ffu;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16384), (uint32_t)(t9));
        eax = 0u;
        ecx = t9;
        edx = t9;
    }
    else
    {
        ecx = t1;
        edx = t1 + 1u & 0x3ffu;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b0fb8u));
        *out_eax = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x103b0fb8u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = t3;
        *out_edx = t4;
        t5 = (perror_fragment(0u), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = 0xffffffffu;
        ecx = t6;
        edx = t7;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t10 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    *out_esi = t10;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
