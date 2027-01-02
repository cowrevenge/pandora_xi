/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea8a2 */
#define XI_TYPED
#include "CD3DXAssembler_dtor_102ea8a2.h"
#include "CD3DXDwStack_dtor_102f5225.h"
#include "CD3DXSzStack_dtor_102f52f0.h"

void CD3DXAssembler_dtor(struct o_102ea8a2_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328567;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102ea8acu;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)self;
    l_8.f_0 = 7u;
    *out_eax = 0x102ea8acu;
    *out_edx = in_edx;
    t2 = ((XI_AT(-28) CD3DXSzStack_dtor((struct o_102f52f0_0 *)(&self->a_84[0]), (uint32_t)(*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-28) CD3DXDwStack_dtor((uintptr_t)(&self->a_64[4]), (uint32_t)(*out_eax), out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-28) CD3DXDwStack_dtor((uintptr_t)(&self->a_64[0]), (uint32_t)(*out_eax), out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-28) CD3DXDwStack_dtor((uintptr_t)(&self->a_0[0].f_54), (uint32_t)(*out_eax), out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XI_AT(-28) CD3DXDwStack_dtor((uintptr_t)(&self->a_0[0].f_44), (uint32_t)(*out_eax), out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-28) CD3DXDwStack_dtor((uintptr_t)(&self->a_0[0].f_34), (uint32_t)(*out_eax), out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-28) CD3DXDwStack_dtor((uintptr_t)(&self->a_0[0].f_24), (uint32_t)(*out_eax), out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XI_AT(-28) CD3DXDwStack_dtor((uintptr_t)(&self->a_0[0].f_14), (uint32_t)(*out_eax), out_edx));
    t17 = (*out_edx);
    l_8.f_0 = 0xffffffffu;
    ((XI_AT(-28) CD3DXSzStack_dtor((struct o_102f52f0_0 *)self, (uint32_t)(*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t18 = l_10.f_0;
    in_fs_base->f_0 = t18;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CD3DXAssembler_dtor((struct o_102ea8a2_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
