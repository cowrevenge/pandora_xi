/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326275 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_filwbuf_10326275_10326275.h"
#include "free_getbuf_10323b8a_10323b8a.h"
#include "free_read_103195e1_103195e1.h"

uint32_t free_filwbuf_10326275(void *self, struct o_10326275_1 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint16_t *t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1->f_c & 0x83u) == 0u)
    {
        goto L_10326355;
    }
    eax = arg1->f_c;
    if ((eax & 0x40u) != 0u)
    {
        goto L_10326355;
    }
    if ((eax & 2u) == 0u)
    {
        goto L_1032629b;
    }
    t1 = (eax & 0xffffff00u) | ((uint8_t)(eax | 0x20u));
    arg1->f_c = t1;
L_10326355:;
    return 0xffffu;
L_1032629b:;
    t2 = (eax & 0xffffff00u) | ((uint8_t)(eax | 1u));
    arg1->f_c = t2;
    if ((((eax & 0xffffff00u) | ((uint8_t)(eax | 1u))) & 0x10cu) != 0u)
    {
        t4 = arg1->f_8;
        arg1->f_0 = (uint16_t *)t4;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t2;
        *out_edx = in_edx;
        (XI_AT(-12) free_getbuf_10323b8a((struct o_10323b8a_0 *)arg1, (*out_edx), out_edx));
        t3 = (*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t3;
    }
    t5 = arg1->f_18;
    t6 = (uintptr_t)arg1->f_8;
    t7 = arg1->f_10;
    t8 = (uint32_t)(XI_AT(-20) free_read_103195e1((void *)(*out_ecx), t7, t6, t5, reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    arg1->f_4 = t8;
    if (t8 == 0u)
    {
        eax = t8;
        goto L_10326344;
    }
    eax = t8;
    if (eax == 1u)
    {
        goto L_10326344;
    }
    if (eax == 0xffffffffu)
    {
        goto L_10326344;
    }
    if ((arg1->f_c & 0x82u) == 0u)
    {
        edx = arg1->f_c;
        if (arg1->f_10 == 0xffffffffu)
        {
            ecx = arg1->f_10;
            edi = (uintptr_t)(&g_103d2c10);
        }
        else
        {
            ecx = arg1->f_10;
            edi = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)ecx)) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)(((uint32_t)ecx) & 0x1fu)]);
            ecx = (((uint32_t)ecx) & 0x1fu) * 9u;
        }
        if ((((struct o_10318b86_v85 *)edi)->a_0[0].f_4 & 0x82u) == 0x82u)
        {
            t9 = (((uint32_t)edx) & 0xffff00ffu) | (((uint8_t)((((uint32_t)edx) >> 8u) | 0x20u)) << 8u);
            arg1->f_c = t9;
        }
    }
    if (arg1->f_18 == 0x200u)
    {
        if ((arg1->f_c & 8u) != 0u)
        {
            ecx = arg1->f_c;
            if (((((uint32_t)ecx) >> 8u) & 4u) == 0u)
            {
                arg1->f_18 = 0x1000u;
            }
        }
    }
    t10 = arg1->f_0;
    arg1->f_4 = (uint32_t)(eax - 2u);
    t11 = *t10;
    arg1->f_0 = t10 + (1);
    return t11;
L_10326344:;
    arg1->f_c = (uint32_t)(arg1->f_c | (((-(eax != 0u)) & 0x10u) + 0x10u));
    arg1->f_4 = 0u;
    goto L_10326355;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_filwbuf_10326275(a0, a1, a2, a3, a4, a5) (XI_SP(a3) free_filwbuf_10326275((void *)(uintptr_t)(a0), (struct o_10326275_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
