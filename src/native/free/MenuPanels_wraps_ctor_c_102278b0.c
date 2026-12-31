/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102278b0 */
#define XI_TYPED
#include "MenuPanels_wraps_ctor_c_102278b0.h"
#include "MenuPanels_ConstructBuffersAt8_shared_step_10227080.h"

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
void MenuPanels_wraps_ctor_c(struct o_102278b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    *out_ecx = 8u;
    uint32_t iVar1;
    uintptr_t this_00;
    uintptr_t puVar2;
    *out_eax = (KaListBox_ctor(-16, (uintptr_t)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    this_00 = (uintptr_t)(&param_1->a_68[0]);
    iVar1 = 0x20;
    do
    {
        *out_eax = (XI_AT(-16) MenuPanels_ConstructBuffersAt8_shared_step((struct o_10227080_0 *)((struct o_102278b0_v9 *)this_00), (*out_eax), (*out_edx)));
        this_00 = (uintptr_t)((((struct o_102278b0_v9 *)this_00) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    param_1->f_0 = (uintptr_t)c_1033c218;
    param_1->f_64 = (uint8_t)0;
    param_1->f_65 = (uint8_t)0xff;
    puVar2 = (uintptr_t)(&param_1->p_268);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KaListBox_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_wraps_ctor_c(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MenuPanels_wraps_ctor_c((struct o_102278b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
