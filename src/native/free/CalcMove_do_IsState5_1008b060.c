/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b060 */
#define XI_TYPED
#include "CalcMove_do_IsState5_1008b060.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"

uintptr_t CalcMove_do_IsState5(struct o_1008b060_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_1008b060_v22 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_1008b060_v22 **t5;
    struct o_1008b060_v22 *t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_1008b060_v22 **t9;
    if (((self->f_120 >> 8u) & 2u) == 0u)
    {
        eax = self->f_120;
        edx = in_edx;
        goto L_1008b0f9;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)CalcMove_fn_10095680((struct o_10084350_v0 *)self, 0xffu);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1008b0f9;
    }
    edx = t2;
    *out_edx = (uint32_t)edx;
    t3 = (uint32_t)CalcMove_fn_100956a0((struct o_10084350_v0 *)self, 0xffu);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1008b0f9;
    }
    eax = t3;
    edx = t4;
    if (self->f_1bd != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_1bd;
        goto L_1008b0f9;
    }
    if (((int32_t)((arg1 - arg2) & 0xfffu)) >= 2048)
    {
        goto L_1008b0d3;
    }
    if (((int32_t)((arg1 - arg2) & 0xfffu)) <= 512)
    {
        eax = (arg1 - arg2) & 0xfffu;
        edx = arg1;
        goto L_1008b0f9;
    }
    t5 = self->f_a0;
    *out_eax = (uintptr_t)(*t5);
    *out_edx = arg1;
    t6 = *t5;
    t7 = XI_CALL_AT(-4, (uintptr_t)t6->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)0x306c7440u, (uintptr_t)t5, (uintptr_t)0u);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
L_1008b0d3:;
    if (((int32_t)((arg2 - arg1) & 0xfffu)) <= 512)
    {
        eax = (arg1 - arg2) & 0xfffu;
        edx = arg1;
    }
    else
    {
        t9 = self->f_a0;
        *out_eax = (arg1 - arg2) & 0xfffu;
        *out_edx = (uintptr_t)(*t9);
        t10 = *t9;
        t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)0x30727440u, (uintptr_t)t9, (uintptr_t)0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
L_1008b0f9:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_do_IsState5(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CalcMove_do_IsState5((struct o_1008b060_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
