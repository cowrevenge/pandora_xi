/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d04c0 */
#define XI_TYPED
#include "CXiSkeletonActor_GetNamePos_100d04c0.h"
#include "CXiActor_NameCalc_100830c0.h"

void CXiSkeletonActor_GetNamePos(struct o_100d04c0_0 *self, struct o_100277c0_0 *arg1, struct o_10001e70_v183 *arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1025e280_1 *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_1025e280_1 l_10;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    double d4;
    struct o_100d04c0_v5 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t5;
    uintptr_t t6;
    l_14 = in_ebx;
    l_18 = in_esi;
    l_1c = in_edi;
    l_20 = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(48, (uintptr_t)t1->f_b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t3 = (uint32_t)(*out_edx);
    l_20 = (uint32_t)((uint8_t)t2);
    XI_CALL_AT(48, (uintptr_t)t1->f_1c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)((uint32_t)((uintptr_t)((uint8_t)t2))));
    l_20 = arg3;
    l_24 = (uintptr_t)arg2;
    l_28 = (uintptr_t)(&l_10);
    l_2c = (uintptr_t)arg1;
    d4 = xi_fr(pnx_fcw, ((double)self->f_8c0) + ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d4);
    *out_eax = arg3;
    *out_edx = (uintptr_t)(&l_10);
    t5 = (XI_AT(28) CXiActor_NameCalc((struct o_100830c0_0 *)self, (struct o_100830c0_1 *)arg3, (uintptr_t)arg1, (struct o_100830c0_3 *)(&l_10), arg3, (uintptr_t)arg2, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetNamePos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CXiSkeletonActor_GetNamePos((struct o_100d04c0_0 *)(uintptr_t)(a0), (struct o_100277c0_0 *)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
