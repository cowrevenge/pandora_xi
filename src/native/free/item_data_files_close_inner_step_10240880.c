/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10240880 */
#define XI_TYPED
#include "item_data_files_close_inner_step_10240880.h"
#include "config_get_value_10193850.h"

void item_data_files_close_inner_step(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = (config_get_value(172u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    if (iVar1 != 0)
    {
        *((uintptr_t *)&g_10668c78.a_0[0].p_3dc) = 1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_data_files_close_inner_step(a0, a1, a2) item_data_files_close_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
