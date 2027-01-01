/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227080 */
#define XI_TYPED
#include "MenuPanels_ConstructBuffersAt8_shared_step_10227080.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t MenuPanels_ConstructBuffersAt8_shared_step(struct o_101eaec0_v172 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    self->f_c = 0xffffffffu;
    self->f_8 = 0u;
    self->f_4 = 0u;
    self->f_0 = 0u;
    t1 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x1800u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    self->f_0 = t1;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructBuffersAt8_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) MenuPanels_ConstructBuffersAt8_shared_step((struct o_101eaec0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
