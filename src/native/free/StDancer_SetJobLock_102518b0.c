/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102518b0 */
#define XI_TYPED
#include "StDancer_SetJobLock_102518b0.h"
#include "StAvatar_SetLock_10250b30.h"

uintptr_t StDancer_SetJobLock(struct o_102518b0_0 *self, uintptr_t arg1, uintptr_t in_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)arg1) < 0)
    {
        eax = arg1;
    }
    else
    {
        if (((int32_t)arg1) >= 24)
        {
            eax = arg1;
        }
        else
        {
            t1 = self->f_4;
            self->f_20 = arg1;
            if ((t1 & 2u) == 0u)
            {
                eax = arg1;
            }
            else
            {
                edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
                if (arg1 != 0)
                {
                    ecx = 1u;
                }
                else
                {
                    ecx = 0u;
                }
                reg_eax = (uint32_t)arg1 - 1u;
                t2 = (XI_AT(-16) StAvatar_SetLock((struct o_10250b30_0 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), (uint32_t)arg1 - 1u, ecx));
                eax = t2;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_SetJobLock(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) StDancer_SetJobLock((struct o_102518b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
