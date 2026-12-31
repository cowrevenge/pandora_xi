/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102261d0 */
#define XI_TYPED
#include "MenuPanels_forward_indirect_a_inner_step_102261d0.h"
#include "fs_free_owned_pointer_10257870.h"

/* not converted yet: MenuPanels_do_FreeBuffer */
#ifdef XI_JUDGE32
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#ifdef XI_STACK
#define MenuPanels_do_FreeBuffer(sp, a0, a1, a2, a3, a5) (MenuPanels_do_FreeBuffer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define MenuPanels_do_FreeBuffer(sp, a0, a1, a2, a3, a5) (MenuPanels_do_FreeBuffer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void MenuPanels_do_FreeBuffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define MenuPanels_do_FreeBuffer(sp, ...) (MenuPanels_do_FreeBuffer)(__VA_ARGS__)
#endif
void MenuPanels_forward_indirect_a_inner_step(struct o_10223980_0 *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (MenuPanels_do_FreeBuffer(-8, (uintptr_t)(&self->a_8[0].f_8), (uintptr_t)(&self->a_8[0].f_8), 0u, 0u, &pnx_callee_esi), 0u);
    *out_esi = saved_esi;
    ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)self, 0u, &pnx_callee_edx)), 0u);
}

#undef MenuPanels_do_FreeBuffer

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_forward_indirect_a_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a4) MenuPanels_forward_indirect_a_inner_step((struct o_10223980_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
