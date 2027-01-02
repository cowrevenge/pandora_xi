/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b0c0 */
#define XI_TYPED
#include "menu_jbpcat_forward_1014b0c0.h"
#include "menu_do_SetItem_1014b0d0.h"

void menu_jbpcat_forward(uintptr_t param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    ((XI_AT(0) menu_do_SetItem(0u, (uintptr_t)((struct o_1014b0c0_8 *)(*out_ecx)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, arg_0x4, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_jbpcat_forward(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) menu_jbpcat_forward((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
