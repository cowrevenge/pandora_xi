/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d5ac */
#define XI_TYPED
#include "ntTcpClient_do_perror_fragment_wrapper_m_1026d5ac.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_l_1026d62d.h"
#include "perror_fragment_wrapper_m_1026d568.h"

void ntTcpClient_do_perror_fragment_wrapper_m(void *self, struct o_1026d32b_v321 *arg1, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = (uint32_t)in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_8.f_0 = 0xccccccccu;
    l_8.f_0 = 0u;
    if (arg1->f_10 == 0xffffffffu)
    {
        edx = in_edx;
        loc_8 = 0u;
    }
    else
    {
        t1 = arg1->f_10;
        l_c.f_0 = t1;
        *out_eax = (uintptr_t)arg1;
        {
            l_8.f_0 = 0u;
            l_4.f_0 = (uint32_t)in_ebp;
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-16) perror_fragment_wrapper_m(0u, (void *)arg1, t1, (uint32_t)reg_ebp, t1, reg_esi, reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        if (t2 != 0xffffffffu)
        {
            edx = t3;
            loc_8 = 0u;
        }
        else
        {
            edx = t3;
            l_8.f_0 = 0xffffffffu;
            loc_8 = 0xffffffffu;
        }
        arg1->f_10 = 0xffffffffu;
    }
    if (arg1->f_1004c == 0)
    {
        ecx = (uintptr_t)arg1;
    }
    else
    {
        l_c.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)arg1;
        *out_ecx = (uintptr_t)arg1;
        {
            l_8.f_0 = loc_8;
            l_4.f_0 = (uint32_t)in_ebp;
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-16) perror_fragment_wrapper_l(0u, (uintptr_t)arg1, reg_ebp, (uintptr_t)arg1, reg_esi, reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 != 0)
        {
            ecx = t5;
            edx = t6;
        }
        else
        {
            ecx = t5;
            edx = t6;
            l_8.f_0 = 0xffffffffu;
            loc_8 = 0xffffffffu;
        }
        arg1->f_1004c = 0u;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_do_perror_fragment_wrapper_m(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a5) ntTcpClient_do_perror_fragment_wrapper_m((void *)(uintptr_t)(a0), (struct o_1026d32b_v321 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
