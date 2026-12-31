/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226550 */
#define XI_TYPED
#include "MenuPanels_ConstructZeroFields_10226550.h"

/* not converted yet: KaListBox_ctor */
#ifdef XI_JUDGE32
#include "KaListBox_ctor_102217c0.h"
#ifdef XI_STACK
#define KaListBox_ctor(sp, a0, a1, a3, a4, a5, a6) (KaListBox_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define KaListBox_ctor(sp, a0, a1, a3, a4, a5, a6) (KaListBox_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KaListBox_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_ctor(sp, ...) (KaListBox_ctor)(__VA_ARGS__)
#endif
void MenuPanels_ConstructZeroFields(struct o_10226550_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (KaListBox_ctor(-8, (uintptr_t)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (uintptr_t)c_1033c180;
    param_1->f_64 = 0;
    param_1->f_68 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KaListBox_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructZeroFields(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MenuPanels_ConstructZeroFields((struct o_10226550_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
