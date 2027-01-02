/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032e30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzFQuat_KzFQuat_copy_chained_10032e30.h"
#include "KzFQuat_KzFQuat_from_euler_10032a80.h"

uintptr_t KzFQuat_KzFQuat_copy_chained(struct o_10019ee0_v373 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n21867 *)(uintptr_t)(xi_my + (-16)))
#else
    _Alignas(16) unsigned char xi_block[192];
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_10 (*(struct o_n21867 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10019ee0_v373 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_14.f_0 = arg3;
    l_18.f_0 = arg2;
    l_1c.f_0 = arg1;
    *out_edx = (uintptr_t)self;
    KzFQuat_KzFQuat_from_euler((struct o_10032a80_0 *)(&l_10), xi_as_f32(arg1), xi_as_f32(arg2), xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t1 = ((struct o_10019ee0_v373 *)(*out_edx));
    t2 = l_10.f_0;
    t3 = *(&l_10.a_4[0]);
    t1->f_0 = t2;
    t4 = *(&l_10.a_4[1]);
    t1->f_4 = t3;
    t5 = *(&l_10.a_4[2]);
    t1->f_8 = t4;
    t1->f_c = t5;
    *out_edx = (uintptr_t)t1;
    return t5;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_KzFQuat_copy_chained(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) KzFQuat_KzFQuat_copy_chained((struct o_10019ee0_v373 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
