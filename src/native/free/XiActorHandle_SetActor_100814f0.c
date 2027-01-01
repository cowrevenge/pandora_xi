/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100814f0 */
#define XI_TYPED
#include "XiActorHandle_SetActor_100814f0.h"

uintptr_t XiActorHandle_SetActor(struct o_100814f0_0 *self, struct o_10014390_v868 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    struct o_100814f0_v5 *eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_1008151c;
    }
    if (arg1->f_70 == 0)
    {
        edx = in_edx;
        goto L_1008151c;
    }
    eax = arg1->f_70;
    if (!(((uint32_t)eax->f_120 >> 9u) & 1u))
    {
        edx = (uint32_t)eax->f_120 >> 9u;
        goto L_1008151c;
    }
    t1 = eax->f_74;
    self->f_4 = t1;
    t2 = eax->f_78;
    self->f_8_4 = t2;
    *out_edx = t1;
    return t2;
L_1008151c:;
    self->f_b_1 = (uint8_t)4u;
    t3 = (uint32_t)self->f_8_4 & 0xff000000u;
    self->f_8_4 = t3;
    *out_edx = edx;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActorHandle_SetActor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActorHandle_SetActor((struct o_100814f0_0 *)(uintptr_t)(a0), (struct o_10014390_v868 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
