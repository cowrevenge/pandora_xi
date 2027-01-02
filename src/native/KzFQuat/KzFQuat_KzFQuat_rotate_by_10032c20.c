/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032c20 */
#define XI_TYPED
#include "KzFQuat_KzFQuat_rotate_by_10032c20.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "Quat_SetIdentityChained_10032a40.h"

uintptr_t KzFQuat_KzFQuat_rotate_by(struct o_10019ee0_v373 *self, struct o_10032c20_1 *arg1, struct o_1001d000_1 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21866 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_1001b990_1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_n21866 l_20;
    struct o_1001b990_1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d2;
    double d3;
    double d7;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    struct o_1001b990_1 *t9;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_20), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_30), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    l_30.f_0 = self->f_0;
    d2 = (double)((float)(-((double)arg2->f_0)));
    l_20.f_0 = (float)((float)d2);
    d3 = (double)((float)(-((double)arg2->f_4)));
    *((float *)&l_20.a_4[0]) = (float)((float)d3);
    t4 = arg2->f_c;
    *(&l_20.a_4[2]) = t4;
    t5 = self->f_4;
    l_2c.f_0 = t5;
    t6 = self->f_8;
    l_28.f_0 = t6;
    d7 = (double)((float)(-((double)arg2->f_8)));
    *((float *)&l_20.a_4[1]) = (float)((float)d7);
    t8 = self->f_c;
    l_24.f_0 = t8;
    l_40.f_0 = (uintptr_t)(&l_20);
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t9 = ((struct o_1001b990_1 *)(XI_AT(-72) KzFQuat_KzFQuat_mul((struct o_10032a80_0 *)(&l_30), &l_10, (struct o_10032b50_2 *)(&l_20), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu)));
    l_30.f_0 = t9->f_0;
    t10 = t9->f_4;
    l_2c.f_0 = t10;
    t11 = t9->f_8;
    l_28.f_0 = t11;
    t12 = t9->f_c;
    arg1->f_0 = t9->f_0;
    arg1->f_4 = t10;
    arg1->f_8 = t11;
    arg1->f_c = t12;
    *out_edx = t10;
    return (uintptr_t)arg1;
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
#define KzFQuat_KzFQuat_rotate_by(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) KzFQuat_KzFQuat_rotate_by((struct o_10019ee0_v373 *)(uintptr_t)(a0), (struct o_10032c20_1 *)(uintptr_t)(a1), (struct o_1001d000_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
