/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327c30 */
#define XI_TYPED
#include "CDynamicOutputPin_ctor_eh_unwind_0_10327c30.h"
#include "CBasePin_dtor_10262560.h"

uint32_t CDynamicOutputPin_ctor_eh_unwind_0(uint32_t edx, struct o_10327bd0_2 **in_ebp, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_10327bd0_2 *ecx = in_ebp[-4];
    uint32_t eax = ((XI_AT(-4) CBasePin_dtor((struct o_10262560_0 *)ecx, edx, 0u, 0, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_ctor_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a2) CDynamicOutputPin_ctor_eh_unwind_0((a0), (struct o_10327bd0_2 **)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
