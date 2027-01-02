/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009680 */
#define XI_TYPED
#include "CDx_virtual_call_small_10009680.h"

uintptr_t CDx_virtual_call_small(struct o_10009680_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10005a40_v6458 *t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_170;
    t2 = self->f_16c;
    t3 = self->f_168;
    t4 = self->f_164;
    t5 = (uintptr_t)self->f_c;
    *out_eax = t5;
    *out_edx = (uintptr_t)(*self->f_c);
    t6 = *self->f_c;
    t7 = XI_CALL_AT(0, (uintptr_t)t6->f_90, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)t4, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_virtual_call_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CDx_virtual_call_small((struct o_10009680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
