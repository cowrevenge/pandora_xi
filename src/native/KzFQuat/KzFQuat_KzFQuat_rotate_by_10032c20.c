/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032c20 */
#define XI_TYPED
#include "KzFQuat_KzFQuat_rotate_by_10032c20.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "Quat_SetIdentityChained_10032a40.h"

uintptr_t KzFQuat_KzFQuat_rotate_by(struct o_10026ef0_0 *self, struct o_1000f790_1 *arg1, struct o_1001d000_1 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct x_KzFQuat *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_44;
    uintptr_t l_40;
    uint32_t l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    struct o_1003e0d0_5 l_20;
    struct x_KzFQuat l_10;
#endif
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    double d2;
    double d3;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    struct o_1000f790_1 *t9;
    l_34 = in_ebx;
    l_38 = in_esi;
    l_3c = in_edi;
    *out_edx = in_edx;
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_20), out_eax, out_edx), (*out_eax));
    t1 = (uint32_t)(*out_edx);
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_30), out_eax, out_edx), (*out_eax));
    l_30 = (uint32_t)self->f_0;
    d2 = (double)((float)(-((double)arg2->f_0)));
    l_20.f_0 = (float)((float)d2);
    d3 = (double)((float)(-((double)arg2->f_4)));
    *((float *)&l_20.p_4) = (float)((float)d3);
    t4 = arg2->f_c;
    *((uint32_t *)&l_20.p_c) = t4;
    t5 = self->f_4;
    l_2c = t5;
    t6 = self->f_8;
    l_28 = t6;
    d7 = (double)((float)(-((double)arg2->f_8)));
    *((float *)&l_20.p_8) = (float)((float)d7);
    t8 = self->f_c;
    l_24 = t8;
    l_40 = (uintptr_t)(&l_20);
    l_44 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t9 = ((XI_AT(60) KzFQuat_KzFQuat_mul((struct o_10026ef0_0 *)(&l_30), (struct o_1000f790_1 *)(&l_10), (struct o_10026ef0_0 *)(&l_20), in_esi, &pnx_callee_st, &pnx_callee_top, 0u)), (struct o_1000f790_1 *)0);
    l_30 = t9->f_0;
    t10 = t9->f_4;
    l_2c = t10;
    t11 = t9->f_8;
    l_28 = t11;
    t12 = t9->f_c;
    arg1->f_0 = t9->f_0;
    arg1->f_4 = t10;
    arg1->f_8 = t11;
    arg1->f_c = t12;
    *out_edx = t10;
    return (uintptr_t)arg1;
    return 0u;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_KzFQuat_rotate_by(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) KzFQuat_KzFQuat_rotate_by((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (struct o_1001d000_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
