/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097b40 */
#define XI_TYPED
#include "gm_debug_prefix_wrapper_10097b40.h"

/* not converted yet: gm_debug_prefix */
#ifdef XI_JUDGE32
#include "gm_debug_prefix_10097b50.h"
#define gm_debug_prefix(a0) (gm_debug_prefix)((uint32_t *)(uintptr_t)(a0))
#else
extern void gm_debug_prefix(uintptr_t *);
#endif
void gm_debug_prefix_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    iVar1 = (gm_debug_prefix(out_eax), (*out_eax));
    *out_eax = (uint32_t)(iVar1 != 0);
    return;
}

#undef gm_debug_prefix

/* the judge's shim includes this file and calls it with 32-bit words */
#define gm_debug_prefix_wrapper(a0, a1, a2) gm_debug_prefix_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
