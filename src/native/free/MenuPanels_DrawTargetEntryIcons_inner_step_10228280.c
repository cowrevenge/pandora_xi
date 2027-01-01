/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228280 */
#define XI_TYPED
#include "MenuPanels_DrawTargetEntryIcons_inner_step_10228280.h"

/* not converted yet: MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor */
#ifdef XI_JUDGE32
#include "MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor_10228340.h"
#ifdef XI_STACK
#define MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor(sp, ...) (MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor)(__VA_ARGS__)
#endif
void MenuPanels_DrawTargetEntryIcons_inner_step(struct o_10228280_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = param_1->a_234[(int32_t)((uint32_t)param_2)];
    t2 = ((uint32_t)MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor(-12, (uintptr_t)param_1, t1, t1, in_edx, out_ecx, out_edx));
    eax = t2;
    if (((int32_t)eax) >= 0)
    {
        goto L_102282a3;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_102282a3:;
    param_1->a_208[(int32_t)eax] = (uint8_t)1u;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)(&param_1->a_8[(int32_t)eax]);
        return;
    }
}

#undef MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawTargetEntryIcons_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MenuPanels_DrawTargetEntryIcons_inner_step((struct o_10228280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
