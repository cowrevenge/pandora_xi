/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f510 */
#define XI_TYPED
#include "MenuPanelsSubD_deleting_dtor_1022f510.h"
#include "MenuPanelsSubD_deleting_dtor_reset_member_helper_10230400.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: KaMenuMagicSel_dtor */
#ifdef XI_JUDGE32
#include "KaMenuMagicSel_dtor_102218c0.h"
#ifdef XI_STACK
#define KaMenuMagicSel_dtor(sp, a0, a1, a3, a4) (KaMenuMagicSel_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaMenuMagicSel_dtor(sp, a0, a1, a3, a4) (KaMenuMagicSel_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaMenuMagicSel_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaMenuMagicSel_dtor(sp, ...) (KaMenuMagicSel_dtor)(__VA_ARGS__)
#endif
void MenuPanelsSubD_deleting_dtor(uint32_t param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((uintptr_t *)(*out_ecx));
    *out_eax = (MenuPanelsSubD_deleting_dtor_reset_member_helper(((uintptr_t *)(*out_ecx))), 0u);
    *out_eax = (KaMenuMagicSel_dtor(-8, in_esi, 0u, &pnx_callee_ecx, &pnx_callee_esi), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = param_1;
    return;
}

#undef KaMenuMagicSel_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) MenuPanelsSubD_deleting_dtor((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
