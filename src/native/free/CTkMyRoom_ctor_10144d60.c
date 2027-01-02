/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144d60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMyRoom_ctor_10144d60.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t CTkMyRoom_ctor(struct o_10144d60_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_10144d60_t3 *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10144d60_v82 *t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    struct o_10144d60_t3 *t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    struct o_10144d60_v128 *t28;
    uintptr_t t29;
    struct o_10144d60_t3 *t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    struct o_10144d60_v128 *t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10144d60_v33 *t8;
    uint32_t t9;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_10334470;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0u;
    self->a_0[0].f_16_1 = (uint8_t)0u;
    if (g_105782bc != 0)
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
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = ((struct o_10144d60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_105782bc = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            esi = (uintptr_t)t3;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
            ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10334428;
            g_105782bc = (struct o_101450c0_v2 *)((struct o_10144d60_t3 *)esi);
            ecx = t6;
            edx = t7;
        }
    }
    if (g_105782c0 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t8 = ((struct o_10144d60_v33 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            g_105782c0 = 0;
        }
        else
        {
            eax = (uintptr_t)t8;
            edx = t10;
            esi = (uintptr_t)t8;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_v33 *)esi)->p_4));
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            ((struct o_10144d60_v33 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_v33 *)esi)->f_8 = 0u;
            ((struct o_10144d60_v33 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_v33 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103343e0;
            ((struct o_10144d60_v33 *)esi)->f_14 = 0u;
            ((struct o_10144d60_v33 *)esi)->f_35 = (uint8_t)0u;
            ((struct o_10144d60_v33 *)esi)->f_34 = (uint8_t)0u;
            g_105782c0 = (struct o_101450c0_v10 *)((struct o_10144d60_v33 *)esi);
            ecx = t11;
            edx = t12;
        }
    }
    if (g_105782c4 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t13 = ((struct o_10144d60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t14 = (uint32_t)(*out_ecx);
        t15 = (uint32_t)(*out_edx);
        if (t13 == 0)
        {
            ecx = t14;
            edx = t15;
            g_105782c4 = 0;
        }
        else
        {
            eax = (uintptr_t)t13;
            edx = t15;
            esi = (uintptr_t)t13;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
            t16 = (uint32_t)(*out_ecx);
            t17 = (uint32_t)(*out_edx);
            ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
            ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10334398;
            g_105782c4 = (struct o_101450c0_v17 *)((struct o_10144d60_t3 *)esi);
            ecx = t16;
            edx = t17;
        }
    }
    if (g_105782b8 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t18 = ((struct o_10144d60_v82 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x2cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t19 = (uint32_t)(*out_ecx);
        t20 = (uint32_t)(*out_edx);
        if (t18 == 0)
        {
            ecx = t19;
            edx = t20;
            g_105782b8 = 0;
        }
        else
        {
            eax = (uintptr_t)t18;
            edx = t20;
            esi = (uintptr_t)t18;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_v82 *)esi)->p_4));
            t21 = (uint32_t)(*out_ecx);
            t22 = (uint32_t)(*out_edx);
            ((struct o_10144d60_v82 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_v82 *)esi)->f_8 = 0;
            ((struct o_10144d60_v82 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_v82 *)esi)->f_0 = (struct o_100e2860_t3 *)c_10334350;
            g_105782b8 = (struct o_100e2860_t3 **)((struct o_10144d60_v82 *)esi);
            ecx = t21;
            edx = t22;
        }
    }
    if (g_105782c8 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t23 = ((struct o_10144d60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t24 = (uint32_t)(*out_ecx);
        t25 = (uint32_t)(*out_edx);
        if (t23 == 0)
        {
            ecx = t24;
            edx = t25;
            g_105782c8 = 0;
        }
        else
        {
            eax = (uintptr_t)t23;
            edx = t25;
            esi = (uintptr_t)t23;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
            t26 = (uint32_t)(*out_ecx);
            t27 = (uint32_t)(*out_edx);
            ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
            ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10334308;
            g_105782c8 = (struct o_101450c0_v33 *)((struct o_10144d60_t3 *)esi);
            ecx = t26;
            edx = t27;
        }
    }
    if (g_105782cc == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t28 = ((struct o_10144d60_v128 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t29 = (*out_ecx);
        t30 = (uint32_t)(*out_edx);
        if (t28 == 0)
        {
            ecx = t29;
            edx = t30;
            g_105782cc = 0;
        }
        else
        {
            edx = t30;
            esi = (uintptr_t)t28;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t31 = (*out_ecx);
            t32 = (uint32_t)(*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103342c0;
            g_105782cc = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t31;
            edx = t32;
        }
    }
    if (g_105782d0 != 0)
    {
        goto L_10144f39;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t33 = ((struct o_10144d60_v128 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t34 = (uint32_t)(*out_edx);
    if (t33 == 0)
    {
        goto L_10144f33;
    }
    edx = t34;
    esi = (uintptr_t)t33;
    {
        pnx_callee_eax = (*out_eax);
        (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103342c0;
    g_105782d0 = (struct o_101450c0_v33 *)((struct o_10144d60_v128 *)esi);
    return (uintptr_t)self;
L_10144f33:;
    g_105782d0 = 0;
L_10144f39:;
    return (uintptr_t)self;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMyRoom_ctor((struct o_10144d60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
