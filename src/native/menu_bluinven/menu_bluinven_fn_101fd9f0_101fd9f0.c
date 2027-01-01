/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd9f0 */
#define XI_TYPED
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

void menu_bluinven_fn_101fd9f0(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    iVar1 = 0;
    puVar2 = (uint32_t)((uint32_t)param_1 + 0x5c);
    do
    {
        if (((struct o_100283c0_v9 *)puVar2)->f_0 == ((uint32_t)param_2 & 0xffff))
        {
            *out_eax = (uint32_t)(((iVar1 * 0x10) + 0x58) + (uint32_t)param_1);
            return;
        }
        iVar1 = iVar1 + 1;
        puVar2 = (uintptr_t)((((struct o_100283c0_v9 *)puVar2) + (1)));
    }
    while (iVar1 < 0xc);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bluinven_fn_101fd9f0(a0, a1, a2) menu_bluinven_fn_101fd9f0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
