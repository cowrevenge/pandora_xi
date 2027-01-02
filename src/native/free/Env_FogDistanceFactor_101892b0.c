/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101892b0 */
#define XI_TYPED
#include "Env_FogDistanceFactor_101892b0.h"
#include "ZoneMap_GetFloatRef1CPlus0C_10187020.h"

uintptr_t Env_FogDistanceFactor(struct o_100196e0_v1 *self, uintptr_t in_edx, uintptr_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d3;
    double d4;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    double x0;
    double x1;
    if (((struct o_n22302 *)((unsigned char *)self - 28))->f_0 == 1u)
    {
        goto L_101892bf;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return (*out_eax);
L_101892bf:;
    if (self->f_1c == 0u)
    {
        eax = self->f_1c;
        edx = in_edx;
        x0 = (double)g_1032961c;
    }
    else
    {
        eax = self->f_1c;
        x0 = (double)g_1032961c;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ZoneMap_GetFloatRef1CPlus0C((struct o_10187020_0 *)self, pnx_st, pnx_top, pnx_fcw);
        t2 = (*out_edx);
        d3 = xi_fpop(pnx_st, pnx_top);
        if ((xi_fsw(d3, (double)g_103367d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            ecx = arg_0x4;
            edx = t2;
        }
        else
        {
            ecx = arg_0x4;
            edx = t2;
            if (((uint32_t)ecx) == 1u)
            {
                eax = ((uint32_t)ecx) - 1u;
                x1 = (double)g_10456a6c;
            }
            else
            {
                eax = ((uint32_t)ecx) - 1u;
                x1 = (double)g_10456a5c;
            }
            if (x1 != ((double)g_1032961c))
            {
                x0 = (double)g_10329a08;
            }
        }
        if (((uint32_t)ecx) == 1u)
        {
            eax = ((uint32_t)ecx) - 1u;
            x0 = xi_fr(pnx_fcw, x0 * ((double)g_10456aa8));
        }
        else
        {
            eax = ((uint32_t)ecx) - 1u;
            x0 = xi_fr(pnx_fcw, x0 * ((double)g_10456ab8));
        }
    }
    if (g_1065cb04 == 0)
    {
        goto L_10189386;
    }
    ecx = g_1065cb04;
    d4 = (double)((struct o_1003d9a0_v19 *)ecx)->f_1d4;
    if ((xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        x1 = (double)((struct o_1003d9a0_v19 *)ecx)->f_1d4;
        goto L_1018935a;
    }
    eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
    x1 = (double)((struct o_1003d9a0_v19 *)ecx)->f_1d4;
    if (!(x0 < x1))
    {
        goto L_10189386;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)((struct o_1003d9a0_v19 *)ecx)->f_1d4);
    return (*out_eax);
L_1018935a:;
    if (x1 < ((double)g_103295d8))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        d5 = (double)((struct o_1003d9a0_v19 *)ecx)->f_1d4;
        arg_0x4 = xi_as_u32((float)((float)(-d5)));
        d6 = (double)xi_as_f32(arg_0x4);
        if ((xi_fsw(x0, d6, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            x0 = (double)xi_as_f32(arg_0x4);
        }
    }
L_10189386:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_FogDistanceFactor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)Env_FogDistanceFactor((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
