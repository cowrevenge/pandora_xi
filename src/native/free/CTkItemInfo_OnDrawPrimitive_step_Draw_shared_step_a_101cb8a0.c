/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb8a0 */
#define XI_TYPED
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_100fee70.h"

uintptr_t CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((uint16_t)g_1037d378) == 0u)
    {
        goto L_101cb8c4;
    }
    eax = g_1037d378;
    ecx = (uintptr_t)(&g_1037d378);
L_101cb8b3:;
    if (((uint16_t)arg1) == ((uint16_t)((uint32_t)eax)))
    {
        goto L_101cb8eb;
    }
    if (((struct o_10080d20_v71 *)ecx)[1].f_0 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10080d20_v71 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10080d20_v71 *)ecx) + (1)));
        goto L_101cb8b3;
    }
L_101cb8c4:;
    *out_edx = arg1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (item_info_format_imbue_puzzle_line_shared_step_a(arg1, arg2, (uint8_t *)arg3, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_101cb8f6;
    }
    eax = t1;
    edx = t2;
    if (arg4 != 0)
    {
        t3 = ((struct o_100a29f0_v11 *)eax)->f_1;
        *((uint8_t *)arg4) = (uint8_t)((uint8_t)t3);
        edx = ((uint32_t)edx & 0xffffff00u) | t3;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cb8eb:;
    if (arg4 == 0)
    {
        eax = arg4;
        edx = arg1;
    }
    else
    {
        *((uint8_t *)arg4) = (uint8_t)0u;
        eax = arg4;
        edx = arg1;
    }
L_101cb8f6:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
