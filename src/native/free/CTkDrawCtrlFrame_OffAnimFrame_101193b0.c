/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101193b0 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_OffAnimFrame_101193b0.h"

uintptr_t CTkDrawCtrlFrame_OffAnimFrame(struct o_10062900_v386 *param_1, uintptr_t in_eax)
{
    param_1->f_26 = (uint16_t)0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_OffAnimFrame(a0, a1) ((uint32_t)(uintptr_t)CTkDrawCtrlFrame_OffAnimFrame((struct o_10062900_v386 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
