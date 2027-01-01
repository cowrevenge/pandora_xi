/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100732c0 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper_100732c0.h"
#include "YmResourceFile_Load_ileFPcP14YmResourceFile_100732f0.h"

void YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(struct o_10004eb0_0 *param_1, struct o_10001e70_v187 *param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    struct o_10072fd0_1 *in0_ecx = ((struct o_10072fd0_1 *)(*out_ecx));
    struct o_10072fd0_1 *self = in0_ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = g_10354428 - 1u;
    t2 = g_10354428;
    g_10354428 = t1;
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-20) YmResourceFile_Load_ileFPcP14YmResourceFile(0u, self, (struct o_10004ed0_0 *)param_1, (struct o_100013c0_t3 *)param_2, t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_10072fd0_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper((struct o_10004eb0_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
