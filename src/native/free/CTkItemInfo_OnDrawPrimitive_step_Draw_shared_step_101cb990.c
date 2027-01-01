/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb990 */
#define XI_TYPED
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"
#include "item_info_format_imbue_puzzle_line_shared_step_100feef0.h"

uint32_t CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(uint8_t *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = (item_info_format_imbue_puzzle_line_shared_step(arg1, arg2, (struct o_100feec0_2 *)arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if (t1 == 0)
    {
        eax = t1;
        goto L_101cb9bb;
    }
    eax = t1;
    if (arg4 != 0)
    {
        t2 = ((struct o_100a29f0_v11 *)eax)->f_1;
        *arg4 = (uint8_t)((uint8_t)t2);
        eax = ((uint32_t)eax & 0xffffff00u) | t2;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cb9bb:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(a0, a1, a2, a3) CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
