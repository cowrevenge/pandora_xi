/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291c80 */
#define XI_TYPED
#include "sqhiNode_Dump_10291c80.h"
#include "M4fPrint_10280d30.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqhiNode_Dump_10291c80(void *self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uint32_t in_ebp, struct o_10291c80_6 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_48;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    void *t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    void *t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    void *t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    void *t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    void *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    void *t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    void *t72;
    uintptr_t t73;
    void *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    void *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    void *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    void *t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    void *t98;
    uintptr_t t99;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg_0xc, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)arg_0x4;
        t4 = sq_debug_printf(-32, (uintptr_t)(&g_103bb090), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb090));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    if (arg_0x8 != 0)
    {
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
        *out_ebx = arg_0x8;
        *out_eax = arg_0x4->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = arg_0x4->f_0;
        {
            l_18.f_0 = t9;
            t10 = sq_debug_printf(-32, (uintptr_t)(&g_103bb07c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb07c));
        }
        t11 = (uintptr_t)((void *)(*out_ecx));
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_18 = t9;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_1c.f_0 = (uintptr_t)(&g_103bb07c);
            l_18.f_0 = loc_18;
            t13 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
        t15 = arg_0x4->f_1c;
        *out_ebx = arg_0x8;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        {
            l_24.f_0 = t15;
            t16 = sq_debug_printf(-44, (uintptr_t)(&g_103bb068), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb068));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
        loc_24 = t15;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_28.f_0 = (uintptr_t)(&g_103bb068);
            l_24.f_0 = loc_24;
            t19 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
        t21 = arg_0x4->f_20;
        *out_ebx = arg_0x8;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        {
            l_30.f_0 = t21;
            t22 = sq_debug_printf(-56, (uintptr_t)(&g_103bb054), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb054));
        }
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
        loc_30 = t21;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_34.f_0 = (uintptr_t)(&g_103bb054);
            l_30.f_0 = loc_30;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
        t27 = arg_0x4->f_74;
        *out_ebx = arg_0x8;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_3c.f_0 = t27;
            t28 = sq_debug_printf(-68, (uintptr_t)(&g_103bb040), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb040));
        }
        t29 = (uintptr_t)((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
        loc_3c = t27;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_40.f_0 = (uintptr_t)(&g_103bb040);
            l_3c.f_0 = loc_3c;
            t31 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
        t33 = arg_0x4->f_68;
        *out_ebx = arg_0x8;
        *out_eax = eax;
        *out_ecx = t33;
        *out_edx = edx;
        {
            l_48.f_0 = t33;
            t34 = sq_debug_printf(-80, (uintptr_t)(&g_103bb02c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb02c));
        }
        t35 = ((void *)(*out_ecx));
        t36 = (*out_edx);
        eax = t34;
        ecx = (uintptr_t)t35;
        edx = t36;
        loc_48 = t33;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_4c.f_0 = (uintptr_t)(&g_103bb02c);
            l_48.f_0 = loc_48;
            t37 = ((XI_AT(-84) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t38 = (*out_ecx);
        eax = t37;
        ecx = t38;
        t39 = arg_0x4->f_6c;
        *out_ebx = arg_0x8;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t39;
        {
            l_14.f_0 = t39;
            t40 = sq_debug_printf(-28, (uintptr_t)(&g_103bb018), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb018));
        }
        t41 = ((void *)(*out_ecx));
        t42 = (*out_edx);
        eax = t40;
        ecx = (uintptr_t)t41;
        edx = t42;
        loc_14 = t39;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_18.f_0 = (uintptr_t)(&g_103bb018);
            l_14.f_0 = loc_14;
            ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t43 = (*out_ecx);
        t44 = (*out_edx);
        ecx = t43;
        edx = t44;
        t45 = arg_0x4->f_70;
        *out_ebx = arg_0x8;
        *out_eax = t45;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_20.f_0 = t45;
            t46 = sq_debug_printf(-40, (uintptr_t)(&g_103bb004), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb004));
        }
        t47 = ((void *)(*out_ecx));
        t48 = (*out_edx);
        eax = t46;
        ecx = (uintptr_t)t47;
        edx = t48;
        loc_20 = t45;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_24.f_0 = (uintptr_t)(&g_103bb004);
            l_20.f_0 = loc_20;
            t49 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t50 = (*out_ecx);
        t51 = (*out_edx);
        eax = t49;
        ecx = t50;
        edx = t51;
        *out_ebx = arg_0x8;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_2c.f_0 = (uintptr_t)(&arg_0x4->p_24);
            t52 = sq_debug_printf(-52, (uintptr_t)(&g_103baff0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baff0));
        }
        t53 = (uintptr_t)((void *)(*out_ecx));
        t54 = (*out_edx);
        eax = t52;
        ecx = t53;
        edx = t54;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_30.f_0 = (uintptr_t)(&g_103baff0);
            l_2c.f_0 = (uintptr_t)(&arg_0x4->p_24);
            t55 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
        t57 = (uintptr_t)arg_0x4->f_64;
        *out_ebx = arg_0x8;
        *out_eax = eax;
        *out_ecx = t57;
        *out_edx = edx;
        {
            l_38.f_0 = t57;
            t58 = sq_debug_printf(-64, (uintptr_t)(&g_103bafdc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bafdc));
        }
        t59 = ((void *)(*out_ecx));
        t60 = (*out_edx);
        eax = t58;
        ecx = (uintptr_t)t59;
        edx = t60;
        if (arg_0x8 != 1u)
        {
            if (arg_0x8 == 2u)
            {
                goto L_10291d80;
            }
            if (arg_0x8 == 5u)
            {
                goto L_10291d80;
            }
            if (arg_0x8 != 6u)
            {
                goto L_10291dd9;
            }
        L_10291d80:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                t61 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t62 = (*out_ecx);
            t63 = (*out_edx);
            eax = t61;
            ecx = t62;
            edx = t63;
            *out_ebx = arg_0x8;
            *out_eax = eax;
            *out_ecx = ecx;
            {
                l_18.f_0 = (uintptr_t)(&arg_0x4->p_24);
                t64 = sq_debug_printf(-32, (uintptr_t)(&g_103bafc4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bafc4));
            }
            t65 = (*out_ecx);
            eax = t64;
            ecx = t65;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)arg_0xc + 2u;
            {
                l_24.f_0 = arg_0x8;
                l_1c.f_0 = (uintptr_t)(&g_103bafc4);
                l_18.f_0 = (uintptr_t)(&arg_0x4->p_24);
                l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                l_10.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t66 = (uint32_t)((XI_AT(-44) M4fPrint(0u, (void *)(*out_ecx), (struct o_10027e90_1 *)(&arg_0x4->p_24), (uint32_t)arg_0xc + 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t67 = ((void *)(*out_ecx));
            t68 = (uint32_t)(*out_edx);
            eax = t66;
            ecx = (uintptr_t)t67;
            edx = t68;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uint32_t)edx;
            {
                l_28.f_0 = (uintptr_t)(&arg_0x4->p_24);
                l_24.f_0 = arg_0x8;
                t69 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t70 = (*out_ecx);
            t71 = (*out_edx);
            eax = t69;
            ecx = t70;
            edx = t71;
            *out_ebx = arg_0x8;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_2c.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                sq_debug_printf(-52, (uintptr_t)(&g_103bafb4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bafb4));
            }
            t72 = ((void *)(*out_ecx));
            t73 = (*out_edx);
            ecx = (uintptr_t)t72;
            edx = t73;
            if (arg_0x4->f_64 == 0)
            {
                eax = (uintptr_t)arg_0x4->f_64;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_10.f_0 = in_edi;
                    l_c.f_0 = in_esi;
                    t76 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t77 = (*out_ecx);
                t78 = (*out_edx);
                eax = t76;
                ecx = t77;
                edx = t78;
                *out_ebx = arg_0x8;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    sq_debug_printf(-28, (uintptr_t)(&g_103bafac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bafac));
                }
                t79 = ((void *)(*out_ecx));
                t80 = (*out_edx);
                ecx = (uintptr_t)t79;
                edx = t80;
            }
            else
            {
                eax = (uintptr_t)arg_0x4->f_64;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)((struct o_10278010_13 *)eax), arg_0x8, (uint32_t)arg_0xc + 1u, (*out_edx), out_ecx, out_edx));
                t74 = ((void *)(*out_ecx));
                t75 = (*out_edx);
                ecx = (uintptr_t)t74;
                edx = t75;
            }
        L_10291dd9:;
            if (arg_0x8 == 4u)
            {
                goto L_10291dec;
            }
            if (arg_0x8 == 5u)
            {
                goto L_10291dec;
            }
            if (arg_0x8 != 6u)
            {
                goto L_10291e84;
            }
        L_10291dec:;
            if (arg_0x4->f_6c != 0)
            {
                eax = arg_0x4->f_6c;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_10.f_0 = in_edi;
                    l_c.f_0 = in_esi;
                    t81 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t82 = (*out_ecx);
                t83 = (*out_edx);
                eax = t81;
                ecx = t82;
                edx = t83;
                *out_ebx = arg_0x8;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    t84 = sq_debug_printf(-28, (uintptr_t)(&g_103bafa0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bafa0));
                }
                t85 = ((void *)(*out_ecx));
                t86 = (*out_edx);
                eax = t84;
                ecx = (uintptr_t)t85;
                edx = t86;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_18.f_0 = (uintptr_t)(&g_103bafa0);
                    l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    t87 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t88 = (*out_ecx);
                t89 = (*out_edx);
                eax = t87;
                ecx = t88;
                edx = t89;
                *out_ebx = arg_0x8;
                *out_edx = edx;
                {
                    l_1c.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    sq_debug_printf(-36, (uintptr_t)(&g_103ba878), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
                }
                t90 = (*out_edx);
                edx = t90;
                t91 = arg_0x4->f_6c;
                *out_eax = (uint32_t)arg_0xc + 4u;
                *out_ecx = t91;
                *out_edx = edx;
                {
                    l_20.f_0 = (uintptr_t)(&g_103ba878);
                    l_1c.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    l_18.f_0 = (uintptr_t)(&g_103bafa0);
                    l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    l_10.f_0 = in_edi;
                    l_c.f_0 = in_esi;
                    t92 = ((XI_AT(-48) sqhiNode_Dump_10291c80((void *)(*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (uint32_t)(*out_ebp), (struct o_10291c80_6 *)t91, arg_0x8, (uint32_t)arg_0xc + 4u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
                }
                t93 = ((void *)(*out_ecx));
                t94 = (*out_edx);
                eax = t92;
                ecx = (uintptr_t)t93;
                edx = t94;
                loc_2c = t91;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_2c.f_0 = loc_2c;
                    l_28.f_0 = arg_0x8;
                    t95 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t96 = (*out_ecx);
                t97 = (*out_edx);
                eax = t95;
                ecx = t96;
                edx = t97;
                *out_ebx = arg_0x8;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_30.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    sq_debug_printf(-56, (uintptr_t)(&g_103b3238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
                }
                t98 = ((void *)(*out_ecx));
                t99 = (*out_edx);
                ecx = (uintptr_t)t98;
                edx = t99;
            }
            if (arg_0x4->f_70 != 0)
            {
                eax = arg_0x4->f_70;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_10.f_0 = in_edi;
                    l_c.f_0 = in_esi;
                    t100 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t101 = (*out_ecx);
                t102 = (*out_edx);
                eax = t100;
                ecx = t101;
                edx = t102;
                *out_ebx = arg_0x8;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    t103 = sq_debug_printf(-28, (uintptr_t)(&g_103baf94), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baf94));
                }
                t104 = ((void *)(*out_ecx));
                t105 = (*out_edx);
                eax = t103;
                ecx = (uintptr_t)t104;
                edx = t105;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_18.f_0 = (uintptr_t)(&g_103baf94);
                    l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    t106 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t107 = (*out_ecx);
                t108 = (*out_edx);
                eax = t106;
                ecx = t107;
                edx = t108;
                *out_ebx = arg_0x8;
                *out_ecx = ecx;
                {
                    l_1c.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    sq_debug_printf(-36, (uintptr_t)(&g_103ba878), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
                }
                t109 = ((void *)(*out_ecx));
                ecx = (uintptr_t)t109;
                t110 = arg_0x4->f_70;
                *out_eax = t110;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = (uint32_t)arg_0xc + 4u;
                {
                    l_20.f_0 = (uintptr_t)(&g_103ba878);
                    l_1c.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    l_18.f_0 = (uintptr_t)(&g_103baf94);
                    l_14.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    l_10.f_0 = in_edi;
                    l_c.f_0 = in_esi;
                    t111 = ((XI_AT(-48) sqhiNode_Dump_10291c80(((void *)(*out_ecx)), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (uint32_t)(*out_ebp), (struct o_10291c80_6 *)t110, arg_0x8, (uint32_t)arg_0xc + 4u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
                }
                t112 = ((void *)(*out_ecx));
                t113 = (*out_edx);
                eax = t111;
                ecx = (uintptr_t)t112;
                edx = t113;
                loc_2c = t110;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_2c.f_0 = loc_2c;
                    l_28.f_0 = arg_0x8;
                    t114 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg_0xc + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t115 = (*out_ecx);
                t116 = (*out_edx);
                eax = t114;
                ecx = t115;
                edx = t116;
                *out_ebx = arg_0x8;
                {
                    l_30.f_0 = (uint32_t)((uint32_t)arg_0xc + 1u);
                    sq_debug_printf(-56, (uintptr_t)(&g_103b3238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
                }
            }
        }
    }
L_10291e84:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_48
#undef l_4c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqhiNode_Dump_10291c80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) sqhiNode_Dump_10291c80((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10291c80_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
