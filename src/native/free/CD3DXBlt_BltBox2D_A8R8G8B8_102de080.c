/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de080 */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_A8R8G8B8_102de080.h"

void CD3DXBlt_BltBox2D_A8R8G8B8(struct o_102de080_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_4->f_1050;
    t2 = self->f_0->f_1050;
    t3 = self->f_0->f_105c;
    t4 = self->f_0->f_1058;
    t5 = self->f_0->f_18;
    t6 = self->f_4->f_18;
    *out_edx = (uintptr_t)self->f_4;
    t7 = (uintptr_t)self->f_4;
    XI_CALL_AT(0, (uintptr_t)g_103ccb48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)t5, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_A8R8G8B8(a0, a1, a2) (XI_SP(a1) CD3DXBlt_BltBox2D_A8R8G8B8((struct o_102de080_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
