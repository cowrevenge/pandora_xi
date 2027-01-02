/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001acb0 */
#define XI_TYPED
#include "CYyMotionQue_AppendSync_1001acb0.h"
#include "KzMotionQueList_AppendSync_1001ad00.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"

uintptr_t CYyMotionQue_AppendSync(struct x_KzMotionQueList *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, struct o_1001a660_10 *arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = 0u;
    uintptr_t t1;
    struct o_1001acb0_v29 *t2;
    *out_edx = arg3;
    ((XI_AT(-40) KzMotionQueList_AppendSync(0u, (struct o_1001ad00_1 *)self, arg1, (uintptr_t)arg2, arg3, arg4, arg5, arg6, (struct o_1001ad00_1 *)arg7, arg8, in_edi, in_esi, arg1, (uintptr_t)arg2, arg3, arg4, arg5, arg6, arg7, arg8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    t2 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)self, &pnx_callee_eax), ((struct o_1001acb0_v29 *)pnx_callee_eax));
    if (t2 != 0)
    {
        eax = (uintptr_t)t2;
        ((struct o_1001acb0_v29 *)eax)->f_24 = arg7;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_AppendSync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) CYyMotionQue_AppendSync((struct x_KzMotionQueList *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1001a660_10 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12))))
