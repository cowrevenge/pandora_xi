/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056d90 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_find_caster_command_10056d90.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_find_caster_command(struct o_10056d90_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    if (self->f_70 == 0)
    {
        edx = in_edx;
        goto L_10056dbb;
    }
    eax = self->f_70;
L_10056d9c:;
    if (((uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4) == arg1)
    {
        edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
        goto L_10056dbd;
    }
    ecx = ((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    if (edx == 0u)
    {
        goto L_10056dbb;
    }
    if (((uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)])) != 0)
    {
        eax = (uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)]);
        goto L_10056d9c;
    }
L_10056dbb:;
    eax = 0u;
L_10056dbd:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_find_caster_command(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmSchedulerTask_YmSchedulerTask_find_caster_command((struct o_10056d90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
