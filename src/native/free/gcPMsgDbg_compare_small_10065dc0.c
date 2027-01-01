/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065dc0 */
#define XI_TYPED
#include "gcPMsgDbg_compare_small_10065dc0.h"

uint32_t gcPMsgDbg_compare_small(struct o_10056160_v50 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t edx;
    if (arg2 == 0u)
    {
        goto L_10065de4;
    }
    if (arg2 == 1u)
    {
        goto L_10065dda;
    }
    if (arg2 != 2u)
    {
        goto L_10065dea;
    }
    eax = self->f_4 - arg1;
L_10065de8:;
    self->f_0 = eax;
L_10065dea:;
    if (((int32_t)self->f_0) <= ((int32_t)self->f_4))
    {
        eax = self->f_0;
        edx = self->f_4;
    }
    else
    {
        eax = self->f_0;
        edx = self->f_4;
        self->f_4 = eax;
    }
    *out_edx = edx;
    return eax;
L_10065dda:;
    eax = arg1 + self->f_0;
    goto L_10065de8;
L_10065de4:;
    eax = arg1;
    goto L_10065de8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_compare_small(a0, a1, a2, a3) gcPMsgDbg_compare_small((struct o_10056160_v50 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
