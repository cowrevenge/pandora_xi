/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102017a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPartyLeader1_ctor_102017a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "PartyInviteMenu_ctor_10201c90.h"
#include "YkWndParty_ctor_10205500.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndPartyLeader1_ctor(void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1013aab0_0 *t1;
    uintptr_t t10;
    struct o_102017a0_v29 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_102017a0_v77 *t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_102017a0_v99 *t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_102017a0_v124 *t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_102017a0_v149 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_102017a0_v173 *t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_102017a0_v197 *t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    struct o_102017a0_v222 *t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_102017a0_v173 *t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    struct o_102017a0_v173 *t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    struct o_102017a0_v29 *t6;
    uintptr_t t60;
    struct o_102017a0_v294 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_106643a8 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((struct o_1013aab0_0 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x60u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0)
        {
            ecx = t2;
            edx = t3;
            g_106643a8 = 0u;
        }
        else
        {
            edx = t3;
            esi = (uintptr_t)t1;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t4 = (*out_ecx);
            t5 = (*out_edx);
            ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b078;
            g_106643a8 = (uintptr_t)((struct o_1013aab0_0 *)esi);
            ecx = t4;
            edx = t5;
        }
    }
    if (g_106643ac == 0)
    {
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = ((struct o_102017a0_v29 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x40u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0)
        {
            ecx = t7;
            edx = t8;
            g_106643ac = 0u;
        }
        else
        {
            edx = t8;
            esi = (uintptr_t)t6;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_102017a0_v29 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ((struct o_102017a0_v29 *)esi)->f_0 = (struct o_102036f0_v169 *)c_1033b028;
            g_106643ac = (uintptr_t)((struct o_102017a0_v29 *)esi);
            ecx = t9;
            edx = t10;
        }
    }
    if (g_106643b0 == 0)
    {
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t11 = ((struct o_102017a0_v29 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x40u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (t11 == 0)
        {
            ecx = t12;
            edx = t13;
            g_106643b0 = 0u;
        }
        else
        {
            edx = t13;
            esi = (uintptr_t)t11;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_102017a0_v29 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            ((struct o_102017a0_v29 *)esi)->f_0 = (struct o_102036f0_v169 *)c_1033afd8;
            g_106643b0 = (uintptr_t)((struct o_102017a0_v29 *)esi);
            ecx = t14;
            edx = t15;
        }
    }
    if (g_106643b4 == 0)
    {
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t16 = ((struct o_102017a0_v77 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x89cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        if (t16 == 0)
        {
            ecx = t17;
            edx = t18;
            g_106643b4 = 0;
        }
        else
        {
            edx = t18;
            esi = (uintptr_t)t16;
            *out_edx = edx;
            Yk_InitBase((struct o_101f67c0_0 *)((struct o_102017a0_v77 *)esi), 0u, (*out_edx), out_ecx, out_edx);
            t19 = (uint32_t)(*out_ecx);
            t20 = (uint32_t)(*out_edx);
            ((struct o_102017a0_v77 *)esi)->f_0 = (struct o_101f6c70_v76 *)c_1033af48;
            g_106643b4 = (struct o_10201d80_v26 *)((struct o_102017a0_v77 *)esi);
            ecx = t19;
            edx = t20;
        }
    }
    if (g_106643b8 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t21 = ((struct o_102017a0_v99 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t22 = (uint32_t)(*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0)
        {
            ecx = t22;
            edx = t23;
            g_106643b8 = 0;
        }
        else
        {
            edx = t23;
            esi = (uintptr_t)t21;
            *out_edx = edx;
            (YkWndParty_ctor((struct o_10205500_0 *)((struct o_102017a0_v99 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t24 = (uint32_t)(*out_ecx);
            t25 = (*out_edx);
            ((struct o_102017a0_v99 *)esi)->f_0 = (uintptr_t)c_1033aef8;
            ((struct o_102017a0_v99 *)esi)->f_14 = 2u;
            ((struct o_102017a0_v99 *)esi)->f_1c = 2u;
            g_106643b8 = (struct o_100013c0_v109 *)((struct o_102017a0_v99 *)esi);
            ecx = t24;
            edx = t25;
        }
    }
    if (g_106643bc == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t26 = ((struct o_102017a0_v124 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t27 = (uint32_t)(*out_ecx);
        t28 = (*out_edx);
        if (t26 == 0)
        {
            ecx = t27;
            edx = t28;
            g_106643bc = 0;
        }
        else
        {
            edx = t28;
            esi = (uintptr_t)t26;
            *out_edx = edx;
            (YkWndParty_ctor((struct o_10205500_0 *)((struct o_102017a0_v124 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t29 = (uint32_t)(*out_ecx);
            t30 = (*out_edx);
            ((struct o_102017a0_v124 *)esi)->f_0 = (struct o_100224d0_v1167 *)c_1033aea8;
            ((struct o_102017a0_v124 *)esi)->f_1c = 2u;
            ((struct o_102017a0_v124 *)esi)->f_30 = (uint8_t)0u;
            g_106643bc = (struct o_1010afc0_v24 *)((struct o_102017a0_v124 *)esi);
            ecx = t29;
            edx = t30;
        }
    }
    if (g_106643c0 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t31 = ((struct o_102017a0_v149 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if (t31 == 0)
        {
            ecx = t32;
            edx = t33;
            g_106643c0 = 0;
        }
        else
        {
            edx = t33;
            esi = (uintptr_t)t31;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_102017a0_v149 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t34 = (*out_ecx);
            t35 = (*out_edx);
            ((struct o_102017a0_v149 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033ae60;
            *(void ***)((unsigned char *)((struct o_102017a0_v149 *)esi) + XI_BY(0x14, 0x28)) = 0;
            g_106643c0 = (struct o_100013c0_v109 *)((struct o_102017a0_v149 *)esi);
            ecx = t34;
            edx = t35;
        }
    }
    if (g_106643c4 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t36 = ((struct o_102017a0_v173 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t37 = (uint32_t)(*out_ecx);
        t38 = (*out_edx);
        if (t36 == 0)
        {
            ecx = t37;
            edx = t38;
            g_106643c4 = 0;
        }
        else
        {
            edx = t38;
            esi = (uintptr_t)t36;
            *out_edx = edx;
            (YkWndParty_ctor((struct o_10205500_0 *)((struct o_102017a0_v173 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t39 = (uint32_t)(*out_ecx);
            t40 = (*out_edx);
            ((struct o_102017a0_v173 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033ae10;
            ((struct o_102017a0_v173 *)esi)->a_0[0].f_1c_4 = 3u;
            g_106643c4 = (struct o_1010afc0_v24 *)((struct o_102017a0_v173 *)esi);
            ecx = t39;
            edx = t40;
        }
    }
    if (g_106643c8 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t41 = ((struct o_102017a0_v197 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t42 = (uint32_t)(*out_ecx);
        t43 = (*out_edx);
        if (t41 == 0)
        {
            ecx = t42;
            edx = t43;
            g_106643c8 = 0;
        }
        else
        {
            edx = t43;
            esi = (uintptr_t)t41;
            *out_edx = edx;
            (YkWndParty_ctor((struct o_10205500_0 *)((struct o_102017a0_v197 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t44 = (uint32_t)(*out_ecx);
            t45 = (*out_edx);
            ((struct o_102017a0_v197 *)esi)->f_0 = (struct o_100224d0_v1167 *)c_1033adc0;
            ((struct o_102017a0_v197 *)esi)->f_14 = 1u;
            ((struct o_102017a0_v197 *)esi)->f_1c = 3u;
            g_106643c8 = (struct o_100013c0_v109 *)((struct o_102017a0_v197 *)esi);
            ecx = t44;
            edx = t45;
        }
    }
    if (g_106643cc == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t46 = ((struct o_102017a0_v222 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t47 = (uint32_t)(*out_ecx);
        t48 = (*out_edx);
        if (t46 == 0)
        {
            ecx = t47;
            edx = t48;
            g_106643cc = 0;
        }
        else
        {
            edx = t48;
            esi = (uintptr_t)t46;
            *out_edx = edx;
            (YkWndParty_ctor((struct o_10205500_0 *)((struct o_102017a0_v222 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t49 = (uint32_t)(*out_ecx);
            t50 = (*out_edx);
            ((struct o_102017a0_v222 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033ad70;
            ((struct o_102017a0_v222 *)esi)->a_0[0].f_14_4 = 1u;
            ((struct o_102017a0_v222 *)esi)->a_0[0].f_1c_4 = 3u;
            g_106643cc = (struct o_1010afc0_v24 *)((struct o_102017a0_v222 *)esi);
            ecx = t49;
            edx = t50;
        }
    }
    if (g_106643d0 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t51 = ((struct o_102017a0_v173 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x2cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t52 = (uint32_t)(*out_ecx);
        t53 = (*out_edx);
        if (t51 == 0)
        {
            ecx = t52;
            edx = t53;
            g_106643d0 = 0;
        }
        else
        {
            edx = t53;
            esi = (uintptr_t)t51;
            *out_edx = edx;
            (YkWndParty_ctor((struct o_10205500_0 *)((struct o_102017a0_v173 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t54 = (uint32_t)(*out_ecx);
            t55 = (*out_edx);
            ((struct o_102017a0_v173 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033ad20;
            ((struct o_102017a0_v173 *)esi)->a_0[0].f_1c_4 = 3u;
            g_106643d0 = (struct o_100013c0_v109 *)((struct o_102017a0_v173 *)esi);
            ecx = t54;
            edx = t55;
        }
    }
    if (g_106643d4 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t56 = ((struct o_102017a0_v173 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x2cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t57 = (uint32_t)(*out_ecx);
        t58 = (*out_edx);
        if (t56 == 0)
        {
            ecx = t57;
            edx = t58;
            g_106643d4 = 0;
        }
        else
        {
            edx = t58;
            esi = (uintptr_t)t56;
            *out_edx = edx;
            (YkWndParty_ctor((struct o_10205500_0 *)((struct o_102017a0_v173 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t59 = (uint32_t)(*out_ecx);
            t60 = (*out_edx);
            ((struct o_102017a0_v173 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033acd0;
            ((struct o_102017a0_v173 *)esi)->a_0[0].f_1c_4 = 3u;
            g_106643d4 = (struct o_1010afc0_v24 *)((struct o_102017a0_v173 *)esi);
            ecx = t59;
            edx = t60;
        }
    }
    if (g_106643d8 != 0)
    {
        eax = (uintptr_t)g_106643d8;
        goto L_10201a73;
    }
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t61 = ((struct o_102017a0_v294 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t62 = (*out_edx);
    if (t61 == 0)
    {
        eax = (uintptr_t)t61;
        goto L_10201a6d;
    }
    eax = (uintptr_t)t61;
    edx = t62;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (PartyInviteMenu_ctor((struct o_10201c90_0 *)((struct o_102017a0_v294 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    g_106643d8 = (struct o_10201d80_v94 *)t63;
    return t63;
L_10201a6d:;
    g_106643d8 = 0;
L_10201a73:;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndPartyLeader1_ctor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
