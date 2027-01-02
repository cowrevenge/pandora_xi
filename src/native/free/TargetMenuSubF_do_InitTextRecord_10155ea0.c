/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155ea0 */
#define XI_TYPED
#include "TargetMenuSubF_do_InitTextRecord_10155ea0.h"
#include "TargetMenu_InitTextRecord_10155f60.h"

void TargetMenuSubF_do_InitTextRecord(struct o_10155ea0_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct x_menu_conf1 *param_4, uintptr_t param_5, uintptr_t param_6, struct o_10001cc0_2 *param_7, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = (uintptr_t)param_4;
    *out_eax = param_2;
    *out_esi = (*out_ecx);
    param_1->f_c = param_3;
    param_1->f_4 = 0;
    param_1->f_8 = param_2;
    param_1->f_10 = (struct o_100e3070_v95 **)param_4;
    param_1->f_20 = param_5;
    param_1->f_24 = param_6;
    param_1->f_28 = param_7;
    param_1->f_0 = (struct o_n22248 *)c_10335180;
    ((XI_AT(-44) TargetMenu_InitTextRecord(0u, (struct o_10155f60_1 *)param_1, param_5, param_6, param_7, param_2, param_3, (uint8_t *)param_4, (uintptr_t)param_7, in_edi, in_esi, in_edi, (struct o_10155f60_1 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_InitTextRecord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) TargetMenuSubF_do_InitTextRecord((struct o_10155ea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10001cc0_2 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
