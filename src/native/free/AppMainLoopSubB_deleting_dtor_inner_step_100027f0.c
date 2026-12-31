/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100027f0 */
#define XI_TYPED
#include "AppMainLoopSubB_deleting_dtor_inner_step_100027f0.h"
#include "AppMainLoopSubA_deleting_dtor_reset_member_helper_10002780.h"
#include "Shader_forward_indirect_100178a0.h"
#include "WinMain_forward_indirect_10017570.h"

void AppMainLoopSubB_deleting_dtor_inner_step(struct o_100027f0_0 *self, struct o_100027f0_1 *in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_0 = (uintptr_t)c_103295fc;
    t1 = (uint32_t)((uint32_t)((XI_AT(-8) WinMain_forward_indirect((struct o_10017570_0 *)in_edx, (uintptr_t)(&self->p_9c))), 0u));
    t2 = (*out_edx);
    t3 = (uint32_t)((uint32_t)((XI_AT(-8) Shader_forward_indirect((struct o_10017570_0 *)(&self->f_80), 0u, t2)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    AppMainLoopSubA_deleting_dtor_reset_member_helper(&self->f_4);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoopSubB_deleting_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) AppMainLoopSubB_deleting_dtor_inner_step((struct o_100027f0_0 *)(uintptr_t)(a0), (struct o_100027f0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
