/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f17c0 */
#define XI_TYPED
#include "YkWndItem_ctor_101f17c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWindows_ClearSixFlags_101efea0.h"
#include "YkWndItemBase_ctor_101e2b10.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndItem_ctor(struct o_101f17c0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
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
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_101f17c0_v38 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101f17c0_v88 *t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_10004ed0_0 *t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_101f0e30_v257 **t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_101f17c0_v142 *t29;
    struct o_101f17c0_t3 *t3;
    uint32_t t30;
    uintptr_t t31;
    struct o_10004ed0_0 *t32;
    uint32_t t33;
    uintptr_t t34;
    struct o_10004ed0_0 *t35;
    uint32_t t36;
    uintptr_t t37;
    struct o_10004ed0_0 *t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    struct o_10004ed0_0 *t41;
    uint32_t t42;
    uintptr_t t43;
    struct o_10004ed0_0 *t44;
    uint32_t t45;
    uintptr_t t46;
    struct o_10004ed0_0 *t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_10004ed0_0 *t50;
    uint32_t t51;
    uintptr_t t52;
    struct o_10004ed0_0 *t53;
    uint32_t t54;
    uintptr_t t55;
    struct o_10166670_0 *t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t7;
    struct o_101f17c0_v38 *t8;
    uintptr_t t9;
    *out_edi = (uintptr_t)self;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (struct o_100013c0_v172 *)c_1033a5d8;
    self->f_50 = (uint16_t)0u;
    self->f_52 = (uint16_t)0u;
    self->f_58 = 0;
    self->f_88 = (uint8_t)0u;
    self->f_8c = 0u;
    self->f_89 = (uint8_t)0u;
    if (g_10663744 != 0)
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
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t3 = ((struct o_101f17c0_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_10663744 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            esi = (uintptr_t)t3;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101f17c0_t3 *)esi)->a_0[0].f_4_4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            ((struct o_101f17c0_t3 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_101f17c0_t3 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_101f17c0_t3 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_101f17c0_t3 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033a590;
            g_10663744 = (struct o_101f1e30_v10 *)((struct o_101f17c0_t3 *)esi);
            ecx = t6;
            edx = t7;
        }
    }
    if (g_10663748 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t8 = ((struct o_101f17c0_v38 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            g_10663748 = 0u;
        }
        else
        {
            edx = t10;
            esi = (uintptr_t)t8;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_101f17c0_v38 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            ((struct o_101f17c0_v38 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033a548;
            g_10663748 = (uintptr_t)((struct o_101f17c0_v38 *)esi);
            ecx = t11;
            edx = t12;
        }
    }
    if (g_1066374c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t13 = ((struct o_101f17c0_v38 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0)
        {
            ecx = t14;
            edx = t15;
            g_1066374c = 0u;
        }
        else
        {
            edx = t15;
            esi = (uintptr_t)t13;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_101f17c0_v38 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            ((struct o_101f17c0_v38 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033a548;
            g_1066374c = (uintptr_t)((struct o_101f17c0_v38 *)esi);
            ecx = t16;
            edx = t17;
        }
    }
    if (g_10663750 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t18 = ((struct o_101f17c0_v88 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t19 = (uint32_t)(*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0)
        {
            ecx = t19;
            edx = t20;
            g_10663750 = 0;
        }
        else
        {
            eax = (uintptr_t)t18;
            edx = t20;
            esi = (uintptr_t)t18;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101f17c0_v88 *)esi)->a_0[0].f_4_4));
            t21 = (uint32_t)(*out_ecx);
            t22 = (*out_edx);
            ((struct o_101f17c0_v88 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_101f17c0_v88 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_101f17c0_v88 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_101f17c0_v88 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033a500;
            g_10663750 = (struct o_101f1e30_v33 *)((struct o_101f17c0_v88 *)esi);
            ecx = t21;
            edx = t22;
        }
    }
    self->f_91 = (uint8_t)0u;
    self->f_92 = (uint8_t)0u;
    if (g_10663754 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t23 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t24 = (uint32_t)(*out_ecx);
        t25 = (*out_edx);
        if (t23 == 0)
        {
            ecx = t24;
            edx = t25;
            g_10663754 = 0u;
        }
        else
        {
            eax = (uintptr_t)t23;
            ecx = t24;
            edx = t25;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a498;
            g_10663754 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_10663758 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t26 = ((struct o_101f0e30_v257 **)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t27 = (uint32_t)(*out_ecx);
        t28 = (*out_edx);
        if (t26 == 0)
        {
            ecx = t27;
            edx = t28;
            g_10663758 = 0u;
        }
        else
        {
            eax = (uintptr_t)t26;
            ecx = t27;
            edx = t28;
            *((struct o_101f0e30_v257 **)eax) = (struct o_101f0e30_v257 *)c_1033a430;
            g_10663758 = (uintptr_t)((struct o_101f0e30_v257 **)eax);
        }
    }
    if (g_1066375c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t29 = ((struct o_101f17c0_v142 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t30 = (uint32_t)(*out_ecx);
        t31 = (*out_edx);
        if (t29 == 0)
        {
            ecx = t30;
            edx = t31;
            g_1066375c = 0u;
        }
        else
        {
            eax = (uintptr_t)t29;
            ecx = t30;
            edx = t31;
            ((struct o_101f17c0_v142 *)eax)->f_0 = (uintptr_t)c_1033a3c8;
            g_1066375c = (uintptr_t)((struct o_101f17c0_v142 *)eax);
        }
    }
    if (g_10663760 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t32 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t33 = (uint32_t)(*out_ecx);
        t34 = (*out_edx);
        if (t32 == 0)
        {
            ecx = t33;
            edx = t34;
            g_10663760 = 0u;
        }
        else
        {
            eax = (uintptr_t)t32;
            ecx = t33;
            edx = t34;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a360;
            g_10663760 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_10663764 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t35 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t36 = (uint32_t)(*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0)
        {
            ecx = t36;
            edx = t37;
            g_10663764 = 0u;
        }
        else
        {
            eax = (uintptr_t)t35;
            ecx = t36;
            edx = t37;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a2f8;
            g_10663764 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_10663768 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t38 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t39 = (uint32_t)(*out_ecx);
        t40 = (*out_edx);
        if (t38 == 0)
        {
            ecx = t39;
            edx = t40;
            g_10663768 = 0u;
        }
        else
        {
            eax = (uintptr_t)t38;
            ecx = t39;
            edx = t40;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a290;
            g_10663768 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_1066376c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t41 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t42 = (uint32_t)(*out_ecx);
        t43 = (*out_edx);
        if (t41 == 0)
        {
            ecx = t42;
            edx = t43;
            g_1066376c = 0u;
        }
        else
        {
            eax = (uintptr_t)t41;
            ecx = t42;
            edx = t43;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a228;
            g_1066376c = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_10663770 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t44 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t45 = (uint32_t)(*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0)
        {
            ecx = t45;
            edx = t46;
            g_10663770 = 0u;
        }
        else
        {
            eax = (uintptr_t)t44;
            ecx = t45;
            edx = t46;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a1c0;
            g_10663770 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_10663774 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t47 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t48 = (uint32_t)(*out_ecx);
        t49 = (*out_edx);
        if (t47 == 0)
        {
            ecx = t48;
            edx = t49;
            g_10663774 = 0u;
        }
        else
        {
            eax = (uintptr_t)t47;
            ecx = t48;
            edx = t49;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a158;
            g_10663774 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_10663778 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t50 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t51 = (uint32_t)(*out_ecx);
        t52 = (*out_edx);
        if (t50 == 0)
        {
            ecx = t51;
            edx = t52;
            g_10663778 = 0u;
        }
        else
        {
            eax = (uintptr_t)t50;
            ecx = t51;
            edx = t52;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a0f0;
            g_10663778 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_106634c0 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t53 = ((struct o_10004ed0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t54 = (uint32_t)(*out_ecx);
        t55 = (*out_edx);
        if (t53 == 0)
        {
            ecx = t54;
            edx = t55;
            g_106634c0 = 0u;
        }
        else
        {
            eax = (uintptr_t)t53;
            ecx = t54;
            edx = t55;
            ((struct o_10004ed0_0 *)eax)->f_0 = (uintptr_t)c_1033a088;
            g_106634c0 = (uintptr_t)((struct o_10004ed0_0 *)eax);
        }
    }
    if (g_106634c4 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t56 = ((struct o_10166670_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x5cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t57 = (uint32_t)(*out_ecx);
        t58 = (*out_edx);
        if (t56 == 0)
        {
            ecx = t57;
            edx = t58;
            g_106634c4 = 0u;
        }
        else
        {
            eax = (uintptr_t)t56;
            edx = t58;
            *out_edi = (uintptr_t)self;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                t59 = ((XI_AT(-16) YkWndItemBase_ctor((struct o_101e2b10_0 *)((struct o_10166670_0 *)eax), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t60 = (uint32_t)(*out_ecx);
            t61 = (*out_edx);
            g_106634c4 = t59;
            ecx = t60;
            edx = t61;
        }
    }
    if (g_1066377c == 0)
    {
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t62 = (XI_AT(-20) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
        }
        if (t62 == 0)
        {
            g_1066377c = 0u;
        }
        else
        {
            eax = t62;
            edx = t62;
            *out_edx = edx;
            YkWindows_ClearSixFlags(edx);
            t63 = (*out_edx);
            g_1066377c = t63;
        }
    }
    self->f_90 = (uint8_t)0u;
    self->f_94 = 0u;
    self->f_98 = 0x12u;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItem_ctor((struct o_101f17c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
