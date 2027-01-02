/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056850 */
#define XI_TYPED
#include "CMoRingProgElem_float_math_routine_10056850.h"

uintptr_t CMoRingProgElem_float_math_routine(uint32_t arg1, uint32_t arg2, struct o_10003710_v59 *arg3, uint32_t in_edx, uint32_t in_fswx, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t10;
    double x0;
    if (((int32_t)arg_0x10) <= 0)
    {
        eax = arg_0x10;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x10;
        ecx = (uintptr_t)arg3;
        edx = in_edx;
        ebp = eax;
    L_1005686e:;
        d1 = (double)((struct o_10056850_v7 *)ecx)->f_c;
        if (d1 <= ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            d2 = (double)((struct o_10056850_v7 *)ecx)->f_8;
            if (d2 != ((double)g_103295d8))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10056850_v7 *)ecx)->f_c) / ((double)((struct o_10056850_v7 *)ecx)->f_8)) * ((double)g_1032a378));
                arg_0x10 = xi_as_u32((float)((float)d3));
                if (((int32_t)arg2) > 0)
                {
                    edx = arg1 + 4u;
                    esi = arg2;
                L_100568ab:;
                    d4 = xi_fr(pnx_fcw, ((double)((struct o_10056850_v20 *)edx)->f_4) - ((double)((struct o_10056850_v7 *)ecx)->f_4));
                    d5 = xi_fr(pnx_fcw, ((double)((struct o_10056850_v20 *)edx)[-1].f_8) - ((double)((struct o_10056850_v7 *)ecx)->f_0));
                    d6 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d5 * d5))));
                    d7 = (double)((struct o_10056850_v7 *)ecx)->f_8;
                    if (!(d6 < d7))
                    {
                        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx));
                        x0 = d6;
                    }
                    else
                    {
                        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx));
                        x0 = d6;
                        d8 = xi_fr(pnx_fcw, ((double)((struct o_10056850_v20 *)edx)->f_0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10056850_v7 *)ecx)->f_8) - x0) / ((double)((struct o_10056850_v7 *)ecx)->f_8)) * ((double)g_1032b7b8)))) * ((double)xi_as_f32((uint32_t)arg_0x10))));
                        ((struct o_10056850_v20 *)edx)->f_0 = (float)((float)d8);
                    }
                    if (esi != 1u)
                    {
                        edx = (uintptr_t)((((struct o_10056850_v20 *)edx) + (1)));
                        esi = esi - 1u;
                        goto L_100568ab;
                    }
                    edx = (uintptr_t)((((struct o_10056850_v20 *)edx) + (1)));
                }
            }
            d9 = xi_fr(pnx_fcw, ((double)((struct o_10056850_v7 *)ecx)->f_c) - ((double)g_1032b7b4));
            ((struct o_10056850_v7 *)ecx)->f_c = (float)((float)d9);
            t10 = g_1047bfa8;
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0) * ((double)g_1032b7b4)) + ((double)((struct o_10056850_v7 *)ecx)->f_8));
            ((struct o_10056850_v7 *)ecx)->f_8 = (float)((float)d11);
            eax = t10;
            ecx = (uintptr_t)((((struct o_10056850_v7 *)ecx) + (1)));
        }
        if (ebp != 1u)
        {
            ebp = (uint32_t)ebp - 1u;
            goto L_1005686e;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoRingProgElem_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)CMoRingProgElem_float_math_routine((a0), (a1), (struct o_10003710_v59 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
