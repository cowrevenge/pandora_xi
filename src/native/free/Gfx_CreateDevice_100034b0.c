/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100034b0 */
#define XI_TYPED
#include "Gfx_CreateDevice_100034b0.h"

uint32_t Gfx_CreateDevice(struct o_100034b0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, struct o_100034b0_5 *arg8, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    struct o_100034b0_t3 *t1;
    uintptr_t t2;
    struct o_100034b0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_4;
    *out_eax = (uintptr_t)t1;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->f_0->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t1->f_0, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)arg8);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        goto L_10003591;
    }
    edi = (uintptr_t)(&self->f_c);
    eax = 0u;
    ecx = 0xdu;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_20 = 1u;
    if (((uint8_t)arg6) == 0u)
    {
        self->f_28 = 1u;
        self->f_3c = 0u;
    }
    else
    {
        self->f_28 = 0u;
        if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_68 == 0u)
        {
            if ((arg8->f_14_4 & 0x80000000u) == 0u)
            {
                self->f_3c = 0u;
            }
            else
            {
                self->f_3c = 0x80000000u;
            }
        }
        else
        {
            if (arg8->f_14_1 & 1u)
            {
                self->f_3c = 1u;
                self->f_20 = 2u;
            }
        }
    }
    self->f_c = arg4;
    self->f_10 = arg5;
    self->f_14 = arg2;
    self->f_30 = arg3;
    t3 = self->f_4;
    self->f_18 = 1u;
    self->f_2c = 1u;
    self->f_24 = arg1;
    if (((uint8_t)arg7) == 0u)
    {
        eax = (uintptr_t)t3;
        edi = (uintptr_t)t3->f_0;
        goto L_1000357e;
    }
    eax = (uintptr_t)t3;
    edi = (uintptr_t)t3->f_0;
    *out_eax = eax;
    t4 = XI_CALL_AT(-16, (uintptr_t)((struct o_100034b0_v23 *)edi)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 7u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)0x20u, (uintptr_t)(&self->f_c), (uintptr_t)(&self->f_8));
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        goto L_10003591;
    }
    eax = t4;
L_10003575:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1000357e:;
    *out_eax = eax;
    t5 = XI_CALL_AT(-16, (uintptr_t)((struct o_100034b0_v23 *)edi)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 7u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)0x40u, (uintptr_t)(&self->f_c), (uintptr_t)(&self->f_8));
    if (((int32_t)t5) >= 0)
    {
        eax = t5;
        goto L_10003575;
    }
    eax = t5;
L_10003591:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_CreateDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) Gfx_CreateDevice((struct o_100034b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100034b0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
