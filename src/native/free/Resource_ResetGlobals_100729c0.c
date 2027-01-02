/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100729c0 */
#define XI_TYPED
#include "Resource_ResetGlobals_100729c0.h"
#include "Resource_ResetGlobals_clear_global_helper_100729d0.h"
#include "Resource_clear_type_table_10072970.h"

void Resource_ResetGlobals(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (Resource_ResetGlobals_clear_global_helper(), 0u);
    Resource_clear_type_table();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Resource_ResetGlobals(a0, a1, a2) Resource_ResetGlobals((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
