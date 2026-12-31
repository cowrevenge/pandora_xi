/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f940 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError_1019f940.h"
#include "FsErrorQueue_getNextError_101a0e30.h"

void FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) FsErrorQueue_getNextError(0u, (struct o_101a0e30_1 *)((struct o_1019f940_6 *)(*out_ecx)), (struct o_101a0e30_2 *)((struct o_1019f940_6 *)(*out_ecx)), (*out_edx), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, (struct o_101a0d30_10 *)in_ebp, in_ebx, in_edi, (struct o_101a0e30_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
