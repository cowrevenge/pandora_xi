/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e020 */
#define XI_TYPED
#include "sqxfXformTD_Copy_step_sq_vec3_copy_1026e020.h"
#include "sq_vec3_copy_10274670.h"
#include "sqxfXformMNew_shared_step_1028a040.h"
#include "vec4_copy_1027a720.h"

void sqxfXformTD_Copy_step_sq_vec3_copy(struct o_1026e020_0 *arg1, struct o_1026df70_0 *arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    (XI_AT(-20) sqxfXformMNew_shared_step((uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)out_ecx, (uintptr_t)out_edx));
    t1 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)(&arg1->a_5c[0]);
    sq_vec3_copy((struct o_10274670_0 *)(&arg1->a_5c[0]), (struct o_1010b4a0_v134 *)(&arg2->p_5c));
    t2 = (*out_ecx);
    vec4_copy((struct o_1000f790_1 *)(&arg1->p_68), (struct o_1000f790_1 *)(&arg2->p_68));
    t3 = arg2->f_78;
    arg1->f_78 = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_Copy_step_sq_vec3_copy(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqxfXformTD_Copy_step_sq_vec3_copy((struct o_1026e020_0 *)(uintptr_t)(a0), (struct o_1026df70_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
