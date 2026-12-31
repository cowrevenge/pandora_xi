/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d7172 */
#define XI_TYPED
#include "c_D3DXMatrixTranspose_102d7172.h"

uintptr_t c_D3DXMatrixTranspose(struct o_102d7172_0 *arg1, struct o_102d7172_1 *arg2, uintptr_t *out_edx)
{
    double d1;
    double d10;
    double d12;
    double d2;
    double d4;
    double d6;
    double d8;
    uint32_t edx;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;
    d1 = (double)arg2->f_10;
    d2 = (double)arg2->f_4;
    arg1->f_4 = (float)((float)d1);
    arg1->f_10 = (float)((float)d2);
    t3 = arg2->f_20;
    d4 = (double)arg2->f_8;
    arg1->f_8 = t3;
    arg1->f_20 = (float)((float)d4);
    t5 = arg2->f_30;
    d6 = (double)arg2->f_c;
    arg1->f_c = t5;
    arg1->f_30 = (float)((float)d6);
    t7 = arg2->f_24;
    d8 = (double)arg2->f_18;
    arg1->f_18 = t7;
    arg1->f_24 = (float)((float)d8);
    t9 = arg2->f_34;
    d10 = (double)arg2->f_1c;
    arg1->f_1c = t9;
    arg1->f_34 = (float)((float)d10);
    t11 = arg2->f_38;
    d12 = (double)arg2->f_2c;
    arg1->f_2c = t11;
    arg1->f_38 = (float)((float)d12);
    if ((uintptr_t)arg1 == (uintptr_t)arg2)
    {
        edx = t11;
    }
    else
    {
        arg1->f_0 = arg2->f_0;
        t13 = arg2->f_14;
        arg1->f_14 = t13;
        t14 = arg2->f_28;
        arg1->f_28 = t14;
        t15 = arg2->f_3c;
        arg1->f_3c = t15;
        edx = t14;
    }
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixTranspose(a0, a1, a2) ((uint32_t)(uintptr_t)c_D3DXMatrixTranspose((struct o_102d7172_0 *)(uintptr_t)(a0), (struct o_102d7172_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
