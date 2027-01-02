/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseFilter_StreamTime_10261730.h"

uintptr_t CBaseFilter_StreamTime(struct o_10261730_0 *self, struct o_10056160_v50 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((*(struct o_n21823 ***)((unsigned char *)self + XI_BY(0x18, 0x30))) != 0)
    {
        eax = (uintptr_t)(*(struct o_n21823 ***)((unsigned char *)self + XI_BY(0x18, 0x30)));
        goto L_10261745;
    }
    return 0x80040213u;
L_10261745:;
    *out_eax = (uintptr_t)((struct o_n21823 **)eax);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)(*((struct o_n21823 **)eax))->f_c, 0x10u, (uintptr_t)(*((struct o_n21823 **)eax)), (uintptr_t)in_edx, (uintptr_t)((struct o_n21823 **)eax), 2u, (uintptr_t)((struct o_n21823 **)eax), (uintptr_t)arg1);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        t3 = arg1->f_0 - (uint32_t)self->f_20;
        t4 = arg1->f_4;
        t5 = self->f_20;
        t6 = arg1->f_0;
        arg1->f_0 = t3;
        t7 = (t4 - (uint32_t)self->f_24) - (t6 < (uint32_t)t5);
        arg1->f_4 = t7;
        eax = 0u;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_StreamTime(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CBaseFilter_StreamTime((struct o_10261730_0 *)(uintptr_t)(a0), (struct o_10056160_v50 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
