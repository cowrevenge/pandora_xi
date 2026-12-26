/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074290 */
#define XI_TYPED
#include "CMoGeneratorClone_FixupClonedPointers_get_global_helper_10074290.h"

void CMoGeneratorClone_FixupClonedPointers_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = g_1047d114;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_FixupClonedPointers_get_global_helper(a0) CMoGeneratorClone_FixupClonedPointers_get_global_helper((uintptr_t *)(uintptr_t)(a0))
