/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119e30 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"

uintptr_t CTkDrawCtrlCursol_LocateCalc(struct o_10119e30_0 *self, struct o_10119e30_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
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
            self->f_20_2 = (uint16_t)((uint16_t)(arg1->f_2a + ((uint16_t)(((struct o_10119110_v128 *)edx)->f_24 + (*arg1->f_c)->f_6))));
            self->f_22_2 = (uint16_t)((uint16_t)(arg1->f_2c + ((uint16_t)(((struct o_10119110_v128 *)edx)->f_22 + (*arg1->f_c)->f_8))));
        }
    }
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_LocateCalc(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)(uintptr_t)(a0), (struct o_10119e30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
