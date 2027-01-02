/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062de0 */
#define XI_TYPED
#include "YmSchedulerTask_SetNextTag_10062de0.h"

uintptr_t YmSchedulerTask_SetNextTag(struct o_10062de0_0 *self, uintptr_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    uintptr_t eax;
    uint32_t t1;
    self->f_88 = arg1;
    if (arg1 == 0)
    {
        eax = arg1;
    }
    else
    {
        t1 = *((uint8_t *)arg1);
        if (((uint8_t)t1) != 0u)
        {
            eax = arg1;
        }
        else
        {
            d2 = (double)self->f_a0;
            if (d2 == ((double)g_103295d8))
            {
                eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, 0u));
            }
            else
            {
                eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, 0u));
                d3 = xi_fr(pnx_fcw, ((double)self->f_98) - ((double)self->f_a0));
                self->f_98 = (float)((float)d3);
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_SetNextTag(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmSchedulerTask_SetNextTag((struct o_10062de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
