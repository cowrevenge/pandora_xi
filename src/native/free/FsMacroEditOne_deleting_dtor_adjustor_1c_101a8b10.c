/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8b10 */
#define XI_TYPED
#include "FsMacroEditOne_deleting_dtor_adjustor_1c_101a8b10.h"
#include "FsMacroEditOne_deleting_dtor_101a4760.h"

uintptr_t FsMacroEditOne_deleting_dtor_adjustor_1c(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return ((XI_AT(0) FsMacroEditOne_deleting_dtor((struct o_101a4760_0 *)((struct o_101a8b00_2 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_deleting_dtor_adjustor_1c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsMacroEditOne_deleting_dtor_adjustor_1c((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
