/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d220 */
#define XI_TYPED
#include "inner_object_forward_add_ref_1025d220.h"

uintptr_t inner_object_forward_add_ref(struct o_1025d220_0 *self, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)self->f_8->f_0->f_8, 0x17u, (uintptr_t)self->f_8->f_0, (uintptr_t)self->f_8, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inner_object_forward_add_ref(a0, a1) ((uint32_t)(uintptr_t)inner_object_forward_add_ref((struct o_1025d220_0 *)(uintptr_t)(a0), (a1)))
