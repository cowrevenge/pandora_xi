/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030f80 */
#define XI_TYPED
#include "CYyOsmTask_GetResFile_10030f80.h"

uint32_t CYyOsmTask_GetResFile(struct o_10030ef0_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    if (((int32_t)self->f_10) <= 0)
    {
        eax = 0u;
        edx = self->f_10;
    }
    else
    {
        eax = 0u;
        edx = 0u;
    L_10030f91:;
        *(uint32_t *)(edx + self->f_4 + 28) = arg1;
        if (((int32_t)(eax + 1u)) < ((int32_t)self->f_10))
        {
            eax = eax + 1u;
            edx = (uint32_t)edx + 0x20u;
            goto L_10030f91;
        }
        eax = eax + 1u;
        edx = (uint32_t)edx + 0x20u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_GetResFile(a0, a1, a2) CYyOsmTask_GetResFile((struct o_10030ef0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
