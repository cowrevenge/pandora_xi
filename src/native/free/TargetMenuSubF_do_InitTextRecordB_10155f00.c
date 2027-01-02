/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155f00 */
#define XI_TYPED
#include "TargetMenuSubF_do_InitTextRecordB_10155f00.h"
#include "TargetMenu_InitTextRecordB_10156080.h"

void TargetMenuSubF_do_InitTextRecordB(struct o_10155ea0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, struct x_menu_conf1 *param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    param_1->f_24 = param_7;
    param_1->f_28 = (struct o_10001cc0_2 *)param_8;
    param_1->f_8 = param_3;
    param_1->f_4 = param_2;
    param_1->f_c = param_4;
    param_1->f_10 = (struct o_100e3070_v95 **)param_5;
    param_1->f_20 = param_6;
    param_1->f_0 = (struct o_n22248 *)c_10335180;
    (TargetMenu_InitTextRecordB((struct o_10156080_0 *)param_1, (uint8_t *)param_5, param_6, param_7, param_8, param_2, param_3, param_4, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_InitTextRecordB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) TargetMenuSubF_do_InitTextRecordB((struct o_10155ea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
