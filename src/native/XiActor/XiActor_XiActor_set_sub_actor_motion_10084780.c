/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084780 */
#define XI_TYPED
#include "XiActor_XiActor_set_sub_actor_motion_10084780.h"

uintptr_t XiActor_XiActor_set_sub_actor_motion(struct o_10084780_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    if (self->f_70 == 0)
    {
        goto L_100847b4;
    }
    eax = (uintptr_t)self->f_70;
    if (((struct o_10084780_v0 *)eax)->f_ef == ((uint32_t)((int8_t)arg1)))
    {
        edx = (uint32_t)((int8_t)arg1);
        goto L_100847bd;
    }
    ((struct o_10084780_v0 *)eax)->f_ef = (uint8_t)((uint8_t)arg1);
    t1 = (uint32_t)((struct o_10084780_v0 *)eax)->f_120 | 1u;
    ((struct o_10084780_v0 *)eax)->f_120 = t1;
    *out_edx = (uint32_t)((int8_t)arg1);
    return (uintptr_t)((struct o_10084780_v0 *)eax);
L_100847b4:;
    g_1047d614 = arg1;
    eax = arg1;
    edx = in_edx;
L_100847bd:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_sub_actor_motion(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_XiActor_set_sub_actor_motion((struct o_10084780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
