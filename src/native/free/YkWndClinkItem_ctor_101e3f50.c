/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3f50 */
#define XI_TYPED
#include "YkWndClinkItem_ctor_101e3f50.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndClinkItemMenuEq_ctor_101e5ba0.h"
#include "YkWndClinkItem_wraps_ClearWords_101e5750.h"
#include "YkWndClinkItem_wraps_ClearWords_a_101e48f0.h"
#include "YkWndClinkName_ctor_101e51b0.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndClinkItem_ctor(struct o_101e3f50_0 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_101e3f50_v42 *t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_10144d60_t3 *t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_101e3f50_v89 *t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    struct o_101e3f50_v89 *t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_101e3f50_t3 *t3;
    struct o_101e3f50_v141 *t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    struct o_101e3f50_v164 *t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_101e3f50_t3 *t40;
    uintptr_t t41;
    struct o_101e3f50_t3 *t42;
    uintptr_t t5;
    struct o_101e3f50_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_101e3f50_v42 *t9;
    *out_edi = (uintptr_t)self;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (struct o_100013c0_v172 *)c_103394c0;
    self->f_50 = 0xffffffffu;
    self->f_54 = 0;
    self->f_58 = 0u;
    self->f_64 = (uint8_t)0u;
    self->f_65 = (uint8_t)0u;
    self->f_68 = 0u;
    self->f_6c = 0u;
    self->f_70 = 0u;
    self->f_74 = 0u;
    self->f_78 = (uint8_t)0u;
    if (g_1066352c != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = reg_eax;
            t3 = ((struct o_101e3f50_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_1066352c = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                pnx_callee_esi = reg_esi;
                t6 = (YkWndClinkItem_wraps_ClearWords((struct o_101e5750_0 *)((struct o_101e3f50_t3 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101e3f50_t3 *)pnx_callee_eax));
            }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            g_1066352c = (struct o_101e42b0_v9 *)t6;
            ecx = t7;
            edx = t8;
        }
    }
    if (g_10663528 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = reg_eax;
            t9 = ((struct o_101e3f50_v42 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0)
        {
            ecx = t10;
            edx = t11;
            g_10663528 = 0;
        }
        else
        {
            eax = (uintptr_t)t9;
            edx = t11;
            *out_edx = edx;
            t12 = (YkWndClinkName_ctor((struct o_101e51b0_0 *)((struct o_101e3f50_v42 *)eax), &pnx_callee_eax, out_ecx, out_edx), ((struct o_101e3f50_v42 *)pnx_callee_eax));
            t13 = (uint32_t)(*out_ecx);
            t14 = (*out_edx);
            g_10663528 = (struct o_101450c0_v17 *)t12;
            ecx = t13;
            edx = t14;
        }
    }
    if (g_10663530 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t15 = ((struct o_10144d60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0)
        {
            ecx = t16;
            edx = t17;
            g_10663530 = 0;
        }
        else
        {
            eax = (uintptr_t)t15;
            edx = t17;
            esi = (uintptr_t)t15;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
            t18 = (uint32_t)(*out_ecx);
            t19 = (*out_edx);
            ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
            ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339478;
            g_10663530 = (struct o_101450c0_v17 *)((struct o_10144d60_t3 *)esi);
            ecx = t18;
            edx = t19;
        }
    }
    if (g_10663534 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t20 = ((struct o_101e3f50_v89 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t21 = (uint32_t)(*out_ecx);
        t22 = (*out_edx);
        if (t20 == 0)
        {
            ecx = t21;
            edx = t22;
            g_10663534 = 0;
        }
        else
        {
            edx = t22;
            esi = (uintptr_t)t20;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor((struct o_101e5ba0_0 *)((struct o_101e3f50_v89 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t23 = (uint32_t)(*out_ecx);
            t24 = (*out_edx);
            ((struct o_101e3f50_v89 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339430;
            ((struct o_101e3f50_v89 *)esi)->f_14 = (uint16_t)2u;
            ((struct o_101e3f50_v89 *)esi)->f_24 = (uint8_t)1u;
            g_10663534 = (struct o_101e42b0_v33 *)((struct o_101e3f50_v89 *)esi);
            ecx = t23;
            edx = t24;
        }
    }
    if (g_10663538 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t25 = ((struct o_101e3f50_v89 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t26 = (uint32_t)(*out_ecx);
        t27 = (*out_edx);
        if (t25 == 0)
        {
            ecx = t26;
            edx = t27;
            g_10663538 = 0u;
        }
        else
        {
            edx = t27;
            esi = (uintptr_t)t25;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor((struct o_101e5ba0_0 *)((struct o_101e3f50_v89 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t28 = (uint32_t)(*out_ecx);
            t29 = (*out_edx);
            ((struct o_101e3f50_v89 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103393e8;
            ((struct o_101e3f50_v89 *)esi)->f_14 = (uint16_t)2u;
            ((struct o_101e3f50_v89 *)esi)->f_24 = (uint8_t)1u;
            g_10663538 = (uintptr_t)((struct o_101e3f50_v89 *)esi);
            ecx = t28;
            edx = t29;
        }
    }
    if (g_1066353c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t30 = ((struct o_101e3f50_v141 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t31 = (uint32_t)(*out_ecx);
        t32 = (*out_edx);
        if (t30 == 0)
        {
            ecx = t31;
            edx = t32;
            g_1066353c = 0;
        }
        else
        {
            edx = t32;
            esi = (uintptr_t)t30;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor((struct o_101e5ba0_0 *)((struct o_101e3f50_v141 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t33 = (uint32_t)(*out_ecx);
            t34 = (*out_edx);
            ((struct o_101e3f50_v141 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103393a0;
            ((struct o_101e3f50_v141 *)esi)->f_14 = (uint16_t)2u;
            g_1066353c = (struct o_101e42b0_v33 *)((struct o_101e3f50_v141 *)esi);
            ecx = t33;
            edx = t34;
        }
    }
    if (g_10663540 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t35 = ((struct o_101e3f50_v164 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x2cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t36 = (uint32_t)(*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0)
        {
            ecx = t36;
            edx = t37;
            g_10663540 = 0;
        }
        else
        {
            edx = t37;
            esi = (uintptr_t)t35;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor((struct o_101e5ba0_0 *)((struct o_101e3f50_v164 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t38 = (uint32_t)(*out_ecx);
            t39 = (*out_edx);
            ((struct o_101e3f50_v164 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339358;
            ((struct o_101e3f50_v164 *)esi)->f_14 = (uint16_t)1u;
            g_10663540 = (struct o_101e42b0_v56 *)((struct o_101e3f50_v164 *)esi);
            ecx = t38;
            edx = t39;
        }
    }
    if (g_10663554 != 0)
    {
        goto L_101e4135;
    }
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebp;
        pnx_callee_eax = reg_eax;
        t40 = ((struct o_101e3f50_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t41 = (*out_edx);
    if (t40 == 0)
    {
        goto L_101e412f;
    }
    eax = (uintptr_t)t40;
    edx = t41;
    {
        pnx_callee_eax = reg_eax;
        t42 = (YkWndClinkItem_wraps_ClearWords_a((struct o_1013a930_0 *)((struct o_101e3f50_t3 *)eax), &pnx_callee_eax, out_ecx, out_edx), ((struct o_101e3f50_t3 *)pnx_callee_eax));
    }
    g_10663554 = (struct o_101e42b0_v65 *)t42;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101e412f:;
    g_10663554 = 0;
L_101e4135:;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndClinkItem_ctor((struct o_101e3f50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
