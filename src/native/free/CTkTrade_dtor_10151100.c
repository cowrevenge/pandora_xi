/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151100 */
#define XI_TYPED
#include "CTkTrade_dtor_10151100.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkTrade_dtor(struct o_10151100_0 *param_1, uint32_t esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (struct o_10001cc0_1 *)c_10335060;
    if (g_10578488 != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(g_10578488, out_eax, &pnx_callee_ecx));
        g_10578488 = 0;
    }
    param_1->f_0 = (struct o_10001cc0_1 *)c_10333360;
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    (CTkObject_dtor(), 0u);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) CTkTrade_dtor((struct o_10151100_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
