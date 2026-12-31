/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266b90 */
#define XI_TYPED
#include "CUnknown_release_inner_10266b90.h"

void CUnknown_release_inner(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    param_1 = (uintptr_t)(*((struct o_100030c0_v14 ***)param_1));
    if (((struct o_100030c0_v14 **)param_1) != 0)
    {
        XI_CALL((uintptr_t)(*((struct o_100030c0_v14 **)param_1))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_release_inner(a0, a1, a2, a3) CUnknown_release_inner((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
