/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074ab0 */
#define XI_TYPED
#include "CMoTask_Release_10074ab0.h"
#include "CMoTask_DetachAndRecycle_10074ad0.h"

uintptr_t CMoTask_Release(struct o_10074ab0_0 *self, uintptr_t *out_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_20_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_20_1;
        goto L_10074abf;
    }
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    eax = t2;
    return eax;
L_10074abf:;
    t3 = (XI_AT(-8) CMoTask_DetachAndRecycle((struct o_10074ad0_0 *)self, 1u, eax, in_edx, reg_esi, &pnx_callee_eax, &reg_edx));
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_Release(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoTask_Release((struct o_10074ab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
