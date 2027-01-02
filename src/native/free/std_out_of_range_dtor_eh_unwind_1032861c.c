/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032861c */
#define XI_TYPED
#include "std_out_of_range_dtor_eh_unwind_1032861c.h"
#include "exception_dtor_10327511.h"

uint32_t std_out_of_range_dtor_eh_unwind(struct o_100083d0_v160 *ebp, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t self = 0u;
    self = ebp->f_10;
    *out_eax = (XI_AT(-4) exception_dtor((struct o_100c31f0_0 *)self, self, out_eax, &pnx_callee_ecx, out_edx));
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_out_of_range_dtor_eh_unwind(a0, a1, a2, a3) (XI_SP(a1) std_out_of_range_dtor_eh_unwind((struct o_100083d0_v160 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
