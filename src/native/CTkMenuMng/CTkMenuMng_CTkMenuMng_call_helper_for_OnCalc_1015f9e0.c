/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f9e0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc_1015f9e0.h"

/* not converted yet: CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec */
#ifdef XI_JUDGE32
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"
#define CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(a0, a1, a2, a3) (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t iVar1;
    CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(param_2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    iVar1 = (int)((uint32_t)pnx_callee_eax);
    *out_eax = (uint32_t)((param_1 + 0xa0) + (iVar1 * 2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(a0, a1, a2, a3) CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
