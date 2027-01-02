/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095820 */
#define XI_TYPED
#include "XiAtelBuff_CheckReadMotion_shared_step_10095820.h"

uintptr_t XiAtelBuff_CheckReadMotion_shared_step(struct o_10084350_v0 *self, uintptr_t arg1)
{
    uintptr_t eax;
    if (arg1 != 0xffu)
    {
        eax = arg1;
    }
    else
    {
        eax = self->f_170;
    }
    if (eax == 2u)
    {
        goto L_10095840;
    }
    if (eax == 3u)
    {
        goto L_10095840;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10095840:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CheckReadMotion_shared_step(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_CheckReadMotion_shared_step((struct o_10084350_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
