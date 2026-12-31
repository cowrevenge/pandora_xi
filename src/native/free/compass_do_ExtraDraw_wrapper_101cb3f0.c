/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb3f0 */
#define XI_TYPED
#include "compass_do_ExtraDraw_wrapper_101cb3f0.h"
#include "compass_do_ExtraDraw_101cb280.h"

void compass_do_ExtraDraw_wrapper(uintptr_t param_1, uint32_t param_2, struct o_1003f440_13 *param_3, uintptr_t param_4, uintptr_t param_5, void *param_6, uint32_t param_7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_7;
    *out_ecx = (uintptr_t)param_6;
    *out_edx = param_5;
    ((XI_AT(-48) compass_do_ExtraDraw(((void *)(*out_ecx)), param_4, param_5, (uintptr_t)param_6, 0x3f800000, 0x3f800000, 0x3f800000, param_1, (struct o_101177d0_v1302 *)param_3, 0x3f800000, 0x3f800000, 0x3f800000, (*out_edx), 0u, 0u, param_2, param_7, 0x3f800000, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define compass_do_ExtraDraw_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) compass_do_ExtraDraw_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (struct o_1003f440_13 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
