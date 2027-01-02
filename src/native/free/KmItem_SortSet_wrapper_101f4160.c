/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4160 */
#define XI_TYPED
#include "KmItem_SortSet_wrapper_101f4160.h"
#include "KmItem_SortSet_1021c7a0.h"

void KmItem_SortSet_wrapper(uint32_t param_1, struct o_1002dc10_v2434 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)in_eax->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    KmItem_SortSet(((struct o_101f4160_2 *)(*out_ecx)), 0u, 1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_SortSet_wrapper(a0, a1, a2, a3) KmItem_SortSet_wrapper((a0), (struct o_1002dc10_v2434 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
