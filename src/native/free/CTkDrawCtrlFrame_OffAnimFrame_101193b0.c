/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101193b0 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_OffAnimFrame_101193b0.h"

void CTkDrawCtrlFrame_OffAnimFrame(struct o_10062900_v387 *param_1)
{
    param_1->f_26 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_OffAnimFrame(a0) CTkDrawCtrlFrame_OffAnimFrame((struct o_10062900_v387 *)(uintptr_t)(a0))
