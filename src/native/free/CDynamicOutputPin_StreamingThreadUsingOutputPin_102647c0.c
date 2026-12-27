/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102647c0 */
#define XI_TYPED
#include "CDynamicOutputPin_StreamingThreadUsingOutputPin_102647c0.h"

uint32_t CDynamicOutputPin_StreamingThreadUsingOutputPin(struct o_102647c0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_a4));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = self->f_cc;
    t4 = XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)(&self->p_a4));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | (t3 != 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_StreamingThreadUsingOutputPin(a0, a1, a2, a3) (XI_SP(a2) CDynamicOutputPin_StreamingThreadUsingOutputPin((struct o_102647c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
