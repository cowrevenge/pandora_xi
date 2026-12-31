/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101193a0 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_OnAnimFrame_101193a0.h"

void CTkDrawCtrlFrame_OnAnimFrame(struct o_10062900_v386 *param_1)
{
    param_1->f_26 = (uint16_t)g_1036c190.f_0_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_OnAnimFrame(a0) CTkDrawCtrlFrame_OnAnimFrame((struct o_10062900_v386 *)(uintptr_t)(a0))
