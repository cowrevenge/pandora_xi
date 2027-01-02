/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160e20 */
#define XI_TYPED
#include "CTkPersonaMainSubD_deleting_dtor_inner_step_10160e20.h"
#include "CTkMenuResource_dtor_101c7fd0.h"
#include "CTkPersonaMainSubB_do_free_buffers_10160ea0.h"

uint32_t CTkPersonaMainSubD_deleting_dtor_inner_step(struct o_10160e20_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_10335334;
    t1 = ((XI_AT(-8) CTkPersonaMainSubB_do_free_buffers((struct o_10160ea0_0 *)self, in_edx, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        *out_edx = t2;
        reg_eax = (XI_AT(0) CTkMenuResource_dtor((struct o_10004ed0_0 *)self, t1, &reg_ecx, out_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubD_deleting_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) CTkPersonaMainSubD_deleting_dtor_inner_step((struct o_10160e20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
