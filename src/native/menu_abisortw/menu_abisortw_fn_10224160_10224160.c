/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10224160 */
#define XI_TYPED
#include "menu_abisortw_fn_10224160_10224160.h"
#include "menu_abisortw_fn_10224120_10224120.h"

void menu_abisortw_fn_10224160(struct o_10224160_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = g_1066714c;
    uintptr_t iVar1;
    iVar1 = g_1066714c;
    if (g_1066714c == 0)
    {
        *out_eax = 0;
        return;
    }
    if ((int32_t)(uint32_t)param_2 < 0)
    {
        param_2 = (menu_abisortw_fn_10224120((struct o_10224120_0 *)((struct o_10224160_3 *)(*out_ecx)), param_1->f_30, out_eax), (*out_eax));
        if ((int32_t)(uint32_t)param_2 < 0)
        {
            *out_eax = 0;
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)param_2 * 0x30) + (uint32_t)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10224160(a0, a1, a2, a3, a4, a5) menu_abisortw_fn_10224160((struct o_10224160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
