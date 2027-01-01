/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157cf0 */
#define XI_TYPED
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

struct o_10157cf0_r *CTkInputCtrl_GetTargetACTORwithCheck(struct o_10157cf0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (self == 0)
    {
        goto L_10157d06;
    }
    *out_edx = in_edx;
    t1 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10157d0a;
    }
    eax = t1;
    edx = t2;
    if (self->f_21 != 1u)
    {
        goto L_10157d0a;
    }
L_10157d06:;
    return 0;
L_10157d0a:;
    *out_edx = edx;
    return ((struct o_10157cf0_r *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, edx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_GetTargetACTORwithCheck(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkInputCtrl_GetTargetACTORwithCheck((struct o_10157cf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
