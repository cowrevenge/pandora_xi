/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f9e0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc_1015f9e0.h"
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"

void CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    {
        pnx_callee_eax = param_2;
        t1 = (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(param_2, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    eax = t1;
    reg_esi = in_esi;
    {
        *out_eax = (((uint32_t)eax * 2u) + param_1) + 0xa0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(a0, a1, a2, a3) CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
