/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e620 */
#define XI_TYPED
#include "CTkMenuMng_reset_gmtell_choices_1014e620.h"

/* not converted yet: menu_query_fn_1014def0 */
#ifdef XI_JUDGE32
#include "menu_query_fn_1014def0_1014def0.h"
#define menu_query_fn_1014def0(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (menu_query_fn_1014def0)((struct menu_query *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void menu_query_fn_1014def0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuMng_reset_gmtell_choices(struct o_1014e1c0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    param_1->f_548 = (uint16_t)0xffff;
    (menu_query_fn_1014def0((*out_ecx), 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_reset_gmtell_choices(a0, a1, a2, a3, a4) CTkMenuMng_reset_gmtell_choices((struct o_1014e1c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
