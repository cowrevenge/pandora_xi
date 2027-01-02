/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b500 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchMain_ctor_1020b500.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndSearchMain_fn_1020be90_1020be90.h"
#include "YkWndSearchMain_wraps_ClearWords_1020cc30.h"
#include "YkWndSearchMain_wraps_InitBase_1020ed00.h"
#include "YkWndSearchMenuZone_ctor_1020ba40.h"
#include "YkWndSearchMenu_ctor_1020c470.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndSearchMain_ctor(struct o_1020b500_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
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
    uint32_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    struct o_10008020_16 *t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_10146340_v267 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10146340_v267 *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_1020b500_v122 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1013aab0_0 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1013aab0_0 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10146340_v267 *t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_1013aab0_0 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_1020b500_v263 *t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_1020b500_v294 *t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    struct o_10146340_v267 *t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    struct o_1013aab0_0 *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    struct o_10146340_v267 *t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    struct o_1013aab0_0 *t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    struct o_10144fb0_0 *t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_1020b500_v432 *t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    struct o_1020b500_v462 *t97;
    uint32_t t98;
    uintptr_t t99;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_0 = (struct o_101f6c70_v76 *)c_1033b948;
    if (g_10664498 != 0)
    {
        eax = (uintptr_t)g_10664498;
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)g_10664498;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            g_10664498 = 0;
        }
        else
        {
            eax = t3;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t6 = (YkWndSearchMenu_ctor((struct o_1020c470_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            g_10664498 = (struct o_100013c0_v109 *)t6;
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
    if (g_1066449c == 0)
    {
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t9 = ((struct o_10144fb0_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0)
        {
            ecx = t10;
            edx = t11;
            g_1066449c = 0;
        }
        else
        {
            eax = (uintptr_t)t9;
            edx = t11;
            *out_eax = (uintptr_t)((struct o_10144fb0_0 *)eax);
            *out_edx = edx;
            t12 = (YkWndSearchMain_wraps_ClearWords((struct o_1020cc30_0 *)((struct o_10144fb0_0 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t13 = (uint32_t)(*out_ecx);
            t14 = (*out_edx);
            g_1066449c = (struct o_100013c0_v109 *)t12;
            ecx = t13;
            edx = t14;
        }
    }
    if (g_106644a0 != 0)
    {
        eax = (uintptr_t)g_106644a0;
    }
    else
    {
        eax = (uintptr_t)g_106644a0;
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t15 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0)
        {
            eax = (uintptr_t)t15;
            ecx = t16;
            edx = t17;
            g_106644a0 = 0;
        }
        else
        {
            eax = (uintptr_t)t15;
            edx = t17;
            esi = (uintptr_t)t15;
            *out_eax = eax;
            *out_edx = edx;
            t18 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t19 = (uint32_t)(*out_ecx);
            t20 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b900;
            g_106644a0 = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            eax = t18;
            ecx = t19;
            edx = t20;
        }
    }
    if (g_106644a4 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t21 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t22 = (uint32_t)(*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0)
        {
            eax = (uintptr_t)t21;
            ecx = t22;
            edx = t23;
            g_106644a4 = 0;
        }
        else
        {
            eax = (uintptr_t)t21;
            edx = t23;
            esi = (uintptr_t)t21;
            *out_eax = eax;
            *out_edx = edx;
            t24 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t25 = (uint32_t)(*out_ecx);
            t26 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b8b8;
            g_106644a4 = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            eax = t24;
            ecx = t25;
            edx = t26;
        }
    }
    if (g_106644ac == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t27 = ((struct o_1020b500_v122 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (t27 == 0)
        {
            eax = (uintptr_t)t27;
            ecx = t28;
            edx = t29;
            g_106644ac = 0;
        }
        else
        {
            eax = (uintptr_t)t27;
            edx = t29;
            esi = (uintptr_t)t27;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1020b500_v122 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t30 = (*out_ecx);
            t31 = (*out_edx);
            ((struct o_1020b500_v122 *)esi)->f_0 = (uintptr_t)c_1033b870;
            ((struct o_1020b500_v122 *)esi)->f_14 = (uint8_t)0u;
            ((struct o_1020b500_v122 *)esi)->f_15 = (uint8_t)0u;
            ((struct o_1020b500_v122 *)esi)->f_18 = (uint16_t)1u;
            ((struct o_1020b500_v122 *)esi)->f_1a = (uint16_t)1u;
            g_106644ac = (struct o_1020bc80_v33 *)((struct o_1020b500_v122 *)esi);
            eax = 1u;
            ecx = t30;
            edx = t31;
        }
    }
    if (g_106644b0 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t32 = ((struct o_1013aab0_0 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if (t32 == 0)
        {
            eax = (uintptr_t)t32;
            ecx = t33;
            edx = t34;
            g_106644b0 = 0;
        }
        else
        {
            eax = (uintptr_t)t32;
            edx = t34;
            esi = (uintptr_t)t32;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t35 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t36 = (*out_ecx);
            t37 = (*out_edx);
            ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b828;
            g_106644b0 = (struct o_100013c0_v109 *)((struct o_1013aab0_0 *)esi);
            eax = t35;
            ecx = t36;
            edx = t37;
        }
    }
    if (g_106644a8 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t38 = ((struct o_1013aab0_0 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t39 = (*out_ecx);
        t40 = (*out_edx);
        if (t38 == 0)
        {
            eax = (uintptr_t)t38;
            ecx = t39;
            edx = t40;
            g_106644a8 = 0;
        }
        else
        {
            eax = (uintptr_t)t38;
            edx = t40;
            esi = (uintptr_t)t38;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t41 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t42 = (*out_ecx);
            t43 = (*out_edx);
            ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b7e0;
            g_106644a8 = (struct o_100013c0_v109 *)((struct o_1013aab0_0 *)esi);
            eax = t41;
            ecx = t42;
            edx = t43;
        }
    }
    if (g_106644b4 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t44 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t45 = (uint32_t)(*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0)
        {
            eax = (uintptr_t)t44;
            ecx = t45;
            edx = t46;
            g_106644b4 = 0;
        }
        else
        {
            eax = (uintptr_t)t44;
            edx = t46;
            esi = (uintptr_t)t44;
            *out_eax = eax;
            *out_edx = edx;
            t47 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t48 = (uint32_t)(*out_ecx);
            t49 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b798;
            g_106644b4 = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            eax = t47;
            ecx = t48;
            edx = t49;
        }
    }
    if (g_106644b8 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t50 = ((struct o_1013aab0_0 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t51 = (*out_ecx);
        t52 = (*out_edx);
        if (t50 == 0)
        {
            eax = (uintptr_t)t50;
            ecx = t51;
            edx = t52;
            g_106644b8 = 0;
        }
        else
        {
            eax = (uintptr_t)t50;
            edx = t52;
            esi = (uintptr_t)t50;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t53 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t54 = (*out_ecx);
            t55 = (*out_edx);
            ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b750;
            g_106644b8 = (struct o_100013c0_v109 *)((struct o_1013aab0_0 *)esi);
            eax = t53;
            ecx = t54;
            edx = t55;
        }
    }
    if (g_106644bc == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t56 = ((struct o_1020b500_v263 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t57 = (*out_ecx);
        t58 = (*out_edx);
        if (t56 == 0)
        {
            eax = (uintptr_t)t56;
            ecx = t57;
            edx = t58;
            g_106644bc = 0;
        }
        else
        {
            eax = (uintptr_t)t56;
            edx = t58;
            esi = (uintptr_t)t56;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t59 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1020b500_v263 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t60 = (*out_ecx);
            t61 = (*out_edx);
            ((struct o_1020b500_v263 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b708;
            *(struct o_1012d7f0_v71 **)((unsigned char *)((struct o_1020b500_v263 *)esi) + XI_BY(0x14, 0x28)) = 0;
            ((struct o_1020b500_v263 *)esi)->a_0[0].f_18_1 = (uint8_t)0u;
            g_106644bc = (struct o_100013c0_v109 *)((struct o_1020b500_v263 *)esi);
            eax = t59;
            ecx = t60;
            edx = t61;
        }
    }
    if (g_106644c0 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t62 = ((struct o_1020b500_v294 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x74u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t63 = (uint32_t)(*out_ecx);
        t64 = (*out_edx);
        if (t62 == 0)
        {
            eax = (uintptr_t)t62;
            ecx = t63;
            edx = t64;
            g_106644c0 = 0;
        }
        else
        {
            eax = (uintptr_t)t62;
            edx = t64;
            *out_edi = 0xffffffffu;
            *out_eax = (uintptr_t)((struct o_1020b500_v294 *)eax);
            *out_edx = edx;
            t65 = (YkWndSearchMain_wraps_InitBase((struct o_1020ed00_0 *)((struct o_1020b500_v294 *)eax), reg_ebx, &pnx_callee_eax, out_edx), pnx_callee_eax);
            t66 = (uint32_t)(*out_ecx);
            t67 = (*out_edx);
            g_106644c0 = (struct o_1020bc80_v81 *)t65;
            eax = t65;
            ecx = t66;
            edx = t67;
        }
    }
    if (g_106644c4 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t68 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t69 = (uint32_t)(*out_ecx);
        t70 = (*out_edx);
        if (t68 == 0)
        {
            eax = (uintptr_t)t68;
            ecx = t69;
            edx = t70;
            g_106644c4 = 0;
        }
        else
        {
            eax = (uintptr_t)t68;
            edx = t70;
            esi = (uintptr_t)t68;
            *out_eax = eax;
            *out_edx = edx;
            t71 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t72 = (uint32_t)(*out_ecx);
            t73 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b6c0;
            g_106644c4 = (struct o_1020bc80_v89 *)((struct o_10146340_v267 *)esi);
            eax = t71;
            ecx = t72;
            edx = t73;
        }
    }
    if (g_106644c8 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t74 = ((struct o_1013aab0_0 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        if (t74 == 0)
        {
            eax = (uintptr_t)t74;
            ecx = t75;
            edx = t76;
            g_106644c8 = 0;
        }
        else
        {
            eax = (uintptr_t)t74;
            edx = t76;
            esi = (uintptr_t)t74;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t77 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t78 = (*out_ecx);
            t79 = (*out_edx);
            ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b678;
            g_106644c8 = (struct o_1020bc80_v96 *)((struct o_1013aab0_0 *)esi);
            eax = t77;
            ecx = t78;
            edx = t79;
        }
    }
    if (g_106644cc == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t80 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t81 = (uint32_t)(*out_ecx);
        t82 = (*out_edx);
        if (t80 == 0)
        {
            eax = (uintptr_t)t80;
            ecx = t81;
            edx = t82;
            g_106644cc = 0;
        }
        else
        {
            eax = (uintptr_t)t80;
            edx = t82;
            esi = (uintptr_t)t80;
            *out_eax = eax;
            *out_edx = edx;
            t83 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t84 = (uint32_t)(*out_ecx);
            t85 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b630;
            g_106644cc = (struct o_1020bc80_v96 *)((struct o_10146340_v267 *)esi);
            eax = t83;
            ecx = t84;
            edx = t85;
        }
    }
    if (g_106644d0 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t86 = ((struct o_1013aab0_0 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t87 = (*out_ecx);
        t88 = (*out_edx);
        if (t86 == 0)
        {
            eax = (uintptr_t)t86;
            ecx = t87;
            edx = t88;
            g_106644d0 = 0;
        }
        else
        {
            eax = (uintptr_t)t86;
            edx = t88;
            esi = (uintptr_t)t86;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t89 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t90 = (*out_ecx);
            t91 = (*out_edx);
            ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b5e8;
            g_106644d0 = (struct o_1020bc80_v96 *)((struct o_1013aab0_0 *)esi);
            eax = t89;
            ecx = t90;
            edx = t91;
        }
    }
    if (g_106644d4 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t92 = ((struct o_1020b500_v432 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t93 = (*out_ecx);
        t94 = (*out_edx);
        if (t92 == 0)
        {
            ecx = t93;
            edx = t94;
            g_106644d4 = 0u;
        }
        else
        {
            eax = (uintptr_t)t92;
            edx = t94;
            esi = (uintptr_t)t92;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1020b500_v432 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t95 = (*out_ecx);
            t96 = (*out_edx);
            ((struct o_1020b500_v432 *)esi)->f_0 = (uintptr_t)c_1033b5a0;
            ((struct o_1020b500_v432 *)esi)->f_14 = (uint8_t)0u;
            ((struct o_1020b500_v432 *)esi)->f_15 = (uint8_t)0u;
            ((struct o_1020b500_v432 *)esi)->f_18 = (uint16_t)0u;
            ((struct o_1020b500_v432 *)esi)->f_1a = (uint16_t)0u;
            g_106644d4 = (uintptr_t)((struct o_1020b500_v432 *)esi);
            ecx = t95;
            edx = t96;
        }
    }
    if (g_106644dc != 0)
    {
        eax = g_106644dc;
    }
    else
    {
        eax = g_106644dc;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t97 = ((struct o_1020b500_v462 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t98 = (uint32_t)(*out_ecx);
        t99 = (*out_edx);
        if (t97 == 0)
        {
            eax = (uintptr_t)t97;
            ecx = t98;
            edx = t99;
            g_106644dc = 0u;
        }
        else
        {
            eax = (uintptr_t)t97;
            ecx = t98;
            edx = t99;
            ((struct o_1020b500_v462 *)eax)->f_0 = 0xffffffffu;
            ((struct o_1020b500_v462 *)eax)->f_4 = 0x284u;
            ((struct o_1020b500_v462 *)eax)->f_8 = 0u;
            ((struct o_1020b500_v462 *)eax)->f_c = 0u;
            ((struct o_1020b500_v462 *)eax)->f_14 = (uint16_t)0u;
            ((struct o_1020b500_v462 *)eax)->f_12 = (uint16_t)0u;
            ((struct o_1020b500_v462 *)eax)->f_10 = (uint16_t)0u;
            ((struct o_1020b500_v462 *)eax)->f_1c = 0u;
            ((struct o_1020b500_v462 *)eax)->f_20 = 0u;
            ((struct o_1020b500_v462 *)eax)->f_16 = (uint8_t)0u;
            ((struct o_1020b500_v462 *)eax)->f_17 = (uint8_t)0u;
            ((struct o_1020b500_v462 *)eax)->f_18 = (uint8_t)0u;
            g_106644dc = (uintptr_t)((struct o_1020b500_v462 *)eax);
        }
    }
    if (g_106644e0 == 0)
    {
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t100 = ((struct o_10008020_16 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t101 = (*out_edx);
        if (t100 == 0)
        {
            edx = t101;
            g_106644e0 = 0;
        }
        else
        {
            eax = (uintptr_t)t100;
            edx = t101;
            *out_eax = (uintptr_t)((struct o_10008020_16 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t102 = (YkWndSearchMenuZone_ctor((struct o_1020b500_v462 *)((struct o_10008020_16 *)eax), 0xeu, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            }
            t103 = (*out_edx);
            g_106644e0 = (struct o_1020a4c0_v11 *)t102;
            edx = t103;
        }
    }
    self->a_8fc[0] = 0u;
    edi = (uintptr_t)(&self->a_8fc[1]);
    eax = 0u;
    ecx = 0xau;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    (YkWndSearchMain_fn_1020be90((struct o_1020be90_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndSearchMain_ctor((struct o_1020b500_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
