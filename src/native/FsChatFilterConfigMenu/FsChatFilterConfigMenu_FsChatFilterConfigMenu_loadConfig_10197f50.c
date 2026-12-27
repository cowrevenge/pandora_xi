/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197f50 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_loadConfig_10197f50.h"
#include "config_get_value_10193850.h"

void FsChatFilterConfigMenu_FsChatFilterConfigMenu_loadConfig(struct o_10197f50_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = (config_get_value(50u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->a_1c[5].a_0[0].f_0 = uVar1;
    uVar1 = (config_get_value(51u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->a_1c[6].a_0[0].f_0 = uVar1;
    uVar1 = (config_get_value(52u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->a_1c[7].a_0[0].f_0 = uVar1;
    uVar1 = (config_get_value(53u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->a_1c[8].a_0[0].f_0 = uVar1;
    uVar1 = (config_get_value(71u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->a_1c[9].a_0[0].f_0 = uVar1;
    *out_eax = 0x37;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_FsChatFilterConfigMenu_loadConfig(a0, a1, a2, a3) FsChatFilterConfigMenu_FsChatFilterConfigMenu_loadConfig((struct o_10197f50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
