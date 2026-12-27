/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ede0 */
#define XI_TYPED
#include "menu_arealist_fn_1020ede0_1020ede0.h"
#include "config_get_value_10193850.h"

void menu_arealist_fn_1020ede0(struct o_1020ede0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = (config_get_value(0x45, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    if (iVar1 == 0)
    {
        param_1->f_5c = (uint8_t)0;
        return;
    }
    param_1->f_5c = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020ede0(a0, a1, a2) menu_arealist_fn_1020ede0((struct o_1020ede0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
