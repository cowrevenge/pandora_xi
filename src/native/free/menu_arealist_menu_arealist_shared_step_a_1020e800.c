/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e800 */
#define XI_TYPED
#include "menu_arealist_menu_arealist_shared_step_a_1020e800.h"
#include "format_level_range_shared_step_1020e790.h"

void menu_arealist_menu_arealist_shared_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uintptr_t iVar1;
    iVar1 = (format_level_range_shared_step((*out_eax), out_eax), (*out_eax));
    if (iVar1 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((int8_t)((struct o_10005a40_v6148 *)iVar1)->f_4) != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_menu_arealist_shared_step_a(a0, a1, a2, a3) menu_arealist_menu_arealist_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
