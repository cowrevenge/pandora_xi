/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb390 */
#define XI_TYPED
#include "YkWndFriendMain_ctor_101eb390.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndFriendMenuMess_ctor_101eb7e0.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndFriendMain_ctor(struct o_101eb390_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10144d60_t3 *t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10144d60_t3 *t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_101eb390_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_101eb390_t3 *t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_101eb390_v40 *t9;
    *out_edi = (uintptr_t)self;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (uintptr_t)c_10339d78;
    self->f_50 = 0xffffffffu;
    self->f_5c = 0;
    self->f_60 = 0;
    self->f_58 = (uint8_t)0u;
    self->a_68[15] = 0u;
    self->f_a8 = (uint8_t)0u;
    if (g_10663688 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = (uint32_t)edx;
            t3 = ((struct o_101eb390_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x60u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_10663688 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                pnx_callee_esi = reg_esi;
                t6 = (YkWndFriendMenuMess_ctor((struct o_101eb7e0_0 *)((struct o_101eb390_t3 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101eb390_t3 *)pnx_callee_eax));
            }
            t7 = (uint32_t)(*out_ecx);
            t8 = (*out_edx);
            g_10663688 = (struct o_101450c0_v17 *)t6;
            ecx = t7;
            edx = t8;
        }
    }
    if (g_1066368c == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t9 = ((struct o_101eb390_v40 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0)
        {
            ecx = t10;
            edx = t11;
            g_1066368c = 0;
        }
        else
        {
            eax = (uintptr_t)t9;
            edx = t11;
            esi = (uintptr_t)t9;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101eb390_v40 *)esi)->p_4));
            t12 = (uint32_t)(*out_ecx);
            t13 = (*out_edx);
            ((struct o_101eb390_v40 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101eb390_v40 *)esi)->f_8 = 0;
            ((struct o_101eb390_v40 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101eb390_v40 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339d30;
            g_1066368c = (struct o_101450c0_v17 *)((struct o_101eb390_v40 *)esi);
            ecx = t12;
            edx = t13;
        }
    }
    if (g_10663690 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t14 = ((struct o_10144d60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0)
        {
            ecx = t15;
            edx = t16;
            g_10663690 = 0;
        }
        else
        {
            eax = (uintptr_t)t14;
            edx = t16;
            esi = (uintptr_t)t14;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
            t17 = (uint32_t)(*out_ecx);
            t18 = (*out_edx);
            ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
            ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339ce8;
            g_10663690 = (struct o_101450c0_v17 *)((struct o_10144d60_t3 *)esi);
            ecx = t17;
            edx = t18;
        }
    }
    if (g_10663694 != 0)
    {
        goto L_101eb4ae;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t19 = ((struct o_10144d60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t20 = (*out_edx);
    if (t19 == 0)
    {
        goto L_101eb4a8;
    }
    eax = (uintptr_t)t19;
    edx = t20;
    esi = (uintptr_t)t19;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
    ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
    ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
    ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
    ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339ca0;
    g_10663694 = (struct o_101450c0_v17 *)((struct o_10144d60_t3 *)esi);
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101eb4a8:;
    g_10663694 = 0;
L_101eb4ae:;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndFriendMain_ctor((struct o_101eb390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
