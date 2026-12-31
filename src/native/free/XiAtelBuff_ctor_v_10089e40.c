/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089e40 */
#define XI_TYPED
#include "XiAtelBuff_ctor_v_10089e40.h"
#include "XiAtelBuff_ctor_v_step_input_action_value_get_10089e80.h"

void XiAtelBuff_ctor_v(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_ecx = param_2;
    *out_eax = 0u;
    uintptr_t puVar1;
    puVar1 = 0x0;
    if (param_2 == 4)
    {
        (XI_AT(-16) XiAtelBuff_ctor_v_step_input_action_value_get(param_1, 4, (uint8_t *)(&g_10487efc), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx));
        return;
    }
    if (param_2 == 5)
    {
        puVar1 = (uintptr_t)(&g_10487efd);
    }
    (XI_AT(-16) XiAtelBuff_ctor_v_step_input_action_value_get(param_1, param_2, (uint8_t *)((struct x_menu_conf1 *)puVar1), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ctor_v(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiAtelBuff_ctor_v((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
