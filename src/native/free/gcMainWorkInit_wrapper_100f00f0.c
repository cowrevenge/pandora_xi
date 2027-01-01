/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f00f0 */
#define XI_TYPED
#include "gcMainWorkInit_wrapper_100f00f0.h"
#include "gcMainWorkInit_100f0130.h"
#include "ntGameInit_main_work_return_true_helper_100f02a0.h"

uint32_t gcMainWorkInit_wrapper(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uint32_t arg7, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_ecx = arg3;
    *out_edx = arg2;
    t1 = (XI_AT(-32) gcMainWorkInit(0u, arg4, arg5, arg6, arg7, arg1, arg2, arg3, in_df, arg1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f0120;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax;
L_100f0120:;
    *out_edx = edx;
    t4 = (ntGameInit_main_work_return_true_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | (((uint8_t)t4) != 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainWorkInit_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) gcMainWorkInit_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
