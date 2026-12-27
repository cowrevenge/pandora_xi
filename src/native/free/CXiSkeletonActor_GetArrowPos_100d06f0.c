/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d06f0 */
#define XI_TYPED
#include "CXiSkeletonActor_GetArrowPos_100d06f0.h"

uintptr_t CXiSkeletonActor_GetArrowPos(struct o_100d06f0_0 *self, struct o_100277c0_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d4;
    struct o_100d06f0_v1 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100d06f0_v1 *t5;
    uintptr_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t3 = (uint32_t)(*out_edx);
    XI_CALL_AT(0, (uintptr_t)t1->f_1c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)((uint32_t)((uintptr_t)((uint8_t)t2))));
    d4 = xi_fr(pnx_fcw, ((double)self->f_8c0) + ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d4);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = arg2;
    t5 = self->f_0;
    t6 = XI_CALL_AT(0, (uintptr_t)t5->f_280, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetArrowPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) CXiSkeletonActor_GetArrowPos((struct o_100d06f0_0 *)(uintptr_t)(a0), (struct o_100277c0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
