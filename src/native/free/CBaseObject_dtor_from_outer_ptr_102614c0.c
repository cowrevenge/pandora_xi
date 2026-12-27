/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102614c0 */
#define XI_TYPED
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"
#include "CBaseObject_dtor_10265980.h"

void CBaseObject_dtor_from_outer_ptr(uintptr_t self)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (self != 0)
    {
        self += 4u;
    }
    else
    {
        self = 0u;
    }
    ((XI_AT(-4) CBaseObject_dtor((void *)self, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseObject_dtor_from_outer_ptr(a0, a1) (XI_SP(a1) CBaseObject_dtor_from_outer_ptr((uintptr_t)(uintptr_t)(a0)))
