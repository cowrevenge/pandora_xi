/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9b10 */
#define XI_TYPED
#include "YkWndAuctionMain_ctor_101d9b10.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor_101d9e90.h"
#include "YkWndAuctionMain_ctor_step_InitBase_101d7c10.h"
#include "YkWndAuctionMain_wraps_InitBase_101d87a0.h"

uintptr_t YkWndAuctionMain_ctor(struct o_10146340_v267 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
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
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10144d60_v128 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10144d60_v128 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10144d60_v128 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10144d60_v128 *t28;
    uintptr_t t29;
    struct o_100013c0_t3 **t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10144d60_v128 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_100013c0_t3 **t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10144d60_v128 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_101d9b10_v236 *t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_101d9b10_v236 *t51;
    uint32_t t52;
    uint32_t t53;
    struct o_101d9b10_v259 *t54;
    uint32_t t55;
    uintptr_t t56;
    struct o_101d9b10_v259 *t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    struct o_101d9b10_v281 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_101d9b10_v307 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_10144d60_v128 *t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_10144d60_v128 *t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_100013c0_t3 **t8;
    struct o_101d9b10_v378 *t80;
    uintptr_t t9;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    self->a_0[0].f_8_4 = 0u;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_10338ba0;
    if (g_10663404 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t3 = ((struct o_100013c0_t3 **)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_10663404 = 0;
        }
        else
        {
            edx = t5;
            esi = (uintptr_t)t3;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_100013c0_t3 **)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t6 = (*out_ecx);
            t7 = (*out_edx);
            *((struct o_100013c0_t3 **)esi) = (struct o_100013c0_t3 *)c_10338b58;
            g_10663404 = (struct o_100108b0_v517 *)((struct o_100013c0_t3 **)esi);
            ecx = t6;
            edx = t7;
        }
    }
    if (g_10663408 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t8 = ((struct o_100013c0_t3 **)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            g_10663408 = 0;
        }
        else
        {
            edx = t10;
            esi = (uintptr_t)t8;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_100013c0_t3 **)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            *((struct o_100013c0_t3 **)esi) = (struct o_100013c0_t3 *)c_10338b10;
            g_10663408 = (struct o_100108b0_v517 *)((struct o_100013c0_t3 **)esi);
            ecx = t11;
            edx = t12;
        }
    }
    if (g_1066340c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t13 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0)
        {
            ecx = t14;
            edx = t15;
            g_1066340c = 0;
        }
        else
        {
            edx = t15;
            esi = (uintptr_t)t13;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10338ac8;
            g_1066340c = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t16;
            edx = t17;
        }
    }
    if (g_10663410 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t18 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0)
        {
            ecx = t19;
            edx = t20;
            g_10663410 = 0;
        }
        else
        {
            edx = t20;
            esi = (uintptr_t)t18;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10338a80;
            g_10663410 = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t21;
            edx = t22;
        }
    }
    if (g_10663414 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t23 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        if (t23 == 0)
        {
            ecx = t24;
            edx = t25;
            g_10663414 = 0;
        }
        else
        {
            edx = t25;
            esi = (uintptr_t)t23;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t26 = (*out_ecx);
            t27 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10338a38;
            g_10663414 = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t26;
            edx = t27;
        }
    }
    if (g_10663418 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t28 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (t28 == 0)
        {
            ecx = t29;
            edx = t30;
            g_10663418 = 0;
        }
        else
        {
            edx = t30;
            esi = (uintptr_t)t28;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t31 = (*out_ecx);
            t32 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103389f0;
            g_10663418 = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t31;
            edx = t32;
        }
    }
    if (g_1066341c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t33 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (t33 == 0)
        {
            ecx = t34;
            edx = t35;
            g_1066341c = 0;
        }
        else
        {
            edx = t35;
            esi = (uintptr_t)t33;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t36 = (*out_ecx);
            t37 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103389a8;
            g_1066341c = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t36;
            edx = t37;
        }
    }
    if (g_10663420 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t38 = ((struct o_100013c0_t3 **)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t39 = (*out_ecx);
        t40 = (*out_edx);
        if (t38 == 0)
        {
            ecx = t39;
            edx = t40;
            g_10663420 = 0;
        }
        else
        {
            edx = t40;
            esi = (uintptr_t)t38;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor((struct o_101d9e90_0 *)((struct o_100013c0_t3 **)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t41 = (*out_ecx);
            t42 = (*out_edx);
            *((struct o_100013c0_t3 **)esi) = (struct o_100013c0_t3 *)c_10338960;
            g_10663420 = (struct o_100108b0_v517 *)((struct o_100013c0_t3 **)esi);
            ecx = t41;
            edx = t42;
        }
    }
    if (g_10663424 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t43 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t44 = (*out_ecx);
        t45 = (*out_edx);
        if (t43 == 0)
        {
            ecx = t44;
            edx = t45;
            g_10663424 = 0;
        }
        else
        {
            edx = t45;
            esi = (uintptr_t)t43;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor((struct o_101d9e90_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t46 = (*out_ecx);
            t47 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10338918;
            g_10663424 = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t46;
            edx = t47;
        }
    }
    if (g_10663428 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t48 = ((struct o_101d9b10_v236 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x8ccu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t49 = (uint32_t)(*out_ecx);
        t50 = (*out_edx);
        if (t48 == 0)
        {
            ecx = t49;
            edx = t50;
            g_10663428 = 0u;
        }
        else
        {
            eax = (uintptr_t)t48;
            edx = t50;
            *out_edi = 0u;
            *out_edx = edx;
            t51 = (YkWndAuctionMain_ctor_step_InitBase((struct o_101d7c10_0 *)((struct o_101d9b10_v236 *)eax), reg_ebx, &pnx_callee_eax, out_edx), ((struct o_101d9b10_v236 *)pnx_callee_eax));
            t52 = (uint32_t)(*out_ecx);
            t53 = (uint32_t)(*out_edx);
            g_10663428 = (uintptr_t)t51;
            ecx = t52;
            edx = t53;
        }
    }
    if (g_1066342c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t54 = ((struct o_101d9b10_v259 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x8a0u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t55 = (uint32_t)(*out_ecx);
        t56 = (*out_edx);
        if (t54 == 0)
        {
            ecx = t55;
            edx = t56;
            g_1066342c = 0u;
        }
        else
        {
            eax = (uintptr_t)t54;
            edx = t56;
            *out_edi = 0u;
            *out_edx = edx;
            t57 = (YkWndAuctionMain_wraps_InitBase((struct o_101d87a0_0 *)((struct o_101d9b10_v259 *)eax), &pnx_callee_eax, out_edx), ((struct o_101d9b10_v259 *)pnx_callee_eax));
            t58 = (uint32_t)(*out_ecx);
            t59 = (uint32_t)(*out_edx);
            g_1066342c = (uintptr_t)t57;
            ecx = t58;
            edx = t59;
        }
    }
    if (g_10663430 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t60 = ((struct o_101d9b10_v281 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t61 = (*out_ecx);
        t62 = (*out_edx);
        if (t60 == 0)
        {
            ecx = t61;
            edx = t62;
            g_10663430 = 0;
        }
        else
        {
            edx = t62;
            esi = (uintptr_t)t60;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor((struct o_101d9e90_0 *)((struct o_101d9b10_v281 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t63 = (*out_ecx);
            t64 = (*out_edx);
            ((struct o_101d9b10_v281 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103388d0;
            ((struct o_101d9b10_v281 *)esi)->f_18 = 0u;
            g_10663430 = (struct o_100108b0_v517 *)((struct o_101d9b10_v281 *)esi);
            ecx = t63;
            edx = t64;
        }
    }
    if (g_10663434 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t65 = ((struct o_101d9b10_v307 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t66 = (*out_ecx);
        t67 = (*out_edx);
        if (t65 == 0)
        {
            ecx = t66;
            edx = t67;
            g_10663434 = 0;
        }
        else
        {
            edx = t67;
            esi = (uintptr_t)t65;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_101d9b10_v307 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t68 = (*out_ecx);
            t69 = (*out_edx);
            ((struct o_101d9b10_v307 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10338888;
            g_10663434 = (struct o_101450c0_v17 *)((struct o_101d9b10_v307 *)esi);
            ecx = t68;
            edx = t69;
        }
    }
    if (g_10663438 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t70 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t71 = (*out_ecx);
        t72 = (*out_edx);
        if (t70 == 0)
        {
            ecx = t71;
            edx = t72;
            g_10663438 = 0;
        }
        else
        {
            edx = t72;
            esi = (uintptr_t)t70;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor((struct o_101d9e90_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t73 = (*out_ecx);
            t74 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10338840;
            g_10663438 = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t73;
            edx = t74;
        }
    }
    if (g_1066343c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t75 = ((struct o_10144d60_v128 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t76 = (*out_ecx);
        t77 = (*out_edx);
        if (t75 == 0)
        {
            ecx = t76;
            edx = t77;
            g_1066343c = 0;
        }
        else
        {
            edx = t77;
            esi = (uintptr_t)t75;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor((struct o_101d9e90_0 *)((struct o_10144d60_v128 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t78 = (*out_ecx);
            t79 = (*out_edx);
            ((struct o_10144d60_v128 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103387f8;
            g_1066343c = (struct o_101450c0_v17 *)((struct o_10144d60_v128 *)esi);
            ecx = t78;
            edx = t79;
        }
    }
    if (g_10663440 != 0)
    {
        goto L_101d9e54;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t80 = ((struct o_101d9b10_v378 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t80 == 0)
    {
        goto L_101d9e4e;
    }
    eax = (uintptr_t)t80;
    ((struct o_101d9b10_v378 *)eax)->f_0 = (uintptr_t)c_10338790;
    g_10663440 = (uintptr_t)((struct o_101d9b10_v378 *)eax);
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101d9e4e:;
    g_10663440 = 0u;
L_101d9e54:;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndAuctionMain_ctor((struct o_10146340_v267 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
