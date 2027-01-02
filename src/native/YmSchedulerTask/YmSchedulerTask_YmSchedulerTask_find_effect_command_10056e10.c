/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056e10 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_find_effect_command_10056e10.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_find_effect_command(struct o_10056e10_0 *self, uint32_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    if (self->f_78 == 0)
    {
        goto L_10056e3b;
    }
    eax = self->f_78;
L_10056e1c:;
    if (((uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4) == arg1)
    {
        goto L_10056e3d;
    }
    ecx = ((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    if (edx == 0u)
    {
        goto L_10056e3b;
    }
    if (((uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)])) != 0)
    {
        eax = (uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)]);
        goto L_10056e1c;
    }
L_10056e3b:;
    eax = 0u;
L_10056e3d:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_find_effect_command(a0, a1) ((uint32_t)(uintptr_t)YmSchedulerTask_YmSchedulerTask_find_effect_command((struct o_10056e10_0 *)(uintptr_t)(a0), (a1)))
