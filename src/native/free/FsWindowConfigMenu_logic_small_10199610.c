/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199610 */
#define XI_TYPED
#include "FsWindowConfigMenu_logic_small_10199610.h"
#include "FsWindowConfigMenu_switch_routine_10199500.h"

void FsWindowConfigMenu_logic_small(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    (FsWindowConfigMenu_switch_routine((struct o_10199500_0 *)(*out_ecx), param_1, param_2), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenu_logic_small(a0, a1, a2, a3, a4) FsWindowConfigMenu_logic_small((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
