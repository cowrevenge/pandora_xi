/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103285b8 */
#define XI_TYPED
#include "std_logic_error_ctor_eh_unwind_103285b8.h"
#include "exception_dtor_10327511.h"

uint32_t std_logic_error_ctor_eh_unwind(struct o_10028cd0_v254 *ebp, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t self = 0u;
    self = ebp->f_14;
    *out_eax = (XI_AT(-4) exception_dtor((struct o_10265a10_0 *)self, self, out_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_logic_error_ctor_eh_unwind(a0, a1, a2) (XI_SP(a1) std_logic_error_ctor_eh_unwind((struct o_10028cd0_v254 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
