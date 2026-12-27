/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8984 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_Begin(struct o_102e8984_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_470 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uintptr_t)self->f_8;
        XI_CALL_AT(0, (uintptr_t)(*self->f_8)->f_d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*self->f_8), (uintptr_t)t1);
        t2 = (uintptr_t)self->f_8;
        *out_edx = (uintptr_t)(&self->p_474);
        XI_CALL_AT(0, (uintptr_t)(*self->f_8)->f_a0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_8), (uintptr_t)t2, (uintptr_t)(&self->p_474));
        t3 = (*out_edx);
        t4 = self->f_14;
        t5 = (uintptr_t)self->f_8;
        *out_edx = t3;
        XI_CALL_AT(0, (uintptr_t)(*self->f_8)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*self->f_8), (uintptr_t)t5, (uintptr_t)7u, (uintptr_t)t4);
        t6 = (*out_edx);
        t7 = (uintptr_t)self->f_8;
        *out_edx = t6;
        XI_CALL_AT(0, (uintptr_t)(*self->f_8)->f_d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_8), (uintptr_t)t7, (uintptr_t)(&self->f_470));
        t8 = (*out_edx);
        edx = t8;
    }
    t9 = self->f_470;
    t10 = (uintptr_t)self->f_8;
    XI_CALL_AT(-8, (uintptr_t)(*self->f_8)->f_dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_8), (uintptr_t)t10, (uintptr_t)t9);
    t11 = (uintptr_t)self->f_8;
    *out_edx = (uintptr_t)(&self->p_28);
    XI_CALL_AT(-8, (uintptr_t)(*self->f_8)->f_80, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_8), (uintptr_t)t11, (uintptr_t)(&self->p_28));
    t12 = (*out_edx);
    t13 = (uintptr_t)self->f_8;
    XI_CALL_AT(-8, (uintptr_t)(*self->f_8)->f_84, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_8), (uintptr_t)t13, (uintptr_t)(&self->p_2c));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_Begin(a0, a1, a2, a3) (XI_SP(a2) CD3DXRenderToEnvMap_Begin((struct o_102e8984_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
