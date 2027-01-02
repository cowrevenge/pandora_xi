/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089e80 */
#define XI_TYPED
#include "XiAtelBuff_ctor_v_step_input_action_value_get_10089e80.h"
#include "input_action_value_get_10123970.h"

uint32_t XiAtelBuff_ctor_v_step_input_action_value_get(uintptr_t arg1, uintptr_t arg2, uint8_t *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t3;
    double x0;
    {
        *out_ecx = arg1;
        (XI_AT(-12) input_action_value_get_10123970((uint32_t)arg1, arg2, pnx_st, pnx_top, pnx_fcw, out_ecx, &reg_edx));
    }
    t1 = (*out_ecx);
    d2 = xi_fpop(pnx_st, pnx_top);
    t3 = ((uint32_t)t1 & 0xffffff00u) | (*arg3);
    if (((uint8_t)t3) == 0u)
    {
        eax = (uint8_t)t3;
        ecx = t3;
        x0 = d2;
        goto L_10089ec1;
    }
    eax = (uint8_t)t3;
    x0 = d2;
    if (eax != 1u)
    {
        goto L_10089ed2;
    }
    eax = eax - 1u;
    if (x0 == ((double)g_103295d8))
    {
        goto L_10089ebd;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return reg_eax;
L_10089ebd:;
    *arg3 = (uint8_t)0u;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
L_10089ec1:;
    if (x0 != ((double)g_103295d8))
    {
        *arg3 = (uint8_t)((uint8_t)(((uint8_t)ecx) + 1u));
    }
L_10089ed2:;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ctor_v_step_input_action_value_get(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiAtelBuff_ctor_v_step_input_action_value_get((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
