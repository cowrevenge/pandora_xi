/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0a90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_ctor_101e0a90.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Yk_ClearEntries_101e1a00.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"
#include "menu_tskill2_fn_101e0700_101e0700.h"
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

uintptr_t YkWndCombine_ctor(struct o_101e0a90_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_101e0a90_v15 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_101e0a90_v64 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_101e0a90_v86 *t20;
    uintptr_t t21;
    struct o_101e0a90_v86 *t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_101e0a90_v39 *t7;
    uint32_t t8;
    uintptr_t t9;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_101e12e0_v160 **)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_14_1 = (uint8_t)0u;
    self->a_0[0].f_20_2 = (uint16_t)0u;
    eax = (uintptr_t)(((unsigned char *)&self->a_0[0].f_34_4 + 2));
    edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_20_4 + 2));
L_101e0ac8:;
    ((uint8_t *)eax)[-33] = (uint8_t)0u;
    *((uint16_t *)edx) = (uint16_t)0u;
    *((uint8_t *)eax) = (uint8_t)0u;
    if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - (uintptr_t)self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x35u)) < 10)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_101e0ac8;
    }
    ecx = ((uint32_t)(((uintptr_t)((uint8_t *)eax) - (uintptr_t)self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x35u;
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(((uint16_t *)edx) + (1));
    self->a_0[0].f_0_4 = (uintptr_t)c_10339250;
    self->a_0[0].f_4c_4 = 0u;
    if (g_106634b0 == 0)
    {
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t1 = ((struct o_101e0a90_v15 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x80u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            ecx = t2;
            edx = t3;
            g_106634b0 = 0;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t3;
            edi = (uintptr_t)t1;
            *out_eax = eax;
            *out_edx = edx;
            t4 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e0a90_v15 *)edi)->p_4));
            t5 = (uint32_t)(*out_ecx);
            t6 = (*out_edx);
            ((struct o_101e0a90_v15 *)edi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e0a90_v15 *)edi)->f_8 = 0;
            ((struct o_101e0a90_v15 *)edi)->f_c = (uint8_t)1u;
            ((struct o_101e0a90_v15 *)edi)->f_0 = (struct o_100013c0_t3 *)c_10339208;
            g_106634b0 = (struct o_100108b0_v517 *)((struct o_101e0a90_v15 *)edi);
            eax = t4;
            ecx = t5;
            edx = t6;
        }
    }
    if (g_106634b4 == 0)
    {
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = ((struct o_101e0a90_v39 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        if (t7 == 0)
        {
            eax = (uintptr_t)t7;
            ecx = t8;
            edx = t9;
            g_106634b4 = 0u;
        }
        else
        {
            eax = (uintptr_t)t7;
            edx = t9;
            edi = (uintptr_t)t7;
            *out_eax = eax;
            *out_edx = edx;
            t10 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e0a90_v39 *)edi)->p_4));
            t11 = (uint32_t)(*out_ecx);
            t12 = (*out_edx);
            ((struct o_101e0a90_v39 *)edi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e0a90_v39 *)edi)->f_8 = 0;
            ((struct o_101e0a90_v39 *)edi)->f_c = (uint8_t)1u;
            ((struct o_101e0a90_v39 *)edi)->f_0 = (struct o_100013c0_t3 *)c_103391c0;
            g_106634b4 = (uintptr_t)((struct o_101e0a90_v39 *)edi);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
    if (g_106634d0 == 0)
    {
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t13 = ((struct o_101e0a90_v64 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t14 = (*out_edx);
        if (t13 == 0)
        {
            eax = (uintptr_t)t13;
            edx = t14;
            g_106634d0 = 0u;
        }
        else
        {
            eax = (uintptr_t)t13;
            edx = t14;
            ((struct o_101e0a90_v64 *)eax)->f_0 = (uintptr_t)c_10339158;
            g_106634d0 = (uintptr_t)((struct o_101e0a90_v64 *)eax);
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t15 = menu_tskill2_fn_101e06c0((struct o_101e06c0_0 *)self);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = menu_tskill2_fn_101e0700((struct o_101e0700_0 *)self);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (g_106634b8 != 0)
    {
        eax = t17;
        edx = t19;
        goto L_101e0bd9;
    }
    ecx = t18;
    edx = t19;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t20 = ((struct o_101e0a90_v86 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x16cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t21 = (*out_edx);
    if (t20 == 0)
    {
        eax = (uintptr_t)t20;
        edx = t21;
        goto L_101e0bd3;
    }
    eax = (uintptr_t)t20;
    edx = t21;
    *out_eax = (uintptr_t)((struct o_101e0a90_v86 *)eax);
    *out_edx = edx;
    t22 = ((struct o_101e0a90_v86 *)Yk_ClearEntries((struct o_101e1a00_0 *)((struct o_101e0a90_v86 *)eax)));
    t23 = (*out_edx);
    g_106634b8 = (struct o_101e1b40_0 *)t22;
    menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)self, (*out_eax));
    return (uintptr_t)self;
L_101e0bd3:;
    g_106634b8 = 0;
L_101e0bd9:;
    menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)self, (*out_eax));
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndCombine_ctor((struct o_101e0a90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
