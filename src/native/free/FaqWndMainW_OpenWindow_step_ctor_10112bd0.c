/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112bd0 */
#define XI_TYPED
#include "FaqWndMainW_OpenWindow_step_ctor_10112bd0.h"
#include "FDtBrowser_ctor_1010a290.h"

void FaqWndMainW_OpenWindow_step_ctor(struct o_10112bd0_0 *param_1, uintptr_t param_2, uint32_t param_3, struct x_menu_conf1 *param_4, struct o_1010a270_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_3;
    *out_esi = (*out_ecx);
    ((XI_AT(-16) FDtBrowser_ctor((struct o_1010a290_0 *)in_esi, param_2, param_3, 0, 0, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_0 = (struct x_KzFQuat *)c_10332f50;
    param_1->f_900 = (uint8_t *)param_4;
    param_1->f_8f4 = 0x16b5;
    param_1->f_8f8 = 0;
    param_1->f_8fc = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_OpenWindow_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FaqWndMainW_OpenWindow_step_ctor((struct o_10112bd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_1010a270_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
