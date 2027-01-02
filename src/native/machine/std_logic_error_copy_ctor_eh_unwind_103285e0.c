/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103285e0 */
#define XI_TYPED
#include "std_logic_error_copy_ctor_eh_unwind_103285e0.h"
#include "exception_dtor_10327511.h"

uint32_t std_logic_error_copy_ctor_eh_unwind_103285e0(uint32_t in_eax, uint32_t in_edx, uintptr_t *in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    {
        *out_edx = in_edx;
        return (XI_AT(0) exception_dtor((struct o_100c31f0_0 *)in_ebp[-4], in_ebp[-4], &pnx_callee_eax, out_ecx, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_logic_error_copy_ctor_eh_unwind_103285e0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) std_logic_error_copy_ctor_eh_unwind_103285e0((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
