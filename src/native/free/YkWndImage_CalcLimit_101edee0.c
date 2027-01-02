/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101edee0 */
#define XI_TYPED
#include "YkWndImage_CalcLimit_101edee0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

uintptr_t YkWndImage_CalcLimit(struct o_101edee0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    double d1;
    double d11;
    double d12;
    double d14;
    double d2;
    double d3;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t10;
    uint32_t t13;
    uintptr_t t4;
    double x0;
    double x1;
    if (self->f_d8_1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_d8_1;
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_c8) - ((double)self->f_dc)) * ((double)self->f_e8)) + ((double)self->f_dc));
        self->f_bc = (float)((float)d1);
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_cc) - ((double)self->f_e0)) * ((double)self->f_e8)) + ((double)self->f_e0));
        self->f_c0 = (float)((float)d2);
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_d0) - ((double)self->f_e4)) * ((double)self->f_e8)) + ((double)self->f_e4));
        self->f_c4 = (float)((float)d3);
        *out_edx = in_edx;
        CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t4 = (*out_edx);
        d5 = xi_fpop(pnx_st, pnx_top);
        if (self->f_d8_1 == 1u)
        {
            eax = self->f_d8_1 - 1u;
            edx = t4;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)self->f_d4)) * ((double)g_1032a334));
            d7 = xi_fr(pnx_fcw, x0 + ((double)self->f_e8));
            self->f_e8 = (float)((float)d7);
        }
        else
        {
            eax = self->f_d8_1 - 1u;
            edx = t4;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)self->f_d4)) * ((double)g_1032a334));
            if (((uint32_t)eax) == 1u)
            {
                eax = ((uint32_t)eax) - 1u;
                goto L_101ee01b;
            }
            eax = ((uint32_t)eax) - 1u;
            if (((uint32_t)eax) != 1u)
            {
                eax = ((uint32_t)eax) - 1u;
                goto L_101edf90;
            }
            eax = ((uint32_t)eax) - 1u;
            x1 = (double)self->f_e8;
        L_101edf7c:;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + ((double)g_1032b7b4)) * x0) + ((double)self->f_e8));
            self->f_e8 = (float)((float)d6);
        L_101edf90:;
        }
        d8 = (double)self->f_e8;
        if ((xi_fsw(d8, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
        {
            *(uint32_t *)&self->f_e8 = 0x3f800000u;
        }
    }
    d9 = xi_fr(pnx_fcw, ((double)self->f_c4) * ((double)self->f_68_4));
    self->a_0_148[0].f_58_4 = (float)((float)d9);
    t10 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    d11 = xi_fr(pnx_fcw, ((double)self->f_bc) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t10)) * xi_fr(pnx_fcw, ((double)g_1032961c) / d9)) * ((double)g_10329a08)));
    d12 = xi_fr(pnx_fcw, ((double)g_1032961c) / d9);
    self->f_24_4 = (float)((float)d11);
    t13 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    d14 = xi_fr(pnx_fcw, ((double)self->f_c0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t13)) * d12) * ((double)g_10329a08)));
    self->f_28_4 = (float)((float)d14);
    return reg_eax;
L_101ee01b:;
    x1 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_e8));
    goto L_101edf7c;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_CalcLimit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)YkWndImage_CalcLimit((struct o_101edee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
