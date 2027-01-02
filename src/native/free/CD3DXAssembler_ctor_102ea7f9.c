/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea7f9 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXAssembler_ctor_102ea7f9.h"
#include "CD3DXDwStack_ctor_102f5215.h"
#include "CD3DXSzStack_ctor_102f52dd.h"

uintptr_t CD3DXAssembler_ctor(struct o_102ea7f9_0 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328508;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102ea803u;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)self;
    *out_eax = 0x102ea803u;
    *out_edx = in_edx;
    CD3DXSzStack_ctor((struct o_102f52dd_0 *)self);
    t2 = 0u;
    t3 = (*out_edx);
    l_8.f_0 = 0u;
    *out_edx = t3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (CD3DXDwStack_ctor((struct o_1001b990_3 *)(&self->a_0[0].f_14), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = (CD3DXDwStack_ctor((struct o_1001b990_3 *)(&self->a_0[0].f_24), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (CD3DXDwStack_ctor((struct o_1001b990_3 *)(&self->a_0[0].f_34), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (CD3DXDwStack_ctor((struct o_1001b990_3 *)(&self->a_0[0].f_44), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t12 = (CD3DXDwStack_ctor((struct o_1001b990_3 *)(&self->a_0[0].f_54), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_edx = t13;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t14 = (CD3DXDwStack_ctor((struct o_1001b990_3 *)(&self->a_64[0]), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_edx = t15;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = (CD3DXDwStack_ctor((struct o_1001b990_3 *)(&self->a_64[4]), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    CD3DXSzStack_ctor((struct o_102f52dd_0 *)(&self->a_84[0]));
    t18 = l_10.f_0;
    g_109b2628 = (uintptr_t)self;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x98, 0x128)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x9c, 0x130)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x140)) = 0u;
    in_fs_base->f_0 = t18;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CD3DXAssembler_ctor((struct o_102ea7f9_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
