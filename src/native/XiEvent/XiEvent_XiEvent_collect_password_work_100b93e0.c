/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b93e0 */
#define XI_TYPED
#include "XiEvent_XiEvent_collect_password_work_100b93e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YkWndMapList_YkWndMapList_menu_prvdungp_101fcec0.h"

void XiEvent_XiEvent_collect_password_work(struct o_100b93e0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uintptr_t uVar2;
    uintptr_t uVar3;
    uintptr_t uVar4;
    uintptr_t uVar5;
    uintptr_t uVar6;
    uintptr_t uVar7;
    uVar1 = ((XI_AT(-36) XiEvent_getwork(2u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    uVar2 = ((XI_AT(-36) XiEvent_getwork(4u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    uVar3 = ((XI_AT(-36) XiEvent_getwork(6u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    uVar4 = ((XI_AT(-36) XiEvent_getwork(8u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    uVar5 = ((XI_AT(-36) XiEvent_getwork(10u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    uVar6 = ((XI_AT(-36) XiEvent_getwork(12u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    uVar7 = ((XI_AT(-36) XiEvent_getwork(14u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    if ((*(&g_10662e98.f_c14)) != 0)
    {
        (XI_AT(-68) YkWndMapList_YkWndMapList_menu_prvdungp((struct o_101fcec0_0 *)(*(&g_10662e98.f_c14)), uVar3, uVar4, uVar5, uVar6, uVar7, 0xffffffff, 1, uVar1, uVar2, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    }
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 0x10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_collect_password_work(a0, a1, a2, a3) (XI_SP(a2) XiEvent_XiEvent_collect_password_work((struct o_100b93e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
