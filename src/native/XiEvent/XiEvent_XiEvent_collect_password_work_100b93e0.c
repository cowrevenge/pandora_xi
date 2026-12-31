/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b93e0 */
#define XI_TYPED
#include "XiEvent_XiEvent_collect_password_work_100b93e0.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: YkWndMapList_YkWndMapList_menu_prvdungp */
#ifdef XI_JUDGE32
#include "YkWndMapList_YkWndMapList_menu_prvdungp_101fcec0.h"
#ifdef XI_STACK
#define YkWndMapList_YkWndMapList_menu_prvdungp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndMapList_YkWndMapList_menu_prvdungp)((struct YkWndMapList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define YkWndMapList_YkWndMapList_menu_prvdungp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndMapList_YkWndMapList_menu_prvdungp)((struct YkWndMapList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t YkWndMapList_YkWndMapList_menu_prvdungp(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapList_YkWndMapList_menu_prvdungp(sp, ...) (YkWndMapList_YkWndMapList_menu_prvdungp)(__VA_ARGS__)
#endif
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
    if (g_10663aac != 0)
    {
        YkWndMapList_YkWndMapList_menu_prvdungp(-68, g_10663aac, uVar3, uVar4, uVar5, uVar6, uVar7, 0xffffffff, 1, uVar1, uVar2, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    }
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 0x10);
    return;
}

#undef YkWndMapList_YkWndMapList_menu_prvdungp

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_collect_password_work(a0, a1, a2, a3) (XI_SP(a2) XiEvent_XiEvent_collect_password_work((struct o_100b93e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
