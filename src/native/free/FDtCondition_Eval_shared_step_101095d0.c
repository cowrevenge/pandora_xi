/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101095d0 */
#define XI_TYPED
#include "FDtCondition_Eval_shared_step_101095d0.h"
#include "GNString_GetAt_10109570.h"

uintptr_t FDtCondition_Eval_shared_step(struct o_10109570_0 *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    struct x_menu_conf1 *t1;
    if ((uintptr_t)self == (uintptr_t)((struct o_101095d0_3 *)arg_0x4))
    {
        goto L_101095f6;
    }
    eax = (uintptr_t)((struct o_101095d0_3 *)arg_0x4);
    if (((struct o_101095d0_3 *)eax)->f_4 == 0)
    {
        goto L_101095eb;
    }
    eax = (uintptr_t)((struct o_101095d0_3 *)eax)->f_4;
    t1 = ((struct o_10067c60_1 *)eax)->f_4;
    arg_0x4 = (uintptr_t)t1;
    return GNString_GetAt((uintptr_t)self, (uint8_t *)((struct x_menu_conf1 *)arg_0x4), reg_ebx);
L_101095eb:;
    arg_0x4 = 0u;
    return GNString_GetAt((uintptr_t)self, (uint8_t *)((struct x_menu_conf1 *)arg_0x4), reg_ebx);
L_101095f6:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_Eval_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FDtCondition_Eval_shared_step((struct o_10109570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
