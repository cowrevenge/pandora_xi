/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102340e0 */
#define XI_TYPED
#include "menu_guide01_deleting_dtor_102340e0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: forward_to_KaMenuYN_dtor_stub_b */
#ifdef XI_JUDGE32
#include "forward_to_KaMenuYN_dtor_stub_b_10234100.h"
#ifdef XI_STACK
#define forward_to_KaMenuYN_dtor_stub_b(sp, a0, a1, a3, a4) (forward_to_KaMenuYN_dtor_stub_b)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define forward_to_KaMenuYN_dtor_stub_b(sp, a0, a1, a3, a4) (forward_to_KaMenuYN_dtor_stub_b)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void forward_to_KaMenuYN_dtor_stub_b(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define forward_to_KaMenuYN_dtor_stub_b(sp, ...) (forward_to_KaMenuYN_dtor_stub_b)(__VA_ARGS__)
#endif
void menu_guide01_deleting_dtor(struct o_1022f3d0_v78 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (forward_to_KaMenuYN_dtor_stub_b(-8, (uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef forward_to_KaMenuYN_dtor_stub_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) menu_guide01_deleting_dtor((struct o_1022f3d0_v78 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
