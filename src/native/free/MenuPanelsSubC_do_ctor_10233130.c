/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233130 */
#define XI_TYPED
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void MenuPanelsSubC_do_ctor(struct o_10233130_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uintptr_t param_8, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = param_2;
    *out_edx = param_4;
    *out_esi = (*out_ecx);
    uintptr_t uVar1;
    param_1->f_4 = param_3;
    param_1->f_0 = param_2;
    param_1->f_8 = param_4;
    param_1->f_10 = param_6;
    param_1->f_c = param_5;
    param_1->f_14 = param_8;
    param_1->f_18 = param_7;
    ((XI_AT(-12) KaBuffData_ctor((uint32_t)in_esi + 28u, out_eax, out_edx)), (*out_eax));
    if (param_8 == 0)
    {
        uVar1 = (menu_sortyn_fn_102225f0(in_edi, out_eax), (*out_eax));
        param_1->f_14 = uVar1;
        *out_eax = (uintptr_t)param_1;
        return;
    }
    param_1->f_14 = param_8;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) MenuPanelsSubC_do_ctor((struct o_10233130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
