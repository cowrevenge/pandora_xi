/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056dd0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_find_target_command(struct o_10056ce0_1 *self, uint32_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    if (self->f_74 == 0)
    {
        goto L_10056dfb;
    }
    eax = self->f_74;
L_10056ddc:;
    if (((uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4) == arg1)
    {
        goto L_10056dfd;
    }
    ecx = ((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    if (edx == 0u)
    {
        goto L_10056dfb;
    }
    if (((uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)])) != 0)
    {
        eax = (uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)]);
        goto L_10056ddc;
    }
L_10056dfb:;
    eax = 0u;
L_10056dfd:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_find_target_command(a0, a1) ((uint32_t)(uintptr_t)YmSchedulerTask_YmSchedulerTask_find_target_command((struct o_10056ce0_1 *)(uintptr_t)(a0), (a1)))
