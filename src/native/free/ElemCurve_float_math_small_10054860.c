/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054860 */
#define XI_TYPED
#include "ElemCurve_float_math_small_10054860.h"

uint32_t ElemCurve_float_math_small(uint32_t pnx_entry, struct o_10054860_1 *self, uint32_t in_eax, struct o_10001520_v178 *in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            goto E_10054863;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            goto E_10054872;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            goto E_10054879;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            goto E_10054888;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            goto E_1005488c;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            goto E_10054890;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)(&self->p_30);
    edx = in_edx;
L_10054863:;
E_10054863:;
    if (!(((double)((struct o_10005a40_v6653 *)ecx)->f_0) < ((double)g_1032961c)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        goto L_10054890;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
E_10054872:;
    if (((uint32_t)ecx + 8u) == 0u)
    {
        edx = (uint32_t)ecx + 8u;
        goto L_10054890;
    }
    edx = (uint32_t)ecx + 8u;
E_10054879:;
    if (!(((double)((struct o_10005a40_v6653 *)ecx)->f_0) < ((double)g_1032961c)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    E_1005488c:;
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ecx)->f_0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    E_10054888:;
        ecx = (uintptr_t)((struct o_10001520_v178 *)edx);
    }
    goto L_10054863;
L_10054890:;
E_10054890:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemCurve_float_math_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ElemCurve_float_math_small(((a0) == 0x10054863u ? 1u : (a0) == 0x10054872u ? 2u : (a0) == 0x10054879u ? 3u : (a0) == 0x10054888u ? 4u : (a0) == 0x1005488cu ? 5u : (a0) == 0x10054890u ? 6u : 0u), (struct o_10054860_1 *)(uintptr_t)(a1), (a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))
