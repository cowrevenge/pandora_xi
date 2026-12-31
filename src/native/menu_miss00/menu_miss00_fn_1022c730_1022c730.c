/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c730 */
#define XI_TYPED
#include "menu_miss00_fn_1022c730_1022c730.h"

void menu_miss00_fn_1022c730(struct o_1022c730_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t piVar1;
    if (((((int32_t)param_2) < 0) || (((int32_t)((int32_t)param_1->f_44)) <= ((int32_t)param_2))) || (piVar1 = (uint32_t)(((int32_t)param_1->f_20) + (((int32_t)param_2) * 8)), piVar1 == 0))
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)g_10667a7c->a_80[(int32_t)(*((uint32_t *)piVar1))]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_fn_1022c730(a0, a1, a2) menu_miss00_fn_1022c730((struct o_1022c730_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
