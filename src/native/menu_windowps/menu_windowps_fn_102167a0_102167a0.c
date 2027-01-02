/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102167a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_fn_102167a0_102167a0.h"
#include "menu_do_doKeydown_10212aa0.h"

void menu_windowps_fn_102167a0(struct o_102167a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    struct o_102167a0_v6 *t2;
    uintptr_t t3;
    t1 = param_3;
    t2 = *(struct o_102167a0_v6 **)((unsigned char *)param_1 + XI_BY(0x14, 0x28));
    t3 = param_2;
    param_3 = t1;
    param_2 = t3;
    *out_edx = t3;
    {
        pnx_callee_eax = t1;
        {
            *out_eax = ((XI_AT(0) menu_do_doKeydown(0u, (uintptr_t)t2, param_2, param_3, reg_ebx, t3, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_102167a0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) menu_windowps_fn_102167a0((struct o_102167a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
