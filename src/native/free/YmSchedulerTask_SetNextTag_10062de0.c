/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062de0 */
#define XI_TYPED
#include "YmSchedulerTask_SetNextTag_10062de0.h"

void YmSchedulerTask_SetNextTag(struct o_10062de0_0 *self, uint8_t *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    self->f_88 = (uintptr_t)arg1;
    if (arg1 != 0)
    {
        if ((*arg1) == 0u)
        {
            d1 = (double)self->f_a0;
            if (d1 != ((double)g_103295d8))
            {
                d2 = xi_fr(pnx_fcw, ((double)self->f_98) - ((double)self->f_a0));
                self->f_98 = (float)((float)d2);
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_SetNextTag(a0, a1, a2, a3, a4) YmSchedulerTask_SetNextTag((struct o_10062de0_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4))
