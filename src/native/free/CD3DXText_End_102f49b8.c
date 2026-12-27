/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f49b8 */
#define XI_TYPED
#include "CD3DXText_End_102f49b8.h"

uint32_t CD3DXText_End(struct o_102f49b8_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->f_60 != 0u)
    {
        goto L_102f49c8;
    }
    return 0x8876086cu;
L_102f49c8:;
    t1 = self->f_64;
    t2 = (uintptr_t)self->f_4;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)(*self->f_4)->f_d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_4), (uintptr_t)t2, (uintptr_t)t1);
    t3 = (uint32_t)(*out_edx);
    t4 = (uintptr_t)self->f_c;
    XI_CALL_AT(0, (uintptr_t)(*self->f_c)->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*self->f_c), (uintptr_t)t4);
    self->f_60 = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_End(a0, a1, a2, a3) (XI_SP(a2) CD3DXText_End((struct o_102f49b8_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
