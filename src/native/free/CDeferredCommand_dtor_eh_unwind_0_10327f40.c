/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f40 */
#define XI_TYPED
#include "CDeferredCommand_dtor_eh_unwind_0_10327f40.h"
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"

uint32_t CDeferredCommand_dtor_eh_unwind_0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, void **in_ebp)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return (XI_AT(0) CBaseObject_dtor_from_outer_ptr((struct o_101a2660_0 *)in_ebp[-4], in_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_dtor_eh_unwind_0(a0, a1, a2, a3, a4) (XI_SP(a1) CDeferredCommand_dtor_eh_unwind_0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (void **)(uintptr_t)(a4)))
