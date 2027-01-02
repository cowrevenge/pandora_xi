/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208d30 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_set_frame_title_10208d30.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"

void YkWndItemCtrlPlntSubC_set_frame_title(uintptr_t in_eax, struct o_10208d30_1 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    struct o_100224d0_v1165 *iVar1;
    iVar1 = ((struct o_100224d0_v1165 *)(XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)(*out_ecx), in_eax, (*out_ecx), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    iVar1->f_40 = 0;
    ((XI_AT(-8) YkWndItemCtrlPlntSubC_build_plant_title_shared_step((struct o_10208d50_0 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_set_frame_title(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndItemCtrlPlntSubC_set_frame_title((uintptr_t)(uintptr_t)(a0), (struct o_10208d30_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
