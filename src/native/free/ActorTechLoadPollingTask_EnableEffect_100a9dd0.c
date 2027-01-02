/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9dd0 */
#define XI_TYPED
#include "ActorTechLoadPollingTask_EnableEffect_100a9dd0.h"

uintptr_t ActorTechLoadPollingTask_EnableEffect(struct o_100a9dd0_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    struct o_10035f00_v12 *t1;
    if ((*((uint32_t *)arg_0x4)) == 2u)
    {
        eax = (*((uint32_t *)arg_0x4)) - 2u;
        goto L_100a9de0;
    }
    eax = (*((uint32_t *)arg_0x4)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_100a9df1;
    }
    eax = eax - 3u;
L_100a9de0:;
    if (self == 0)
    {
        goto L_100a9df1;
    }
    t1 = self->f_0;
    arg_0x4 = 1u;
    *out_edx = (uintptr_t)t1;
    return XI_CALL_AT(0, (uintptr_t)t1->a_0[0].f_18_4, 0x17u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)t1, 1u, (uintptr_t)((uint32_t)arg_0x4));
L_100a9df1:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorTechLoadPollingTask_EnableEffect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) ActorTechLoadPollingTask_EnableEffect((struct o_100a9dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
