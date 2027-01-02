/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4b90 */
#define XI_TYPED
#include "XiSkeletonActor_GetAttackReach_100d4b90.h"
#include "sceVu0InnerProduct_10027530.h"

uintptr_t XiSkeletonActor_GetAttackReach(struct o_100a79a0_v195 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100d4b90_v1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100d4b90_v1 l_10;
#endif
    double d3;
    uintptr_t t1;
    uintptr_t t2;
    l_14.f_0 = (uintptr_t)(&l_10);
    l_18.f_0 = 0x19u;
    *out_edx = (uintptr_t)(&l_10);
    XI_CALL_AT(-16, (uintptr_t)self->f_0->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x19u, (uintptr_t)(&l_10));
    t1 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&l_10);
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t2 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_10), (struct o_10003890_v392 *)(&l_10), pnx_st, pnx_top, pnx_fcw);
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d3)));
    return t2;
}

#undef l_10
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetAttackReach(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) XiSkeletonActor_GetAttackReach((struct o_100a79a0_v195 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
