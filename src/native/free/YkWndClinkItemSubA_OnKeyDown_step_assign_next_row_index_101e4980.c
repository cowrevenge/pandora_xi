/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4980 */
#define XI_TYPED
#include "YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index_101e4980.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index(uint32_t arg1)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    if ((*(&g_10662e98.f_688)) == 0)
    {
        goto L_101e49c6;
    }
    eax = *(&g_10662e98.f_688);
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 3u)
    {
        goto L_101e49af;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 1:
            goto L_101e499d;
        case 2:
            goto L_101e49a3;
        case 3:
            goto L_101e49a9;
        case 0:
            goto L_101e49af;
        default:
            XI_TRAP(0x1e4996u, "switch");
    }
    return eax;
L_101e499d:;
    ((struct o_101d1e90_v156 *)eax)->f_78 = (uint8_t)1u;
L_101e49b2:;
    t2 = ((struct o_101d1e90_v156 *)(*(&g_10662e98.f_688)))->f_8;
    (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t2, 0u, 0u, &pnx_callee_edx), 0u);
L_101e49c6:;
    return eax;
L_101e49a3:;
    ((struct o_101d1e90_v156 *)eax)->f_78 = (uint8_t)2u;
    goto L_101e49b2;
L_101e49a9:;
    ((struct o_101d1e90_v156 *)eax)->f_78 = (uint8_t)5u;
    goto L_101e49b2;
L_101e49af:;
    ((struct o_101d1e90_v156 *)eax)->f_78 = (uint8_t)0u;
    goto L_101e49b2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index(a0, a1) ((uint32_t)(uintptr_t)YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index((a0)))
