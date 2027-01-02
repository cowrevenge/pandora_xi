/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100547a0 */
#define XI_TYPED
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"

uintptr_t ElemCurve_EvaluateEaseInOut(uint32_t pnx_entry, struct o_100547a0_1 *self, uintptr_t in_eax, struct o_1003c970_v20 *in_ecx, uintptr_t in_fswx, uintptr_t machine_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_1003c970_v20 *)(*out_edx));
            goto E_100547b4;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_1003c970_v20 *)(*out_edx));
            goto E_100547c5;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_1003c970_v20 *)(*out_edx));
            goto E_100547ca;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_1003c970_v20 *)(*out_edx));
            goto E_100547cc;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_1003c970_v20 *)(*out_edx));
            goto E_100547d9;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_1003c970_v20 *)(*out_edx));
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100547f2;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_1003c970_v20 *)(*out_edx));
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1005480f;
        default:
            break;
    }
    d1 = (double)self->f_38_4;
    d2 = (double)arg_0x4;
    if (!(d1 < d2))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = (uintptr_t)(&self->f_38_4);
        edx = (uintptr_t)(&self->a_0_120[0].f_30_4);
        goto L_100547d9;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = (uintptr_t)(&self->f_38_4);
L_100547b4:;
E_100547b4:;
    if (!(((double)((struct o_10054500_v44 *)ecx)->f_0) < ((double)g_1032961c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10054500_v44 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = (uintptr_t)((struct o_10054500_v44 *)ecx);
    E_100547ca:;
        ecx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10054500_v44 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = (uintptr_t)((struct o_10054500_v44 *)ecx);
    E_100547c5:;
        ecx = (uint32_t)ecx + 8u;
    }
E_100547cc:;
    d3 = (double)arg_0x4;
    if (((double)((struct o_10054500_v55 *)ecx)->f_0) < d3)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10054500_v55 *)ecx)->f_0, d3, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100547b4;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10054500_v55 *)ecx)->f_0, d3, (*pnx_top), 0u, (uint32_t)in_fswx));
L_100547d9:;
E_100547d9:;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)((struct o_10054500_v55 *)edx)->f_0)) / xi_fr(pnx_fcw, ((double)((struct o_10054500_v55 *)ecx)->f_0) - ((double)((struct o_10054500_v55 *)edx)->f_0)));
    if (!(d4 < ((double)g_10329a08)))
    {
        x0 = d4;
        goto L_1005480f;
    }
    x0 = d4;
E_100547f2:;
    d5 = xi_fr(pnx_fcw, x0 * x0);
    *out_edx = (uintptr_t)((struct o_10054500_v65 *)edx);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d5, d5))) * ((double)((struct o_10054500_v65 *)edx)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_10054500_v65 *)ecx)->f_4) * xi_fr(pnx_fcw, xi_faddp(d5, d5))))));
    return reg_eax;
L_1005480f:;
E_1005480f:;
    d6 = xi_fr(pnx_fcw, ((double)g_1032961c) - x0);
    d7 = xi_fr(pnx_fcw, d6 * d6);
    *out_edx = (uintptr_t)((struct o_10054500_v65 *)edx);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d7, d7))) * ((double)((struct o_10054500_v65 *)ecx)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_10054500_v65 *)edx)->f_4) * xi_fr(pnx_fcw, xi_faddp(d7, d7))))));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemCurve_EvaluateEaseInOut(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)ElemCurve_EvaluateEaseInOut(((a0) == 0x100547b4u ? 1u : (a0) == 0x100547c5u ? 2u : (a0) == 0x100547cau ? 3u : (a0) == 0x100547ccu ? 4u : (a0) == 0x100547d9u ? 5u : (a0) == 0x100547f2u ? 6u : (a0) == 0x1005480fu ? 7u : 0u), (struct o_100547a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003c970_v20 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11)))
