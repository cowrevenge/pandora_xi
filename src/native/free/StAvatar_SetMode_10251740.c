/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251740 */
#define XI_TYPED
#include "StAvatar_SetMode_10251740.h"
#include "StAvatar_StoreMode_102507e0.h"

void StAvatar_SetMode(struct o_10251740_0 *self, uintptr_t arg1, uintptr_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t edx;
    uint32_t t1;
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) < 3)
        {
            t1 = self->f_4;
            self->f_14 = arg1;
            if ((t1 & 4u) != 0u)
            {
                edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
                (StAvatar_StoreMode((struct o_102507e0_0 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetMode(a0, a1, a2, a3) StAvatar_SetMode((struct o_10251740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
