/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026dae6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_thread_close_1026dae6.h"
#include "perror_fragment_10316dab.h"

void nt_thread_close(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (arg1 != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0u)
        {
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
            *out_eax = arg1;
            *out_edx = t1;
            xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
            t2 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c8u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1), 0u);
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
            if (t5 != 0u)
            {
                ecx = t6;
                edx = t7;
                eax = 1u;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b0ff8u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t8 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x103b0ff8u);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                *out_cf = 0u;
                *out_pf = PARITY(0u);
                *out_af = 0u;
                *out_zf = 1u;
                *out_sf = 0u;
                *out_of = 0u;
                *out_ecx = t9;
                *out_edx = t10;
                (perror_fragment(0u), 0u);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = 0u;
                ecx = t11;
                edx = t12;
            }
        }
        else
        {
            eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
    }
    else
    {
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    return;
}
