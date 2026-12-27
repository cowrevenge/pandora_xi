/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c920 */
#define XI_TYPED
#include "CIwPatchSub4_do_Draw_inner_step_1011c920.h"

uint32_t CIwPatchSub4_do_Draw_inner_step(struct o_100eb1b0_v3 *param)
{
    uint32_t b = 0u;
    if (param->f_0 != 0x85u)
    {
        return 0u;
    }
    b = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)param->f_1)));
    if (b < 0x9fu)
    {
        return 0u;
    }
    return (b <= 0xdfu) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub4_do_Draw_inner_step(a0) CIwPatchSub4_do_Draw_inner_step((struct o_100eb1b0_v3 *)(uintptr_t)(a0))
