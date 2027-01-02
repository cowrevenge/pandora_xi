/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f86c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_ctor_101f86c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndImage_ctor_101ee230.h"
#include "YkWndMap3_ctor_101fc2c0.h"
#include "YkWndMapMain_init_fields_101fcbc0.h"
#include "YkWndTrack_ctor_101fb710.h"
#include "Yk_ResetSlots_101f92b0.h"

uintptr_t YkWndMapMain_ctor(struct o_101f86c0_0 *self, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_101f86c0_v67 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_101f86c0_v90 *t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_101f86c0_v117 *t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_101f86c0_v139 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10146340_v267 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_101f86c0_v43 *t9;
    *out_edx = in_edx;
    t1 = YkWndImage_ctor((struct o_101ee230_0 *)self, 0u, 0x3f800000u, 0, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t2 = (*out_edx);
    self->f_0 = (struct o_100030c0_v5 *)c_1033a8b8;
    self->f_fc = 0xffffffffu;
    self->f_a44 = (uint8_t)0u;
    self->f_6c4 = 0u;
    self->f_6c8 = 0u;
    self->f_108 = (uint16_t)0xffffu;
    g_106637a8.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_106637a8.f_0_4 + 1)) = (uint8_t)0u;
    *out_edx = t2;
    Yk_ResetSlots((struct o_101f92b0_0 *)self);
    t3 = (*out_edx);
    edi = (uintptr_t)(&self->p_174);
    eax = 0u;
    ecx = 0x140u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_10663884 != 0)
    {
        edx = t3;
    }
    else
    {
        edx = t3;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t4 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            ecx = t5;
            edx = t6;
            g_10663884 = 0;
        }
        else
        {
            eax = (uintptr_t)t4;
            edx = t6;
            edi = (uintptr_t)t4;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)edi)->a_0[0].f_4_4));
            t7 = (uint32_t)(*out_ecx);
            t8 = (*out_edx);
            ((struct o_10146340_v267 *)edi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)edi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)edi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)edi)->a_0[0].f_0_4 = (uintptr_t)c_1033a870;
            g_10663884 = (struct o_101f8950_v11 *)((struct o_10146340_v267 *)edi);
            ecx = t7;
            edx = t8;
        }
    }
    if (g_1066388c == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t9 = ((struct o_101f86c0_v43 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x4cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0)
        {
            ecx = t10;
            edx = t11;
            g_1066388c = 0u;
        }
        else
        {
            eax = (uintptr_t)t9;
            edx = t11;
            edi = (uintptr_t)t9;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101f86c0_v43 *)edi)->p_4));
            t12 = (uint32_t)(*out_ecx);
            t13 = (*out_edx);
            ((struct o_101f86c0_v43 *)edi)->f_e = (uint16_t)0xffffu;
            ((struct o_101f86c0_v43 *)edi)->f_8 = 0;
            ((struct o_101f86c0_v43 *)edi)->f_c = (uint8_t)1u;
            ((struct o_101f86c0_v43 *)edi)->f_0 = (struct o_100013c0_v172 *)c_1033a828;
            ((struct o_101f86c0_v43 *)edi)->f_38 = 0u;
            g_1066388c = (uintptr_t)((struct o_101f86c0_v43 *)edi);
            ecx = t12;
            edx = t13;
        }
    }
    if (g_10663890 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t14 = ((struct o_101f86c0_v67 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0)
        {
            ecx = t15;
            edx = t16;
            g_10663890 = 0u;
        }
        else
        {
            eax = (uintptr_t)t14;
            edx = t16;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t17 = (YkWndMap3_ctor((struct o_101fc2c0_0 *)((struct o_101f86c0_v67 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t18 = (*out_ecx);
            t19 = (*out_edx);
            g_10663890 = t17;
            ecx = t18;
            edx = t19;
        }
    }
    if (g_10663894 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t20 = ((struct o_101f86c0_v90 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x78u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t21 = (uint32_t)(*out_ecx);
        t22 = (*out_edx);
        if (t20 == 0)
        {
            ecx = t21;
            edx = t22;
            g_10663894 = 0u;
        }
        else
        {
            eax = (uintptr_t)t20;
            edx = t22;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                pnx_callee_esi = reg_esi;
                t23 = (YkWndTrack_ctor((struct o_101fb710_0 *)((struct o_101f86c0_v90 *)eax), reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t24 = (uint32_t)(*out_ecx);
            t25 = (uint32_t)(*out_edx);
            g_10663894 = t23;
            ecx = t24;
            edx = t25;
        }
    }
    if (g_10663898 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t26 = ((struct o_101f86c0_v117 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t27 = (uint32_t)(*out_ecx);
        t28 = (*out_edx);
        if (t26 == 0)
        {
            ecx = t27;
            edx = t28;
            g_10663898 = 0;
        }
        else
        {
            eax = (uintptr_t)t26;
            edx = t28;
            edi = (uintptr_t)t26;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101f86c0_v117 *)edi)->a_0[0].f_4_4));
            t29 = (uint32_t)(*out_ecx);
            t30 = (*out_edx);
            ((struct o_101f86c0_v117 *)edi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            *(struct o_100231c0_0 **)((unsigned char *)((struct o_101f86c0_v117 *)edi) + XI_BY(0x8, 0x10)) = 0;
            ((struct o_101f86c0_v117 *)edi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_101f86c0_v117 *)edi)->a_0[0].f_0_4 = (uintptr_t)c_1033a7e0;
            g_10663898 = (struct o_100013c0_v109 *)((struct o_101f86c0_v117 *)edi);
            ecx = t29;
            edx = t30;
        }
    }
    if (g_1066389c != 0)
    {
        goto L_101f8863;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t31 = ((struct o_101f86c0_v139 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x70u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t32 = (*out_edx);
    if (t31 == 0)
    {
        goto L_101f885d;
    }
    eax = (uintptr_t)t31;
    edx = t32;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t33 = (YkWndMapMain_init_fields((struct o_101fcbc0_0 *)((struct o_101f86c0_v139 *)eax), reg_edi, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    g_1066389c = t33;
    return (uintptr_t)self;
L_101f885d:;
    g_1066389c = 0u;
L_101f8863:;
    return (uintptr_t)self;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndMapMain_ctor((struct o_101f86c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
