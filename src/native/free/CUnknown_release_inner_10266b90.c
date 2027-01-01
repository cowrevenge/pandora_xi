/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266b90 */
#define XI_TYPED
#include "CUnknown_release_inner_10266b90.h"

uintptr_t CUnknown_release_inner(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    if ((*((struct o_100030c0_v5 ***)param_1)) == 0)
    {
        eax = (uintptr_t)(*((struct o_100030c0_v5 ***)param_1));
    }
    else
    {
        eax = (uintptr_t)(*((struct o_100030c0_v5 ***)param_1));
        reg_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        t1 = XI_CALL((uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_release_inner(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CUnknown_release_inner((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
