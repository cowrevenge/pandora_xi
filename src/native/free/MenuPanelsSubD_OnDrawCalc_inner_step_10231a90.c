/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231a90 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawCalc_inner_step_10231a90.h"

/* not converted yet: MenuPanelsSubD_do_free_buffers */
#ifdef XI_JUDGE32
#include "MenuPanelsSubD_do_free_buffers_102319c0.h"
#ifdef XI_STACK
#define MenuPanelsSubD_do_free_buffers(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(MenuPanelsSubD_do_free_buffers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define MenuPanelsSubD_do_free_buffers(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(MenuPanelsSubD_do_free_buffers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t MenuPanelsSubD_do_free_buffers(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanelsSubD_do_free_buffers(sp, ...) (MenuPanelsSubD_do_free_buffers)(__VA_ARGS__)
#endif
void MenuPanelsSubD_OnDrawCalc_inner_step(struct o_10231a90_0 *self, struct o_10231a90_1 *in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (((int32_t)self->a_10[0].f_30) >= 1)
    {
        goto L_10231ab3;
    }
    t1 = self->f_68;
    arg_0x4 = 0u;
    if (t1 == 5u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        arg_0x4 = 1u;
    }
    ((uint32_t)MenuPanelsSubD_do_free_buffers(0, (uintptr_t)in_edx, (uintptr_t)self, eax, (uintptr_t)in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
    return;
L_10231ab3:;
    return;
}

#undef MenuPanelsSubD_do_free_buffers

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawCalc_inner_step(a0, a1, a2, a3) (XI_SP(a2) MenuPanelsSubD_OnDrawCalc_inner_step((struct o_10231a90_0 *)(uintptr_t)(a0), (struct o_10231a90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
