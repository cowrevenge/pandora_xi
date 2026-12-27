/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f9c0 */
#define XI_TYPED
#include "TargetMenu_MenuGetLayoutWord_1015f9c0.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc_1015f9e0.h"

/* not converted yet: CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec */
#ifdef XI_JUDGE32
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"
#define CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(a0, a1, a2, a3) (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void TargetMenu_MenuGetLayoutWord(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    uint32_t uVar1;
    uintptr_t puVar2;
    uVar1 = (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec((uint32_t)(*out_eax), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    puVar2 = (CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(in_esi, uVar1, out_eax, out_edx), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)(*((uint16_t *)puVar2))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_MenuGetLayoutWord(a0, a1, a2, a3, a4, a5, a6) TargetMenu_MenuGetLayoutWord((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
