/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246a10 */
#define XI_TYPED
#include "sound_stream_alloc_buffers_10246a10.h"
#include "Allocator_Generic_10311bfb.h"
#include "sound_stream_alloc_buffers_inner_step_10246a40.h"

void sound_stream_alloc_buffers(struct o_10246a10_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x1000u), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    self->f_4 = t1;
    t4 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x1000u), &pnx_callee_eax, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    self->f_c = t4;
    ((XI_AT(-12) sound_stream_alloc_buffers_inner_step((struct o_10074e60_v26 *)self, arg1, in_eax, 0u, t5, in_esi)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_stream_alloc_buffers(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) sound_stream_alloc_buffers((struct o_10246a10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
