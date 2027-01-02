/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100546f0 */
#define XI_TYPED
#include "ElemCurve_EvaluateEaseIn_100546f0.h"

uintptr_t ElemCurve_EvaluateEaseIn(uint32_t pnx_entry, struct o_100546f0_1 *self, uintptr_t arg2, uintptr_t in_eax, struct o_100546f0_1 *in_ecx, struct o_100546f0_5 *in_esi, uintptr_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t reg_eax = in_eax;
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_100546f0_5 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_1005470e;
        case 2:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_100546f0_5 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_1005471f;
        case 3:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_100546f0_5 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10054724;
        case 4:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_100546f0_5 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10054726;
        case 5:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_100546f0_5 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10054733;
        case 6:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_100546f0_5 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_esi = l_4.f_0;
            goto E_1005474c;
        case 7:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_100546f0_5 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_esi = l_4.f_0;
            goto E_1005476f;
        default:
            break;
    }
    d1 = (double)self->f_34;
    *(uint32_t *)&self->f_34 = (uint32_t)arg2;
    d2 = (double)self->f_38;
    d3 = (double)arg_0x4;
    if (!(d2 < d3))
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = (uintptr_t)(&self->f_38);
        esi = (uintptr_t)(&self->p_30);
        x0 = d1;
        goto L_10054733;
    }
    eax = ((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 1u, (uint32_t)in_fswx));
    edx = (uintptr_t)(&self->f_38);
    x0 = d1;
L_1005470e:;
E_1005470e:;
    if (!(((double)((struct o_100546f0_v34 *)edx)->f_0) < ((double)g_1032961c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_100546f0_v34 *)edx)->f_0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
        esi = (uintptr_t)((struct o_100546f0_v34 *)edx);
    E_10054724:;
        edx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_100546f0_v34 *)edx)->f_0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
        esi = (uintptr_t)((struct o_100546f0_v34 *)edx);
    E_1005471f:;
        edx = (uint32_t)edx + 8u;
    }
E_10054726:;
    d4 = (double)arg_0x4;
    if (((double)(*((float *)edx))) < d4)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)edx)), d4, (*pnx_top), 1u, (uint32_t)in_fswx));
        goto L_1005470e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)edx)), d4, (*pnx_top), 1u, (uint32_t)in_fswx));
L_10054733:;
E_10054733:;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)(*((float *)esi)))) / xi_fr(pnx_fcw, ((double)(*((float *)edx))) - ((double)(*((float *)esi)))));
    if (!(d5 < ((double)g_10329a08)))
    {
        x1 = d5;
        goto L_1005476f;
    }
    x1 = d5;
E_1005474c:;
    d6 = xi_fr(pnx_fcw, x1 * x1);
    d7 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d6, d6))) * ((double)((struct o_100546f0_v54 *)esi)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_100546f0_v54 *)edx)->f_4) * xi_fr(pnx_fcw, xi_faddp(d6, d6)))));
    self->f_34 = (float)((float)x0);
    *out_edx = (uintptr_t)((struct o_100546f0_v54 *)edx);
    xi_fpush(pnx_st, pnx_top, d7);
    return reg_eax;
L_1005476f:;
E_1005476f:;
    d8 = xi_fr(pnx_fcw, ((double)g_1032961c) - x1);
    d9 = xi_fr(pnx_fcw, d8 * d8);
    d10 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d9, d9))) * ((double)((struct o_100546f0_v54 *)edx)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_100546f0_v54 *)esi)->f_4) * xi_fr(pnx_fcw, xi_faddp(d9, d9)))));
    self->f_34 = (float)((float)x0);
    *out_edx = (uintptr_t)((struct o_100546f0_v54 *)edx);
    xi_fpush(pnx_st, pnx_top, d10);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemCurve_EvaluateEaseIn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)ElemCurve_EvaluateEaseIn(((a0) == 0x1005470eu ? 1u : (a0) == 0x1005471fu ? 2u : (a0) == 0x10054724u ? 3u : (a0) == 0x10054726u ? 4u : (a0) == 0x10054733u ? 5u : (a0) == 0x1005474cu ? 6u : (a0) == 0x1005476fu ? 7u : 0u), (struct o_100546f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100546f0_1 *)(uintptr_t)(a4), (struct o_100546f0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
