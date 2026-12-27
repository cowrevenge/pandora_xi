/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246a10 */
#define XI_TYPED
#include "sound_stream_alloc_buffers_10246a10.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: sound_stream_alloc_buffers_inner_step */
#ifdef XI_JUDGE32
#include "sound_stream_alloc_buffers_inner_step_10246a40.h"
#define sound_stream_alloc_buffers_inner_step(a0, a1, a2, a3, a4, a5) (sound_stream_alloc_buffers_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void sound_stream_alloc_buffers_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void sound_stream_alloc_buffers(struct o_10246a10_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uint32_t)Allocator_Generic(XI_ROOM(0x1000u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    self->f_4 = t1;
    t4 = (uint32_t)Allocator_Generic(XI_ROOM(0x1000u), &pnx_callee_eax, out_ecx, out_edx);
    t5 = (uint32_t)(*out_edx);
    self->f_c = t4;
    (sound_stream_alloc_buffers_inner_step((uintptr_t)self, arg1, in_eax, 0u, t5, in_esi), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_stream_alloc_buffers(a0, a1, a2, a3, a4, a5, a6, a7) sound_stream_alloc_buffers((struct o_10246a10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
