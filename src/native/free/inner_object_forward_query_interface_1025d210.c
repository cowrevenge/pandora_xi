/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d210 */
#define XI_TYPED
#include "inner_object_forward_query_interface_1025d210.h"

void inner_object_forward_query_interface(struct o_1025d210_0 *self, uint32_t in_edx)
{
    (void)XI_CALL((uintptr_t)(*self->f_8)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_8), (uintptr_t)self->f_8, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inner_object_forward_query_interface(a0, a1) inner_object_forward_query_interface((struct o_1025d210_0 *)(uintptr_t)(a0), (a1))
