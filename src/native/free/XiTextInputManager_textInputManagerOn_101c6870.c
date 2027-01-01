/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6870 */
#define XI_TYPED
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn_101c60a0.h"
#include "XiTextInputManager__setTextInput_101c69c0.h"

void XiTextInputManager_textInputManagerOn(struct o_101c6870_0 *param_1, struct o_101c6870_1 *param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    struct o_101c6870_0 *t1;
    struct o_101c6870_v15 *t2;
    param_1->f_4 = (struct o_101c6870_v15 *)param_2;
    param_1->f_8 = (uint8_t)1u;
    if (param_2 == 0)
    {
        edx = (uintptr_t)param_1;
    }
    else
    {
        *out_edx = (uintptr_t)param_1;
        XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn((struct o_101c60a0_0 *)param_2, (uintptr_t)param_1);
        t1 = ((struct o_101c6870_0 *)(*out_edx));
        edx = (uintptr_t)t1;
    }
    t2 = ((struct o_101c6870_v12 *)edx)->f_4;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) XiTextInputManager__setTextInput(0u, (struct o_101c69c0_1 *)((struct o_101c6870_v12 *)edx), (struct o_101c69c0_2 *)t2, reg_edi, reg_esi, (struct o_101c69c0_1 *)reg_edi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_textInputManagerOn(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)(uintptr_t)(a0), (struct o_101c6870_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
