/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f40 */
#define XI_TYPED
#include "CDeferredCommand_dtor_eh_unwind_0_10327f40.h"
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"

void CDeferredCommand_dtor_eh_unwind_0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (XI_AT(0) CBaseObject_dtor_from_outer_ptr((uintptr_t)((void *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_dtor_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a1) CDeferredCommand_dtor_eh_unwind_0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
