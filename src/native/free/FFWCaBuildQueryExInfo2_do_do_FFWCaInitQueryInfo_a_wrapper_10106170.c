/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106170 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper_10106170.h"
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_10105fe0.h"

void FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper(struct o_100e3070_v95 **param_1, struct x_menu_conf1 *param_2, uintptr_t param_3, struct o_10054f80_0 *param_4, uintptr_t param_5, struct o_10004f10_18 *param_6, uintptr_t param_7, uint32_t param_8, uintptr_t param_9, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_9;
    *out_ecx = param_8;
    *out_edx = param_7;
    *out_eax = (XI_AT(-44) FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(0u, 0, param_4, param_5, (uint16_t *)param_6, param_7, param_8, param_9, param_1, (struct o_10105fe0_9 *)param_2, param_3, param_9, in_ebp, (uint32_t)in_ebx, in_edi, in_esi, (struct o_10001520_v178 *)in_ebp, (uint32_t)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper((struct o_100e3070_v95 **)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10004f10_18 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
