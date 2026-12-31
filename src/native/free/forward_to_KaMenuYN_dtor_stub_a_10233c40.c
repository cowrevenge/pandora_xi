/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233c40 */
#define XI_TYPED
#include "forward_to_KaMenuYN_dtor_stub_a_10233c40.h"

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
void forward_to_KaMenuYN_dtor_stub_a(struct o_1022f3d0_v56 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (struct o_n17377 *)c_1033c720;
    KaMenuMagicSel_dtor(0, (*out_ecx), 0u, &pnx_callee_ecx, &pnx_callee_esi);
    return;
    return;
}

#undef KaMenuMagicSel_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_KaMenuYN_dtor_stub_a(a0, a1, a2, a3, a4) (XI_SP(a2) forward_to_KaMenuYN_dtor_stub_a((struct o_1022f3d0_v56 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
