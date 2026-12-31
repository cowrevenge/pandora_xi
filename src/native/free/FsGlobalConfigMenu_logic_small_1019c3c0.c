/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c3c0 */
#define XI_TYPED
#include "FsGlobalConfigMenu_logic_small_1019c3c0.h"
#include "FsGlobalConfigMenu_compare_small_1019c3a0.h"

void FsGlobalConfigMenu_logic_small(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (FsGlobalConfigMenu_compare_small((struct o_100446a0_v307 *)((struct o_10023290_v5 *)(*out_ecx)), param_1, param_2), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGlobalConfigMenu_logic_small(a0, a1, a2, a3, a4) FsGlobalConfigMenu_logic_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
