/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054500 */
#define XI_TYPED
#include "ElemCurve_Evaluate_10054500.h"

uintptr_t ElemCurve_Evaluate(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, struct o_10054500_3 *in_ecx, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = (uintptr_t)(((struct o_10054500_1 *)((unsigned char *)in_ecx - XI_BY(56, 64))));
            goto E_10054519;
        case 2:
            eax = in_eax;
            self = (uintptr_t)(((struct o_10054500_1 *)((unsigned char *)in_ecx - XI_BY(56, 64))));
            goto E_10054523;
        case 3:
            eax = in_eax;
            self = (uintptr_t)(((struct o_10054500_1 *)((unsigned char *)in_ecx - XI_BY(56, 64))));
            goto E_10054534;
        case 4:
            eax = in_eax;
            self = (uintptr_t)(((struct o_10054500_1 *)((unsigned char *)in_ecx - XI_BY(56, 64))));
            goto E_1005453c;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10054500_10 *)(*out_edx));
            goto E_10054549;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10054500_10 *)(*out_edx));
            goto E_1005455a;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10054500_10 *)(*out_edx));
            goto E_1005455f;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10054500_10 *)(*out_edx));
            goto E_10054561;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10054500_10 *)(*out_edx));
            goto E_1005456e;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10054500_10 *)(*out_edx));
            goto E_1005457b;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10054500_10 *)(*out_edx));
            goto E_10054581;
        default:
            break;
    }
E_10054500:;
    d1 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10054523:;
        d2 = (double)xi_as_f32((uint32_t)arg_0x4);
        if (!(d2 < ((double)g_103295d8)))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        E_10054534:;
            arg_0x4 = 0u;
        }
    }
    else
    {
        eax = xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10054519:;
        arg_0x4 = 0x3f800000u;
    }
E_1005453c:;
    d3 = (double)((struct o_10054500_1 *)self)->f_38;
    d4 = (double)arg_0x4;
    if (!(d3 < d4))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx));
        ecx = (uintptr_t)&((struct o_10054500_1 *)self)->f_38;
        edx = (uintptr_t)((unsigned char *)self + 0x30u);
        goto L_1005456e;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx));
    ecx = (uintptr_t)&((struct o_10054500_1 *)self)->f_38;
L_10054549:;
E_10054549:;
    if (!(((double)((struct o_10054500_v43 *)ecx)->f_0) < ((double)g_1032961c)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10054500_v43 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        edx = (uintptr_t)((struct o_10054500_v43 *)ecx);
    E_1005455f:;
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10054500_v43 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        edx = (uintptr_t)((struct o_10054500_v43 *)ecx);
    E_1005455a:;
        ecx = (uintptr_t)((float *)ecx + 2);
    }
E_10054561:;
    d5 = (double)arg_0x4;
    if (((double)(*((float *)ecx))) < d5)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)ecx)), d5, (*pnx_top), 0u, in_fswx));
        goto L_10054549;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)ecx)), d5, (*pnx_top), 0u, in_fswx));
L_1005456e:;
E_1005456e:;
    if (((double)(*((float *)edx))) != ((double)(*((float *)ecx))))
    {
        goto L_10054581;
    }
E_1005457b:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)((struct o_10054500_v64 *)ecx)->f_4);
    return eax;
L_10054581:;
E_10054581:;
    *out_edx = (uintptr_t)((struct o_10054500_v66 *)edx);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)((struct o_10054500_v66 *)edx)->f_0)) / xi_fr(pnx_fcw, ((double)((struct o_10054500_v66 *)ecx)->f_0) - ((double)((struct o_10054500_v66 *)edx)->f_0))) * xi_fr(pnx_fcw, ((double)((struct o_10054500_v66 *)ecx)->f_4) - ((double)((struct o_10054500_v66 *)edx)->f_4))) + ((double)((struct o_10054500_v66 *)edx)->f_4)));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemCurve_Evaluate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)ElemCurve_Evaluate(((a0) == 0x10054519u ? 1u : (a0) == 0x10054523u ? 2u : (a0) == 0x10054534u ? 3u : (a0) == 0x1005453cu ? 4u : (a0) == 0x10054549u ? 5u : (a0) == 0x1005455au ? 6u : (a0) == 0x1005455fu ? 7u : (a0) == 0x10054561u ? 8u : (a0) == 0x1005456eu ? 9u : (a0) == 0x1005457bu ? 10u : (a0) == 0x10054581u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10054500_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))