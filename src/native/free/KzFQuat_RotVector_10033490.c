/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzFQuat_RotVector_10033490.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "KzFQuat_inverse_10032e10.h"
#include "Quat_SetIdentityChained_10032a40.h"

uintptr_t KzFQuat_RotVector(struct o_10019ee0_v373 *self, struct o_10033490_1 *arg1, struct o_10033490_2 *arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_n21868 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_n21868 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_n23024 *)(uintptr_t)(xi_my + (-48)))
#else
    _Alignas(16) unsigned char xi_block[272];
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_50 (*(struct o_n21868 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_40 (*(struct o_n21868 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_30 (*(struct o_n23024 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    struct o_10033490_v27 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_54.f_0 = in_esi;
    *out_edx = in_edx;
    (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_40), out_eax, out_edx), (*out_eax));
    t1 = (*out_edx);
    *out_edx = t1;
    (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_30), out_eax, out_edx), (*out_eax));
    t2 = (*out_edx);
    (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_50), out_eax, out_edx), (*out_eax));
    l_40.f_0 = self->f_0;
    t3 = self->f_4;
    *(&l_40.a_4[0]) = t3;
    t4 = self->f_c;
    *(&l_40.a_4[2]) = t4;
    l_30.f_0 = self->f_0;
    t5 = self->f_8;
    *(&l_40.a_4[1]) = t5;
    *(&l_30.a_4[2]) = t4;
    *(&l_30.a_4[0]) = t3;
    *(&l_30.a_4[1]) = t5;
    (KzFQuat_inverse((struct o_10032e10_0 *)(&l_30)), 0u);
    *(&l_50.a_4[2]) = 0u;
    l_50.f_0 = arg2->f_0;
    t6 = arg2->f_4;
    *(&l_50.a_4[0]) = t6;
    t7 = arg2->f_8;
    *(&l_50.a_4[1]) = t7;
    l_58.f_0 = (uintptr_t)(&l_40);
    l_5c.f_0 = (uintptr_t)(((struct o_10033490_v27 *)&l_30.a_4[3]));
    l_60.f_0 = (uintptr_t)(&l_50);
    l_64.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_30.a_4[7]));
    *out_eax = (uintptr_t)(((struct o_100be760_v3108 *)&l_30.a_4[7]));
    *out_edx = (uintptr_t)(&l_50);
    t8 = (XI_AT(-96) KzFQuat_KzFQuat_mul((struct o_10032a80_0 *)(&l_30), (struct o_1001b990_1 *)(((struct o_100be760_v3108 *)&l_30.a_4[7])), (struct o_10032b50_2 *)(&l_50), in_esi, pnx_callee_st, &pnx_callee_top, 0u));
    t9 = (*out_edx);
    t10 = ((struct o_10033490_v27 *)(XI_AT(-104) KzFQuat_KzFQuat_mul((struct o_10032a80_0 *)t8, (struct o_1001b990_1 *)(((struct o_10033490_v27 *)&l_30.a_4[3])), (struct o_10032b50_2 *)(&l_40), in_esi, pnx_callee_st, &pnx_callee_top, 0u)));
    l_50.f_0 = t10->f_0;
    t11 = t10->f_4;
    *(&l_50.a_4[0]) = t11;
    t12 = t10->f_8;
    *(&l_50.a_4[1]) = t12;
    t13 = t10->f_c;
    *(&l_50.a_4[2]) = t13;
    t14 = t10->f_0;
    arg1->f_0 = (float)((float)cow_bits2f((uint32_t)t14));
    arg1->f_4 = t11;
    arg1->f_8 = t12;
    arg1->f_c = t13;
    return (uintptr_t)arg1;
}

#undef l_30
#undef l_40
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_RotVector(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KzFQuat_RotVector((struct o_10019ee0_v373 *)(uintptr_t)(a0), (struct o_10033490_1 *)(uintptr_t)(a1), (struct o_10033490_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
