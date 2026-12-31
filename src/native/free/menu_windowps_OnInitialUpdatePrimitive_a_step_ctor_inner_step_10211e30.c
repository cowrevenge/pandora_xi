/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211e30 */
#define XI_TYPED
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step_10211e30.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(struct o_10211e30_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    self->f_0 = (uintptr_t)c_1033bcb8;
    self->f_8 = arg1;
    t1 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(arg1), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    self->f_4 = t1;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step((struct o_10211e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
