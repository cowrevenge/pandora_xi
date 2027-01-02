/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102db00c */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_dtor_102db00c.h"
#include "operator_delete_10311bf0.h"

void CD3DXImage_dtor(struct o_102db00c_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    struct o_102db00c_v14 *edi;
    uintptr_t edx;
    struct o_102db00c_v14 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->a_0[1] == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[1];
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) == 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            (XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
            t1 = (*out_edx);
            ecx = eax;
            edx = t1;
        }
    }
    if (self->a_0[2] == 0)
    {
        eax = self->a_0[2];
    }
    else
    {
        eax = self->a_0[2];
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x3c, 0x78))) != 0)
        {
            *out_eax = eax;
            *out_edx = edx;
            t2 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    if (self->f_4c != 0)
    {
        edi = self->f_4c;
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((XI_AT(-8) CD3DXImage_dtor((struct o_102db00c_0 *)edi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)edi, out_eax, out_ecx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (self->f_50 != 0)
    {
        esi = self->f_50;
        *out_eax = eax;
        *out_edx = edx;
        t9 = ((XI_AT(-12) CD3DXImage_dtor((struct o_102db00c_0 *)esi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        (XI_AT(-12) operator_delete((uintptr_t)esi, out_eax, out_ecx));
        t12 = (*out_edx);
        edx = t12;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CD3DXImage_dtor((struct o_102db00c_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
