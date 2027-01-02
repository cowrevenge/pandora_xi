/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d49d0 */
#define XI_TYPED
#include "XiSkeletonActor_GetEidMatrix_100d49d0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t XiSkeletonActor_GetEidMatrix(struct o_100d49d0_0 *self, uintptr_t arg1, struct o_10003890_v407 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->f_a00 != 0)
    {
        eax = self->f_a00;
        goto L_100d4a09;
    }
    eax = self->f_a00;
    *out_edx = in_edx;
    matrix44_set_identity(arg2);
    t1 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(&self->a_0[426]);
    *out_edx = t1;
    t2 = KzObject_GetPos((struct o_10027cf0_0 *)arg2, (struct o_10027cf0_1 *)(&self->a_0[426]));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-20) XiSkeletonActor_XiSkeletonActor_get_origin_vector((struct o_100d4a90_0 *)self, arg1, (uintptr_t)arg2, reg_esi));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
L_100d4a09:;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = matrix44_set_identity(arg2);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-20) XiSkeletonActor_XiSkeletonActor_get_origin_vector((struct o_100d4a90_0 *)self, arg1, (uintptr_t)arg2, reg_esi));
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetEidMatrix(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiSkeletonActor_GetEidMatrix((struct o_100d49d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10003890_v407 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
