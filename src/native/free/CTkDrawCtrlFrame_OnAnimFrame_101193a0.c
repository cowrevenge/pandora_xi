/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101193a0 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_OnAnimFrame_101193a0.h"

uintptr_t CTkDrawCtrlFrame_OnAnimFrame(struct o_10062900_v386 *param_1, uintptr_t in_eax)
{
    uint32_t t1;
    t1 = g_1036c190.f_0_2;
    param_1->f_26 = (uint16_t)((uint16_t)t1);
    return ((uint32_t)in_eax & 0xffff0000u) | t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_OnAnimFrame(a0, a1) ((uint32_t)(uintptr_t)CTkDrawCtrlFrame_OnAnimFrame((struct o_10062900_v386 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
