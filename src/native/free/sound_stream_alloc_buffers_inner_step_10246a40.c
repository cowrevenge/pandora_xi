/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246a40 */
#define XI_TYPED
#include "sound_stream_alloc_buffers_inner_step_10246a40.h"
#include "Allocator_Generic_10311bfb.h"

void sound_stream_alloc_buffers_inner_step(struct o_10074e60_v26 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t esi;
    struct o_10246a40_v0 *t1;
    t1 = ((struct o_10246a40_v0 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x190u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    self->f_8 = (uintptr_t)t1;
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)(&t1->p_190);
    esi = (arg1 >> 0x15u) | (arg1 << 0xbu);
L_10246a68:;
    *((uint32_t *)eax) = esi;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < ecx)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        esi = esi + ((esi >> 0x1du) | (esi * 8u));
        goto L_10246a68;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_stream_alloc_buffers_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) sound_stream_alloc_buffers_inner_step((struct o_10074e60_v26 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5)))
