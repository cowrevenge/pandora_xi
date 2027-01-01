/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157640 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157640_10157640.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uintptr_t CTkInputCtrl_fn_10157640(struct o_10157640_0 *self, uint32_t eax, uint32_t ecx, uintptr_t *out_eax)
{
    uintptr_t reg_edx = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in_edx = 0u;
    uint32_t v_eax;
    uint32_t t1;
    t1 = self->f_5c_1;
    if ((t1 & 3u) == 0u)
    {
        goto L_10157652;
    }
    if (self->f_20 == 0u)
    {
        goto L_10157652;
    }
    v_eax = (in_eax & 0xffffff00u) | self->f_20;
    return CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, in_edx, &reg_edx);
L_10157652:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157640(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10157640((struct o_10157640_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
