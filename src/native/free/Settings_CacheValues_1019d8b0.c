/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d8b0 */
#define XI_TYPED
#include "Settings_CacheValues_1019d8b0.h"
#include "config_get_value_10193850.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

void Settings_CacheValues(struct o_1019d8b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = (XI_AT(-16) menu_conf3win_fn_101addc0(0x646e6977, 0x19b, (uintptr_t)param_1, (*out_edx), &pnx_callee_eax, out_edx));
    param_1->f_48 = uVar1;
    param_1->f_24 = (uint8_t)0;
    uVar1 = (config_get_value(168u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->f_28 = uVar1;
    param_1->f_2c = (uint8_t)0;
    uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->f_30 = uVar1;
    uVar1 = (config_get_value(172u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->f_34 = uVar1;
    uVar1 = (config_get_value(173u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->f_38 = uVar1;
    uVar1 = (config_get_value(175u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->f_3c = uVar1;
    param_1->f_20 = 0;
    param_1->f_40 = param_1->f_28;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Settings_CacheValues(a0, a1, a2, a3, a4) (XI_SP(a2) Settings_CacheValues((struct o_1019d8b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
