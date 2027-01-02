/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e2d0 */
#define XI_TYPED
#include "menu_shape_sheet_create_step_ClearWords_1011e2d0.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"

void menu_shape_sheet_create_step_ClearWords(struct o_1011e2d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (NetCellFont_ClearWords((struct o_100224d0_v747 *)param_1), 0u);
    *out_eax = (CTkObList_ctor((struct o_10126350_0 *)(&param_1->a_4[0]), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = ((XI_AT(-12) CTkObList_RemoveAll((struct o_101265d0_0 *)(&param_1->a_4[0]), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx)), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_create_step_ClearWords(a0, a1, a2, a3, a4, a5) (XI_SP(a1) menu_shape_sheet_create_step_ClearWords((struct o_1011e2d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
