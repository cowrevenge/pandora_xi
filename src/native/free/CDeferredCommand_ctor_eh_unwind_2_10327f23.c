/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f23 */
#define XI_TYPED
#include "CDeferredCommand_ctor_eh_unwind_2_10327f23.h"
#include "CUnknown_release_inner_10266b90.h"

void CDeferredCommand_ctor_eh_unwind_2(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    uintptr_t pnx_callee_ecx = 0u;
    CUnknown_release_inner((uintptr_t)((struct o_100030c0_v5 ***)(*out_ecx)), in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_ctor_eh_unwind_2(a0, a1, a2, a3) CDeferredCommand_ctor_eh_unwind_2((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
