/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd060 */
#define XI_TYPED
#include "YkFurniture_OnMove_inner_step_101cd060.h"
#include "config_get_value_10193850.h"

uint32_t YkFurniture_OnMove_inner_step(uint32_t arg1, uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d2;
    double d3;
    uintptr_t t1;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xc1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    if (t1 == 1u)
    {
        goto L_101cd097;
    }
    d2 = (double)((struct o_10001520_v99 *)g_104568fc)->f_50->f_4c;
    d3 = (double)((struct o_10001520_v99 *)g_104568fc)->f_50->f_58;
    if ((xi_fsw(d2, d3, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        goto L_101cd097;
    }
    return (uint32_t)((int8_t)g_10337e04[(int32_t)arg1]);
L_101cd097:;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_OnMove_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkFurniture_OnMove_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
