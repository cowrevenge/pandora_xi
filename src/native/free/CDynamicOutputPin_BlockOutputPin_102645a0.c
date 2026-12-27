/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102645a0 */
#define XI_TYPED
#include "CDynamicOutputPin_BlockOutputPin_102645a0.h"

void CDynamicOutputPin_BlockOutputPin(struct o_102645a0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    t1 = self->f_bc;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
    t3 = (*out_edx);
    t4 = self->f_c0;
    t5 = XI_CALL_AT(0, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t4);
    t6 = (*out_ecx);
    t7 = self->f_c0;
    XI_CALL_AT(0, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)t7);
    self->f_c4 = 2u;
    self->f_c0 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_BlockOutputPin(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CDynamicOutputPin_BlockOutputPin((struct o_102645a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
