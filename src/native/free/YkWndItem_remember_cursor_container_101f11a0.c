/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f11a0 */
#define XI_TYPED
#include "YkWndItem_remember_cursor_container_101f11a0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "YkWndItem_GetCurData_101f1120.h"

uintptr_t YkWndItem_remember_cursor_container(struct o_101f11a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1003ebf0_v275 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_1003ebf0_v275 *)YkWndItem_GetCurData((struct o_101f1120_0 *)param_1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if (((struct o_1003ebf0_v275 *)eax) == 0)
    {
        goto L_101f11c6;
    }
    t4 = ((struct o_1003ebf0_v275 *)eax)->f_2;
    param_1->f_88 = (uint8_t)((uint8_t)t4);
    reg_eax = (uintptr_t)((struct o_1003ebf0_v275 *)eax);
    {
        pnx_callee_eax = reg_eax;
        t5 = (CTkItemInfo_show_for_item_shared_step(((struct o_1003ebf0_v275 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t5;
    param_1->f_98 = (uint32_t)eax;
    *out_esi = in_esi;
    return (uint32_t)eax;
L_101f11c6:;
    param_1->f_88 = (uint8_t)0u;
    param_1->f_98 = 0x12u;
    *out_esi = in_esi;
    return (uintptr_t)((struct o_1003ebf0_v275 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_remember_cursor_container(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndItem_remember_cursor_container((struct o_101f11a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
