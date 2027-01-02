/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c770 */
#define XI_TYPED
#include "menu_miss00_fn_1022c770_1022c770.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

void menu_miss00_fn_1022c770(struct o_1022c770_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t iVar1;
    iVar1 = g_10667a74;
    if (g_10667a74 == 0)
    {
        *out_eax = 0;
        return;
    }
    if (((int32_t)param_2) < 0)
    {
        menu_miss00_fn_1022c730((struct o_1022c690_0 *)((struct o_1022c770_3 *)(*out_ecx)), param_1->f_30, &pnx_callee_eax);
        param_2 = pnx_callee_eax;
    }
    *out_eax = (uint32_t)((uint32_t)iVar1 + ((uint32_t)param_2 * 100));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_fn_1022c770(a0, a1, a2, a3, a4) menu_miss00_fn_1022c770((struct o_1022c770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
