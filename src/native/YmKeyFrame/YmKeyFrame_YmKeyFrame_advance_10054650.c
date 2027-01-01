/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054650 */
#define XI_TYPED
#include "YmKeyFrame_YmKeyFrame_advance_10054650.h"

uint32_t YmKeyFrame_YmKeyFrame_advance(uint32_t pnx_entry, struct o_10054650_1 *self, uint32_t in_eax, struct o_10003710_t3 *in_ecx, uint32_t in_fswx, uint32_t machine_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            goto E_10054664;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            goto E_10054675;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            goto E_1005467a;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            goto E_1005467c;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            goto E_10054689;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100546a2;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100546bf;
        default:
            break;
    }
E_10054650:;
    d1 = (double)self->f_38;
    d2 = (double)arg_0x4;
    if (!(d1 < d2))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx));
        ecx = (uintptr_t)(&self->f_38);
        edx = (uintptr_t)(&self->p_30);
        goto L_10054689;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx));
    ecx = (uintptr_t)(&self->f_38);
L_10054664:;
E_10054664:;
    if (!(((double)((struct o_10034c70_v274 *)ecx)->f_0) < ((double)g_1032961c)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10034c70_v274 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        edx = (uintptr_t)((struct o_10034c70_v274 *)ecx);
    E_1005467a:;
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10034c70_v274 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        edx = (uintptr_t)((struct o_10034c70_v274 *)ecx);
    E_10054675:;
        ecx = (uint32_t)ecx + 8u;
    }
E_1005467c:;
    d3 = (double)arg_0x4;
    if (((double)((struct o_10014390_v713 *)ecx)->f_0) < d3)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10014390_v713 *)ecx)->f_0, d3, (*pnx_top), 0u, in_fswx));
        goto L_10054664;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10014390_v713 *)ecx)->f_0, d3, (*pnx_top), 0u, in_fswx));
L_10054689:;
E_10054689:;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)((struct o_10014390_v713 *)edx)->f_0)) / xi_fr(pnx_fcw, ((double)((struct o_10014390_v713 *)ecx)->f_0) - ((double)((struct o_10014390_v713 *)edx)->f_0)));
    if (!(d4 < ((double)g_10329a08)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
        x0 = d4;
        goto L_100546bf;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
    x0 = d4;
E_100546a2:;
    d5 = xi_fr(pnx_fcw, x0 * x0);
    *out_edx = (uintptr_t)((struct o_100277c0_0 *)edx);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d5, d5))) * ((double)((struct o_100277c0_0 *)edx)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_100277c0_0 *)ecx)->f_4) * xi_fr(pnx_fcw, xi_faddp(d5, d5))))));
    return eax;
L_100546bf:;
E_100546bf:;
    d6 = xi_fr(pnx_fcw, ((double)g_1032961c) - x0);
    d7 = xi_fr(pnx_fcw, d6 * d6);
    *out_edx = (uintptr_t)((struct o_100277c0_0 *)edx);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d7, d7))) * ((double)((struct o_100277c0_0 *)ecx)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_100277c0_0 *)edx)->f_4) * xi_fr(pnx_fcw, xi_faddp(d7, d7))))));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmKeyFrame_YmKeyFrame_advance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YmKeyFrame_YmKeyFrame_advance(((a0) == 0x10054664u ? 1u : (a0) == 0x10054675u ? 2u : (a0) == 0x1005467au ? 3u : (a0) == 0x1005467cu ? 4u : (a0) == 0x10054689u ? 5u : (a0) == 0x100546a2u ? 6u : (a0) == 0x100546bfu ? 7u : 0u), (struct o_10054650_1 *)(uintptr_t)(a1), (a2), (struct o_10003710_t3 *)(uintptr_t)(a3), (a4), (a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11))
