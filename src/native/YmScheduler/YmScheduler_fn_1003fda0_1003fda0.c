/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fda0 */
#define XI_TYPED
#include "YmScheduler_fn_1003fda0_1003fda0.h"
#include "YmScheduler_fn_1003fd70_1003fd70.h"

uintptr_t YmScheduler_fn_1003fda0(struct o_1003fda0_0 *self, uintptr_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d3;
    double d5;
    double d7;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t8;
    double x0;
    d1 = (double)g_103295d8;
    {
        pnx_callee_eax = in_eax;
        pnx_callee_esi = reg_esi;
        t2 = (YmScheduler_fn_1003fd70((struct o_1003fd70_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    if (self->f_36_2 == 0u)
    {
        x0 = d1;
        goto L_1003fed8;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | self->f_36_2;
    ecx = t2;
    x0 = d1;
    if (((int32_t)(((uint16_t)((uint32_t)eax)) * 3u)) <= 0)
    {
        eax = ((uint16_t)((uint32_t)eax)) * 3u;
        loc_4 = 0x49742400u;
        loc_8 = 0x49742400u;
        loc_10 = 0x49742400u;
        loc_c = 0xc9742400u;
        loc_14 = 0xc9742400u;
        x0 = (double)g_1032ad14;
    }
    else
    {
        eax = ((uint16_t)((uint32_t)eax)) * 3u;
        x0 = (double)g_1032ad14;
        edx = (uint32_t)eax;
        loc_4 = 0x49742400u;
        loc_8 = 0x49742400u;
        loc_10 = 0x49742400u;
        loc_c = 0xc9742400u;
        loc_14 = 0xc9742400u;
    L_1003fe03:;
        if ((xi_fsw(cow_bits2f((uint32_t)loc_10), (double)((struct o_1003fda0_v15 *)ecx)->f_0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f((uint32_t)loc_10), (double)((struct o_1003fda0_v15 *)ecx)->f_0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = *(uint32_t *)&((struct o_1003fda0_v15 *)ecx)->f_0;
            loc_10 = *(uint32_t *)&((struct o_1003fda0_v15 *)ecx)->f_0;
        }
        d3 = (double)((struct o_1003fda0_v15 *)ecx)->f_4;
        if ((xi_fsw(cow_bits2f((uint32_t)loc_8), d3, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f((uint32_t)loc_8), d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            t4 = *(uint32_t *)&((struct o_1003fda0_v15 *)ecx)->f_4;
            eax = t4;
            loc_8 = t4;
        }
        d5 = (double)((struct o_1003fda0_v15 *)ecx)->f_8;
        if ((xi_fsw(cow_bits2f((uint32_t)loc_4), d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f((uint32_t)loc_4), d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            t6 = *(uint32_t *)&((struct o_1003fda0_v15 *)ecx)->f_8;
            eax = t6;
            loc_4 = t6;
        }
        if (!(cow_bits2f((uint32_t)loc_14) < ((double)((struct o_1003fda0_v15 *)ecx)->f_0)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_14), (double)((struct o_1003fda0_v15 *)ecx)->f_0, (*pnx_top), 1u, in_fswx));
        }
        else
        {
            eax = *(uint32_t *)&((struct o_1003fda0_v15 *)ecx)->f_0;
            loc_14 = *(uint32_t *)&((struct o_1003fda0_v15 *)ecx)->f_0;
        }
        d7 = (double)((struct o_1003fda0_v15 *)ecx)->f_4;
        if (!(cow_bits2f((uint32_t)loc_c) < d7))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_c), d7, (*pnx_top), 1u, in_fswx));
        }
        else
        {
            t8 = *(uint32_t *)&((struct o_1003fda0_v15 *)ecx)->f_4;
            eax = t8;
            loc_c = t8;
        }
        d9 = (double)((struct o_1003fda0_v15 *)ecx)->f_8;
        if (!(x0 < d9))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx));
            x0 = (double)((struct o_1003fda0_v15 *)ecx)->f_8;
        }
        if (edx != 1u)
        {
            ecx = (uintptr_t)((((struct o_1003fda0_v15 *)ecx) + (1)));
            edx = edx - 1u;
            goto L_1003fe03;
        }
    }
    d10 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_14) - cow_bits2f((uint32_t)loc_10)));
    d11 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_c) - cow_bits2f((uint32_t)loc_8)));
    d12 = xi_fr(pnx_fcw, x0 - cow_bits2f((uint32_t)loc_4));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d12) + xi_fr(pnx_fcw, d11 * d11)) + xi_fr(pnx_fcw, d10 * d10));
    if (d13 == ((double)g_103295d8))
    {
        x0 = d13;
        goto L_1003fed0;
    }
    x0 = d13;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(x0)) * ((double)g_10329a08)));
    return reg_eax;
L_1003fed0:;
    x0 = (double)g_103295d8;
L_1003fed8:;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003fda0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmScheduler_fn_1003fda0((struct o_1003fda0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
