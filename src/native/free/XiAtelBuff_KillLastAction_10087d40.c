/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087d40 */
#define XI_TYPED
#include "XiAtelBuff_KillLastAction_10087d40.h"

uintptr_t XiAtelBuff_KillLastAction(struct o_10087d40_0 *self, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (self->f_1ec == 0)
    {
        eax = in_eax;
    }
    else
    {
        edx = self->f_1ec;
        if (self->f_1f4 == 0)
        {
            eax = self->f_1f4;
        }
        else
        {
            eax = self->f_1f4;
            if (((uint32_t)self->f_120 & 0x200u) != 0u)
            {
                *out_eax = eax;
                t1 = XI_CALL_AT(0, (uintptr_t)self->f_a0->f_0->f_29c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_a0, (uintptr_t)edx, (uintptr_t)eax);
                eax = t1;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_KillLastAction(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelBuff_KillLastAction((struct o_10087d40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
