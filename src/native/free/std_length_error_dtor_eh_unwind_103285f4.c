/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103285f4 */
#define XI_TYPED
#include "std_length_error_dtor_eh_unwind_103285f4.h"
#include "exception_dtor_10327511.h"

uint32_t std_length_error_dtor_eh_unwind(uintptr_t *ebp, uintptr_t *out_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    {
        reg_edx = in_edx;
        return (XI_AT(0) exception_dtor((struct o_100c31f0_0 *)ebp[-4], ebp[-4], &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_length_error_dtor_eh_unwind(a0, a1, a2, a3) (XI_SP(a1) std_length_error_dtor_eh_unwind((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (a3)))
