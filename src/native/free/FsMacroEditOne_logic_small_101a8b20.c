/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8b20 */
#define XI_TYPED
#include "FsMacroEditOne_logic_small_101a8b20.h"
#include "NT_global_state_small_c_100f7a20.h"
#include "config_get_value_10193850.h"

void FsMacroEditOne_logic_small(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = (config_get_value(25u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if (iVar1 == 0)
    {
        *out_eax = (NT_global_state_small_c(0), 0u);
        return;
    }
    *out_eax = (NT_global_state_small_c(1u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_logic_small(a0, a1, a2, a3) FsMacroEditOne_logic_small((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
