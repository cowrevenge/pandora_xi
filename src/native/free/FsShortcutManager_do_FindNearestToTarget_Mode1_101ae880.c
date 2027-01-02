/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae880 */
#define XI_TYPED
#include "FsShortcutManager_do_FindNearestToTarget_Mode1_101ae880.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#include "CXiActor_FindNearestToTarget_Mode1_10083ee0.h"

uint32_t FsShortcutManager_do_FindNearestToTarget_Mode1(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1007a600_v12 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = ((XI_AT(-12) CXiActor_FindNearestToTarget_Mode1(0xffu, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((struct o_1007a600_v12 *)pnx_callee_eax));
    t2 = (*out_edx);
    (XI_AT(-16) CTkInputCtrl_SetTarget_P10CTkXiActorc((struct o_10157b40_0 *)g_1057876c, (uintptr_t)t1, 0u, 0u, 0u, 0u, t2, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edx = t3;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_do_FindNearestToTarget_Mode1(a0, a1, a2) (XI_SP(a1) FsShortcutManager_do_FindNearestToTarget_Mode1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
