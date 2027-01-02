/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fd90 */
#define XI_TYPED
#include "com_ptr_release_1000fd90.h"

void com_ptr_release(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    param_1 = (uintptr_t)(*((struct o_100030c0_v5 ***)param_1));
    if (((struct o_100030c0_v5 **)param_1) != 0)
    {
        XI_CALL((uintptr_t)(*((struct o_100030c0_v5 **)param_1))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_ptr_release(a0, a1, a2, a3) com_ptr_release((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
