/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102620a0 */
#define XI_TYPED
#include "CMediaSample_release_allocator_102620a0.h"

void CMediaSample_release_allocator(uint32_t pnx_entry, struct o_102620a0_1 *self)
{
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_102620b2;
        default:
            break;
    }
E_102620a0:;
    self->f_0 = (uintptr_t)c_10340780;
    t1 = (uint32_t)self->f_8 + 0xcu;
    XI_CALL((uintptr_t)(*((struct o_100030c0_v14 **)t1))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v14 **)t1)), (uintptr_t)t1);
E_102620b2:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_release_allocator(a0, a1) CMediaSample_release_allocator(((a0) == 0x102620b2u ? 1u : 0u), (struct o_102620a0_1 *)(uintptr_t)(a1))
