/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014df50 */
#define XI_TYPED
#include "NpcChoiceListMenu_begin_1014df50.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "Font_MeasureTextAll_1011d000.h"
#include "menu_query_fn_1014def0_1014def0.h"

void NpcChoiceListMenu_begin(struct o_1014df50_0 *param_1, struct o_100a3f10_v110 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = (*out_ecx);
    uint16_t uVar1;
    uint32_t iVar2;
    *out_eax = ((XI_AT(-12) menu_query_fn_1014def0((struct o_1014def0_0 *)param_1, 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
    uVar1 = CTkMsgWinData_fn_101284f0((uintptr_t)param_2, (uintptr_t)(&param_1->a_0[0].f_38_4), 0x80, 0, 0, 0u, &pnx_callee_ecx);
    param_1->a_0[0].f_36_2 = (uint16_t)uVar1;
    iVar2 = ((XI_AT(0) Font_MeasureTextAll(param_2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    if (((int16_t)param_1->a_0[0].f_34_2) < iVar2)
    {
        param_1->a_0[0].f_34_2 = (uint16_t)((short)iVar2);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_begin(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) NpcChoiceListMenu_begin((struct o_1014df50_0 *)(uintptr_t)(a0), (struct o_100a3f10_v110 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
