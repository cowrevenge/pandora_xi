/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228200 */
#define XI_TYPED
#include "MenuPanels_ConstructBuffersAt8_10228200.h"
#include "MenuPanels_ClearHeaderFields_102281c0.h"
#include "MenuPanels_ConstructBuffersAt8_shared_step_10227080.h"

uintptr_t MenuPanels_ConstructBuffersAt8(struct o_10228200_0 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&self->a_8[0]);
    edi = 0x20u;
L_1022820d:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (XI_AT(-16) MenuPanels_ConstructBuffersAt8_shared_step((struct o_101eaec0_v172 *)((struct o_102278b0_v18 *)esi), eax, edx));
    t2 = (*out_edx);
    if (((uint32_t)edi) != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)((((struct o_102278b0_v18 *)esi) + (1)));
        edi = ((uint32_t)edi) - 1u;
        goto L_1022820d;
    }
    eax = t1;
    edx = t2;
    (MenuPanels_ClearHeaderFields((struct o_102281c0_0 *)(&self->a_8[34])), 0u);
    self->f_0 = (uintptr_t)c_1033c284;
    self->f_4 = (uint8_t)0u;
    self->f_5 = (uint8_t)0xffu;
    edi = (uintptr_t)(&self->a_8[32]);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructBuffersAt8(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) MenuPanels_ConstructBuffersAt8((struct o_10228200_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
