/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f492b */
#define XI_TYPED
#include "CD3DXText_Begin_102f492b.h"

uint32_t CD3DXText_Begin(struct o_102f492b_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_102f492b_v6 **t3;
    uintptr_t t4;
    struct o_102f492b_v6 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_60 == 0u)
    {
        goto L_102f493b;
    }
    return 0x8876086cu;
L_102f493b:;
    if (self->f_64 == 0u)
    {
        goto L_102f494a;
    }
    if (self->f_68 != 0u)
    {
        edx = in_edx;
        goto L_102f4986;
    }
L_102f494a:;
    edx = in_edx;
    ebx = 0u;
L_102f494d:;
    t1 = (uintptr_t)self->f_4;
    *out_edx = edx;
    XI_CALL_AT(0, (uintptr_t)(*self->f_4)->f_d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*self->f_4), (uintptr_t)t1);
    t2 = (*out_edx);
    t3 = self->f_4;
    XI_CALL_AT(0, (uintptr_t)(*self->f_4)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*self->f_4), (uintptr_t)t3, (uintptr_t)7u, (uintptr_t)0u);
    if (ebx == 0u)
    {
        ecx = (uintptr_t)(&self->f_64);
    }
    else
    {
        ecx = (uintptr_t)(&self->f_68);
    }
    t4 = (uintptr_t)self->f_4;
    *out_edx = (uintptr_t)(*self->f_4);
    t5 = *self->f_4;
    XI_CALL_AT(-12, (uintptr_t)t5->f_d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t4, (uintptr_t)ecx);
    t6 = (*out_edx);
    if ((ebx + 1u) < 2u)
    {
        edx = t6;
        ebx = ebx + 1u;
        goto L_102f494d;
    }
    edx = t6;
L_102f4986:;
    t7 = (uintptr_t)self->f_c;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)(*self->f_c)->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*self->f_c), (uintptr_t)t7);
    t8 = (*out_edx);
    t9 = self->f_64;
    t10 = (uintptr_t)self->f_4;
    *out_edx = t8;
    XI_CALL_AT(-12, (uintptr_t)(*self->f_4)->f_dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_4), (uintptr_t)t10, (uintptr_t)t9);
    t11 = (*out_edx);
    t12 = self->f_68;
    t13 = (uintptr_t)self->f_4;
    XI_CALL_AT(-12, (uintptr_t)(*self->f_4)->f_d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self->f_4), (uintptr_t)t13, (uintptr_t)t12);
    self->f_60 = 1u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_Begin(a0, a1, a2, a3) (XI_SP(a2) CD3DXText_Begin((struct o_102f492b_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
