/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a50f0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_float_math_small_102a50f0.h"

void sqmoMayaChannelLoad_float_math_small(struct o_10182700_v396 *param_1, float param_2, float param_3, uintptr_t *out_eax)
{
    double d1;
    double d2;
    d1 = (double)param_2;
    param_1->f_38 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_3) - ((double)param_2));
    param_1->f_3c = (float)((float)d2);
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_float_math_small(a0, a1, a2, a3) sqmoMayaChannelLoad_float_math_small((struct o_10182700_v396 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
