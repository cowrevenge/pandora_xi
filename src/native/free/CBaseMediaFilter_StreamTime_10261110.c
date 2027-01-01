/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261110 */
#define XI_TYPED
#include "CBaseMediaFilter_StreamTime_10261110.h"

uintptr_t CBaseMediaFilter_StreamTime(struct o_10261110_0 *self, struct o_10056160_v50 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (self->f_14 != 0)
    {
        eax = (uintptr_t)self->f_14;
        goto L_10261125;
    }
    return 0x80040213u;
L_10261125:;
    *out_eax = (uintptr_t)((struct o_100057d0_t3 *)eax);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)((struct o_100057d0_t3 *)eax)->f_0->f_c, 0x10u, (uintptr_t)((struct o_100057d0_t3 *)eax)->f_0, (uintptr_t)in_edx, (uintptr_t)((struct o_100057d0_t3 *)eax), 2u, (uintptr_t)((struct o_100057d0_t3 *)eax), (uintptr_t)arg1);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        t3 = arg1->f_0 - self->f_18;
        t4 = arg1->f_4;
        t5 = self->f_18;
        t6 = arg1->f_0;
        arg1->f_0 = t3;
        t7 = (t4 - self->f_1c) - (t6 < t5);
        arg1->f_4 = t7;
        eax = 0u;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_StreamTime(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CBaseMediaFilter_StreamTime((struct o_10261110_0 *)(uintptr_t)(a0), (struct o_10056160_v50 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
