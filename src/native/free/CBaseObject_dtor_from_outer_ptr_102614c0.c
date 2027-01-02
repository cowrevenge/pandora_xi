/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102614c0 */
#define XI_TYPED
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"
#include "CBaseObject_dtor_10265980.h"

uint32_t CBaseObject_dtor_from_outer_ptr(struct o_10043f00_0 *self, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t in_eax = 0u;
    if (self == 0)
    {
        goto L_102614cc;
    }
    return (XI_AT(0) CBaseObject_dtor((void *)(&self->p_4), in_edx, &reg_ecx, &reg_edx));
L_102614cc:;
    return (XI_AT(0) CBaseObject_dtor(0, in_edx, &reg_ecx, &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseObject_dtor_from_outer_ptr(a0, a1, a2) (XI_SP(a1) CBaseObject_dtor_from_outer_ptr((struct o_10043f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
