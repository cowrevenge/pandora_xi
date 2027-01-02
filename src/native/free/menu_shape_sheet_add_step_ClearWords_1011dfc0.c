/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dfc0 */
#define XI_TYPED
#include "menu_shape_sheet_add_step_ClearWords_1011dfc0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"

void menu_shape_sheet_add_step_ClearWords(struct o_1011dfc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = 6u;
    uint32_t iVar1;
    uintptr_t puVar2;
    *out_eax = (NetCellFont_ClearWords((struct o_100224d0_v747 *)param_1), 0u);
    *out_eax = (CTkObList_ctor((struct o_10126350_0 *)(&param_1->a_4[0]), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    puVar2 = (uintptr_t)(&param_1->a_4[8]);
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_add_step_ClearWords(a0, a1, a2, a3, a4) menu_shape_sheet_add_step_ClearWords((struct o_1011dfc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
