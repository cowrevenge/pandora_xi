/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100027f0 */
#define XI_TYPED
#include "AppMainLoopSubB_deleting_dtor_inner_step_100027f0.h"
#include "AppMainLoopSubA_deleting_dtor_reset_member_helper_10002780.h"
#include "Shader_forward_indirect_100178a0.h"
#include "WinMain_forward_indirect_10017570.h"

void AppMainLoopSubB_deleting_dtor_inner_step(struct o_100027f0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->f_0 = (uintptr_t)c_103295fc;
    (XI_AT(-8) WinMain_forward_indirect((struct o_10017570_0 *)(&self->f_9c), in_edx));
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    (XI_AT(-8) Shader_forward_indirect((struct o_10017570_0 *)(&self->f_80), reg_eax, t2));
    t3 = 0u;
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    AppMainLoopSubA_deleting_dtor_reset_member_helper(&self->a_4[0]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoopSubB_deleting_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) AppMainLoopSubB_deleting_dtor_inner_step((struct o_100027f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
