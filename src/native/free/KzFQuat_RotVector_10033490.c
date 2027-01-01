/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033490 */
#define XI_TYPED
#include "KzFQuat_RotVector_10033490.h"
#include "KzFQuat_inverse_10032e10.h"
#include "Quat_SetIdentityChained_10032a40.h"

/* not converted yet: KzFQuat_KzFQuat_mul */
#ifdef XI_JUDGE32
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#ifdef XI_STACK
#define KzFQuat_KzFQuat_mul(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(KzFQuat_KzFQuat_mul)((struct KzFQuat *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7)))
#else
#define KzFQuat_KzFQuat_mul(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(KzFQuat_KzFQuat_mul)((struct KzFQuat *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7)))
#endif
#else
extern uintptr_t KzFQuat_KzFQuat_mul(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define KzFQuat_KzFQuat_mul(sp, ...) (KzFQuat_KzFQuat_mul)(__VA_ARGS__)
#endif
uintptr_t KzFQuat_RotVector(struct o_1000f790_1 *self, struct o_10026e30_0 *arg1, struct o_1000d950_0 *arg2, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10034c70_t32 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10034c70_t32 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10033490_v27 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct x_KzFQuat *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10034c70_t32 l_50;
    struct o_10034c70_t32 l_40;
    struct o_1006bb60_0 l_30;
    struct o_100013c0_t3 l_24;
    struct o_10033490_v27 l_20;
    struct x_KzFQuat l_10;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    struct o_10033490_v27 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_54.f_0 = (uint32_t)in_esi;
    *out_edx = in_edx;
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_40), out_eax, out_edx), (*out_eax));
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_30), out_eax, out_edx), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_50), out_eax, out_edx), (*out_eax));
    l_40.f_0 = self->f_0;
    t3 = self->f_4;
    ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = t3;
    t4 = self->f_c;
    ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = t4;
    l_30.f_0 = self->f_0;
    t5 = self->f_8;
    ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = t5;
    l_24.f_0 = t4;
    ((struct o_100013c0_t3 *)&l_30.p_4)->f_0 = t3;
    ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = t5;
    (KzFQuat_inverse((struct o_1001e6d0_1 *)(&l_30)), 0u);
    ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = 0u;
    l_50.f_0 = arg2->f_0;
    t6 = arg2->f_4;
    ((struct o_100013c0_t3 *)&l_50.p_4)->f_0 = t6;
    t7 = arg2->f_8;
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = t7;
    l_58.f_0 = (uintptr_t)(&l_40);
    l_5c.f_0 = (uintptr_t)(&l_20);
    l_60.f_0 = (uintptr_t)(&l_50);
    l_64.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_50);
    t8 = KzFQuat_KzFQuat_mul(-96, (uintptr_t)(&l_30), (uintptr_t)(&l_10), (uintptr_t)(&l_50), in_esi, pnx_callee_st, &pnx_callee_top, 0u);
    t9 = (*out_edx);
    t10 = ((struct o_10033490_v27 *)KzFQuat_KzFQuat_mul(-104, t8, (uintptr_t)(&l_20), (uintptr_t)(&l_40), in_esi, pnx_callee_st, &pnx_callee_top, 0u));
    l_50.f_0 = t10->f_0;
    t11 = t10->f_4;
    ((struct o_100013c0_t3 *)&l_50.p_4)->f_0 = t11;
    t12 = t10->f_8;
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = t12;
    t13 = t10->f_c;
    ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = t13;
    t14 = t10->f_0;
    arg1->f_0 = (float)((float)cow_bits2f(t14));
    arg1->f_4 = t11;
    arg1->f_8 = t12;
    arg1->f_c = t13;
    return (uintptr_t)arg1;
}

#undef KzFQuat_KzFQuat_mul
#undef l_10
#undef l_20
#undef l_24
#undef l_30
#undef l_40
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_RotVector(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KzFQuat_RotVector((struct o_1000f790_1 *)(uintptr_t)(a0), (struct o_10026e30_0 *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
