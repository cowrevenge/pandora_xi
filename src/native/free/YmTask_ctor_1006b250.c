/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b250 */
#define XI_TYPED
#include "YmTask_ctor_1006b250.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmTask_YmTask_ctor_step_release_owned_object_1006b3b0.h"

void YmTask_ctor(struct o_10010d20_v1456 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_10329c70;
    t1 = ((XI_AT(-8) YmTask_YmTask_ctor_step_release_owned_object(in_eax, in_edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    (XI_AT(-4) CMoTask_Destructor((uintptr_t)self, t1, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmTask_ctor((struct o_10010d20_v1456 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
