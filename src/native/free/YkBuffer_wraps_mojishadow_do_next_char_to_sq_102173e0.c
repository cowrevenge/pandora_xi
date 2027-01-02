/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102173e0 */
#define XI_TYPED
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"
#include "mojishadow_do_next_char_to_sq_10216d30.h"

void YkBuffer_wraps_mojishadow_do_next_char_to_sq(struct x_menu_conf1 *param_1, struct o_10003640_1 *param_2, uintptr_t param_3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_3;
    *out_edx = (uintptr_t)param_2;
    (XI_AT(-28) mojishadow_do_next_char_to_sq(0u, (uintptr_t)((struct o_10016e40_v149 *)(*out_ecx)), 0u, 0u, param_3, (uint8_t *)param_1, param_2, 0, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBuffer_wraps_mojishadow_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) YkBuffer_wraps_mojishadow_do_next_char_to_sq((struct x_menu_conf1 *)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
