/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e620 */
#define XI_TYPED
#include "CTkMenuMng_reset_gmtell_choices_1014e620.h"
#include "menu_query_fn_1014def0_1014def0.h"

uintptr_t CTkMenuMng_reset_gmtell_choices(struct o_1014e620_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    param_1->f_548 = (uint16_t)0xffff;
    return ((XI_AT(0) menu_query_fn_1014def0((struct o_1014def0_0 *)(*out_ecx), 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_reset_gmtell_choices(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuMng_reset_gmtell_choices((struct o_1014e620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
