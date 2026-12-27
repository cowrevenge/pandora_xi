/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8ad0 */
#define XI_TYPED
#include "FsMPaletteOneMenu_FsMPaletteOneMenu_deleting_dtor_adjustor_outer_101a8ad0.h"

/* not converted yet: FsMPaletteOneMenu_fn_101a37d0 */
#ifdef XI_JUDGE32
#include "FsMPaletteOneMenu_fn_101a37d0_101a37d0.h"
#define FsMPaletteOneMenu_fn_101a37d0(a0, a1, a2, a4, a5, a6, a7) (FsMPaletteOneMenu_fn_101a37d0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void FsMPaletteOneMenu_fn_101a37d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsMPaletteOneMenu_FsMPaletteOneMenu_deleting_dtor_adjustor_outer(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (FsMPaletteOneMenu_fn_101a37d0((uintptr_t)((struct o_101a8ac0_2 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_FsMPaletteOneMenu_deleting_dtor_adjustor_outer(a0, a1, a2, a3) FsMPaletteOneMenu_FsMPaletteOneMenu_deleting_dtor_adjustor_outer((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
