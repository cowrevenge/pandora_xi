/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101354e0 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_item_row_is_valid_101354e0.h"
#include "CTkInspect_item_row_is_valid_step_Set_10135470.h"
#include "CTkInspect_item_row_is_valid_step_Set_a_10135400.h"
#include "CTkInspect_item_row_is_valid_step_Set_b_10135300.h"

uint32_t CTkInspect_CTkInspect_item_row_is_valid(struct o_101354e0_0 *self, struct o_101354e0_1 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (arg1 != 0)
    {
        goto L_101354ed;
    }
    *out_edx = (uintptr_t)arg1;
    return in_eax & 0xffffff00u;
L_101354ed:;
    if (((uint32_t)((int16_t)arg2)) == 0u)
    {
        goto L_10135514;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_1013550b;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_10135502;
    }
    *out_edx = (uintptr_t)arg1;
    return (((uint32_t)((int16_t)arg2)) - 2u) & 0xffffff00u;
L_10135502:;
    t1 = CTkInspect_item_row_is_valid_step_Set((struct o_10135400_0 *)self, (struct o_10130c00_2 *)arg1, (uintptr_t)arg1, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1013550b:;
    t3 = CTkInspect_item_row_is_valid_step_Set_a((struct o_10135400_0 *)self, (struct o_10130c00_2 *)arg1, (uintptr_t)arg1, &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10135514:;
    {
        pnx_callee_eax = reg_eax;
        t5 = (XI_AT(-8) CTkInspect_item_row_is_valid_step_Set_b(0u, (struct o_10135300_1 *)self, (struct o_10130c00_2 *)arg1, (uintptr_t)arg1, reg_esi, (struct o_10135300_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_item_row_is_valid(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CTkInspect_CTkInspect_item_row_is_valid((struct o_101354e0_0 *)(uintptr_t)(a0), (struct o_101354e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
