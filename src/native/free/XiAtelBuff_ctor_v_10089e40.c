/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089e40 */
#define XI_TYPED
#include "XiAtelBuff_ctor_v_10089e40.h"
#include "XiAtelBuff_ctor_v_step_input_action_value_get_10089e80.h"

void XiAtelBuff_ctor_v(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, double *pnx_st, unsigned *pnx_top)
{
    XI_ENTER
    double d1;
    double d2;
    uintptr_t eax;
    double x0;
    if (param_2 != 4u)
    {
        goto L_10089e60;
    }
    (XI_AT(-16) XiAtelBuff_ctor_v_step_input_action_value_get(param_1, param_2, (uint8_t *)(&g_10487efc), pnx_st, pnx_top, 0x27fu, out_ecx));
    d1 = xi_fpop(pnx_st, pnx_top);
    x0 = d1;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
L_10089e60:;
    if (param_2 != 5u)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)(&g_10487efd);
    }
    (XI_AT(-16) XiAtelBuff_ctor_v_step_input_action_value_get(param_1, param_2, (uint8_t *)((struct x_menu_conf1 *)eax), pnx_st, pnx_top, 0x27fu, out_ecx));
    d2 = xi_fpop(pnx_st, pnx_top);
    x0 = d2;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ctor_v(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) XiAtelBuff_ctor_v((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (a7)))
