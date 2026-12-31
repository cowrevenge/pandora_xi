/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c1e0 */
#define XI_TYPED
#include "CMoOcclusionMng_ctor_alt_1006c1e0.h"
#include "CAcc_ctor_alt_1000cff0.h"

void CMoOcclusionMng_ctor_alt(struct o_1006c1e0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_1032c1a0;
    if (self->f_18 == 0)
    {
        eax = (uintptr_t)self->f_18;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_18;
        *out_eax = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v14 **)eax)), (uintptr_t)((struct o_100030c0_v14 **)eax));
        t2 = (uint32_t)(*out_edx);
        self->f_18 = 0;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    (XI_AT(-4) CAcc_ctor_alt((struct o_1000cff0_0 *)(&self->f_8), edx, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOcclusionMng_ctor_alt(a0, a1, a2, a3, a4) (XI_SP(a2) CMoOcclusionMng_ctor_alt((struct o_1006c1e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
