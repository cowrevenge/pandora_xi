/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011de40 */
#define XI_TYPED
#include "Sjis_do_char_is_double_byte_lead_wrapper_a_1011de40.h"
#include "Sjis_do_char_is_double_byte_lead_1011dd70.h"

void Sjis_do_char_is_double_byte_lead_wrapper_a(struct x_menu_conf1 *param_1, void *param_2, struct x_menu_conf1 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = (uintptr_t)param_1;
    *out_eax = (XI_AT(-20) Sjis_do_char_is_double_byte_lead(((void *)(*out_ecx)), (uint8_t *)((struct x_menu_conf1 *)(*out_eax)), 1u, (uint8_t *)((struct x_menu_conf1 *)(*out_edx)), (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((struct x_menu_conf1 *)(*out_edx)), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_do_char_is_double_byte_lead_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Sjis_do_char_is_double_byte_lead_wrapper_a((struct x_menu_conf1 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
