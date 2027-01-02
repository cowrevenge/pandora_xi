/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bceb0 */
#define XI_TYPED
#include "RecvStdChat_wraps_do_iswspace_101bceb0.h"
#include "TextInputFiles_do_iswspace_101bcf80.h"

void RecvStdChat_wraps_do_iswspace(struct x_menu_conf1 *param_1, struct x_menu_conf1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10662dc0;
    uint32_t uVar1;
    if (g_10662dc0 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar1 = (XI_AT(-12) TextInputFiles_do_iswspace((uintptr_t)((struct o_101a8c80_v38 *)(*out_ecx)), (uintptr_t)param_1, (uintptr_t)param_2, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvStdChat_wraps_do_iswspace(a0, a1, a2, a3, a4, a5) (XI_SP(a2) RecvStdChat_wraps_do_iswspace((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
