/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100732c0 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper_100732c0.h"
#include "YmResourceFile_Load_ileFPcP14YmResourceFile_100732f0.h"

void YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(uintptr_t *param_1, struct o_10001e70_v183 *param_2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10354428;
    *out_edx = (*out_eax);
    uintptr_t iVar1;
    iVar1 = g_10354428;
    g_10354428 = g_10354428 + (-1);
    ((XI_AT(-20) YmResourceFile_Load_ileFPcP14YmResourceFile(0u, ((struct o_10072fd0_1 *)(*out_ecx)), param_1, (uint32_t *)param_2, iVar1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, (struct o_10072fd0_1 *)in_ebp, in_ebx, (struct x_KzFQuat *)in_edi, (struct o_10072fd0_12 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper((uintptr_t *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
