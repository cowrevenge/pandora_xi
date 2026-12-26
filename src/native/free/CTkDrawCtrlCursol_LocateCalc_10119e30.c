/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119e30 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"

void CTkDrawCtrlCursol_LocateCalc(struct o_10119e30_0 *self, struct o_10119e30_1 *arg1, struct o_10119e30_2 *in_edx, struct o_10119e30_2 **out_edx)
{
    struct o_10119e30_2 *edx;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        if (self->f_14 == 0)
        {
            edx = self->f_14;
        }
        else
        {
            edx = self->f_14;
            self->f_20 = (uint16_t)((uint16_t)(arg1->f_2a + ((uint16_t)(edx->f_24 + (*arg1->f_c)->f_6))));
            self->f_22 = (uint16_t)((uint16_t)(arg1->f_2c + ((uint16_t)(edx->f_22 + (*arg1->f_c)->f_8))));
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_LocateCalc(a0, a1, a2, a3) CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)(uintptr_t)(a0), (struct o_10119e30_1 *)(uintptr_t)(a1), (struct o_10119e30_2 *)(uintptr_t)(a2), (struct o_10119e30_2 **)(uintptr_t)(a3))
