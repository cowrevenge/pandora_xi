/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8af0 */
#define XI_TYPED
#include "FsMPaletteTwoMenu_deleting_dtor_adjustor_1c_101a8af0.h"

/* not converted yet: FsMPaletteTwoMenu_deleting_dtor */
#ifdef XI_JUDGE32
#include "FsMPaletteTwoMenu_deleting_dtor_101a3e50.h"
#ifdef XI_STACK
#define FsMPaletteTwoMenu_deleting_dtor(sp, a0, a1, a2, a4, a5, a6, a7) (FsMPaletteTwoMenu_deleting_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define FsMPaletteTwoMenu_deleting_dtor(sp, a0, a1, a2, a4, a5, a6, a7) (FsMPaletteTwoMenu_deleting_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void FsMPaletteTwoMenu_deleting_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsMPaletteTwoMenu_deleting_dtor(sp, ...) (FsMPaletteTwoMenu_deleting_dtor)(__VA_ARGS__)
#endif
uintptr_t FsMPaletteTwoMenu_deleting_dtor_adjustor_1c(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return (FsMPaletteTwoMenu_deleting_dtor(0, (uintptr_t)((struct o_101a8ae0_2 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return 0u;
}

#undef FsMPaletteTwoMenu_deleting_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_deleting_dtor_adjustor_1c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsMPaletteTwoMenu_deleting_dtor_adjustor_1c((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
