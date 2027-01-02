/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6e10 */
#define XI_TYPED
#include "sqshSuQuadMeshPrint_102b6e10.h"
#include "M4fPrint_10280d30.h"
#include "V3fPrint_10274ad0.h"
#include "sqVtxPrint_102a96e0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqshQuadPrint_102b70c0.h"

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
uintptr_t sqshSuQuadMeshPrint(uint32_t pnx_entry, void *self, struct o_102b6e10_2 *arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10003640_1 *machine_ebp, uintptr_t machine_edi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23005 l_18;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d116;
    double d123;
    double d131;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    void *t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t *t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t117;
    void *t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t124;
    uint32_t t125;
    void *t126;
    uint32_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    void *t46;
    uintptr_t t47;
    uintptr_t t48;
    void *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    void *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    void *t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    void *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    struct o_10049570_r *t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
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
    void *t90;
    uintptr_t t91;
    void *t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b6e40;
        case 2:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6e97;
        case 3:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6eb3;
        case 4:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6ee3;
        case 5:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6eea;
        case 6:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6efa;
        case 7:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6f10;
        case 8:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6f54;
        case 9:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6f61;
        case 10:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6f87;
        case 11:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102b6f9e;
        case 12:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102b6fa7;
        case 13:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6fc6;
        case 14:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b6fe2;
        case 15:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b701f;
        case 16:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102b704b;
        case 17:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102b70b1;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = arg_0xc;
    *(&l_18.f_4) = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t2 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), t1, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    l_18.f_0 = (uintptr_t)arg1;
    l_1c.f_0 = (uintptr_t)(&g_103c22dc);
    *out_ecx = t3;
    *out_edx = t4;
    {
        l_18.f_0 = (uintptr_t)arg1;
        t5 = sq_debug_printf(-32, (uintptr_t)(&g_103c22dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c22dc));
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    if (((int32_t)arg2) < 1)
    {
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
        edi = t1 + 1u;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
        edi = t1 + 1u;
    E_102b6e40:;
        *(&l_18.f_4) = edi;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_18.f_0 = arg1->f_0;
        l_1c.f_0 = (uintptr_t)(&g_103bda40);
        *out_ebx = arg2;
        *out_eax = arg1->f_0;
        *out_ecx = t8;
        *out_edx = t9;
        t10 = arg1->f_0;
        {
            l_18.f_0 = t10;
            t11 = sq_debug_printf(-32, (uintptr_t)(&g_103bda40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda40));
        }
        t12 = (uintptr_t)((void *)(*out_ecx));
        t13 = (*out_edx);
        l_20.f_0 = edi;
        *out_edx = t13;
        {
            l_1c.f_0 = (uintptr_t)(&g_103bda40);
            l_18.f_0 = l_18.f_0;
            t14 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        t16 = arg1->f_c;
        l_24.f_0 = t16;
        l_28.f_0 = (uintptr_t)(&g_103bda30);
        *out_ebx = arg2;
        *out_ecx = t16;
        *out_edx = t15;
        {
            l_24.f_0 = t16;
            t17 = sq_debug_printf(-44, (uintptr_t)(&g_103bda30), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda30));
        }
        t18 = ((void *)(*out_ecx));
        t19 = (*out_edx);
        l_2c.f_0 = edi;
        *out_ecx = (uintptr_t)t18;
        {
            l_28.f_0 = (uintptr_t)(&g_103bda30);
            l_24.f_0 = l_24.f_0;
            t20 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t21 = (*out_ecx);
        t22 = arg1->f_10;
        l_30.f_0 = t22;
        l_34.f_0 = (uintptr_t)(&g_103bda20);
        *out_ebx = arg2;
        *out_ecx = t21;
        *out_edx = t22;
        {
            l_30.f_0 = t22;
            t23 = sq_debug_printf(-56, (uintptr_t)(&g_103bda20), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda20));
        }
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        l_38.f_0 = edi;
        *out_ecx = (uintptr_t)t24;
        *out_edx = t25;
        {
            l_34.f_0 = (uintptr_t)(&g_103bda20);
            l_30.f_0 = l_30.f_0;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        l_3c.f_0 = (uintptr_t)(&arg1->p_14);
        l_40.f_0 = (uintptr_t)(&g_103c22cc);
        *out_ebx = arg2;
        *out_eax = (uintptr_t)(&arg1->p_14);
        *out_ecx = t26;
        *out_edx = t27;
        {
            l_3c.f_0 = (uintptr_t)(&arg1->p_14);
            t28 = sq_debug_printf(-68, (uintptr_t)(&g_103c22cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c22cc));
        }
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        if (((int32_t)arg2) < 2)
        {
            eax = t28;
            ecx = (uintptr_t)t29;
            edx = t30;
        }
        else
        {
            ecx = (uintptr_t)t29;
            edx = t30;
        E_102b6e97:;
            *(&l_18.f_4) = (uint32_t)((uint32_t)edi + 1u);
            l_18.f_0 = arg2;
            l_1c.f_0 = (uintptr_t)(&arg1->p_14);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_18.f_0 = arg2;
                (XI_AT(-32) V3fPrint(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg1->p_14), (uint32_t)edi + 1u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
            }
            t31 = ((void *)(*out_ecx));
            t32 = (*out_edx);
            l_20.f_0 = (uint32_t)((uint32_t)edi + 1u);
            l_24.f_0 = arg2;
            l_28.f_0 = (uintptr_t)(&arg1->p_20);
            *out_eax = (uintptr_t)(&arg1->p_20);
            *out_ecx = (uintptr_t)t31;
            *out_edx = t32;
            {
                l_24.f_0 = arg2;
                t33 = (XI_AT(-44) V3fPrint(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg1->p_20), (uint32_t)edi + 1u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
            }
            t34 = (*out_ecx);
            t35 = (*out_edx);
            eax = t33;
            ecx = t34;
            edx = t35;
        }
    E_102b6eb3:;
        *(&l_18.f_4) = edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t36 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t37 = (*out_edx);
        t38 = arg1->f_30;
        l_18.f_0 = t38;
        l_1c.f_0 = (uintptr_t)(&g_103c22bc);
        *out_ebx = arg2;
        *out_ecx = t38;
        *out_edx = t37;
        {
            l_18.f_0 = t38;
            t39 = sq_debug_printf(-32, (uintptr_t)(&g_103c22bc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c22bc));
        }
        t40 = ((void *)(*out_ecx));
        t41 = (*out_edx);
        l_20.f_0 = edi;
        *out_ecx = (uintptr_t)t40;
        {
            l_1c.f_0 = (uintptr_t)(&g_103c22bc);
            l_18.f_0 = l_18.f_0;
            t42 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t43 = (*out_ecx);
        t44 = (uintptr_t)arg1->f_34;
        l_24.f_0 = t44;
        l_28.f_0 = (uintptr_t)(&g_103c22b0);
        *out_ebx = arg2;
        *out_ecx = t43;
        *out_edx = t44;
        {
            l_24.f_0 = t44;
            t45 = sq_debug_printf(-44, (uintptr_t)(&g_103c22b0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c22b0));
        }
        t46 = ((void *)(*out_ecx));
        t47 = (*out_edx);
        if (((int32_t)arg2) < 2)
        {
            eax = t45;
            ecx = (uintptr_t)t46;
            edx = t47;
        }
        else
        {
            ecx = (uintptr_t)t46;
            edx = t47;
        E_102b6ee3:;
            if (arg1->f_34 == 0)
            {
                eax = (uintptr_t)arg1->f_34;
            E_102b6efa:;
                *(&l_18.f_4) = (uint32_t)((uint32_t)edi + 1u);
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = (uint32_t)edi + 1u;
                {
                    l_10.f_0 = l_10.f_0;
                    l_c.f_0 = l_c.f_0;
                    t51 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)edi + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t52 = (*out_ecx);
                t53 = (*out_edx);
                l_18.f_0 = (uintptr_t)(&g_103be9fc);
                *out_ebx = arg2;
                *out_ecx = t52;
                *out_edx = t53;
                {
                    *(&l_18.f_4) = *(&l_18.f_4);
                    t54 = sq_debug_printf(-28, (uintptr_t)(&g_103be9fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9fc));
                }
                t55 = ((void *)(*out_ecx));
                t56 = (*out_edx);
                eax = t54;
                ecx = (uintptr_t)t55;
                edx = t56;
            }
            else
            {
                eax = (uintptr_t)arg1->f_34;
            E_102b6eea:;
                *(&l_18.f_4) = (uint32_t)((uint32_t)edi + 1u);
                l_18.f_0 = arg2;
                l_1c.f_0 = (uintptr_t)((struct o_102aa440_13 *)eax);
                *out_eax = (uintptr_t)((struct o_102aa440_13 *)eax);
                *out_ecx = (uint32_t)edi + 1u;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t48 = ((XI_AT(-32) sqVtxPrint(0u, (void *)(*out_ecx), (struct o_102a96e0_2 *)((struct o_102aa440_13 *)eax), arg2, (uint32_t)edi + 1u, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t49 = ((void *)(*out_ecx));
                t50 = (*out_edx);
                eax = t48;
                ecx = (uintptr_t)t49;
                edx = t50;
            }
        }
    E_102b6f10:;
        *(&l_18.f_4) = edi;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t57 = (*out_ecx);
        t58 = (*out_edx);
        t59 = arg1->f_44;
        l_18.f_0 = t59;
        l_1c.f_0 = (uintptr_t)(&g_103c22a0);
        *out_ebx = arg2;
        *out_eax = t59;
        *out_ecx = t57;
        *out_edx = t58;
        {
            l_18.f_0 = t59;
            t60 = sq_debug_printf(-32, (uintptr_t)(&g_103c22a0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c22a0));
        }
        t61 = (uintptr_t)((void *)(*out_ecx));
        t62 = (*out_edx);
        l_20.f_0 = edi;
        *out_edx = t62;
        {
            l_1c.f_0 = (uintptr_t)(&g_103c22a0);
            l_18.f_0 = l_18.f_0;
            t63 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t64 = (*out_edx);
        t65 = arg1->f_48;
        l_24.f_0 = t65;
        l_28.f_0 = (uintptr_t)(&g_103c2290);
        *out_ebx = arg2;
        *out_ecx = t65;
        *out_edx = t64;
        {
            l_24.f_0 = t65;
            t66 = sq_debug_printf(-44, (uintptr_t)(&g_103c2290), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2290));
        }
        t67 = ((void *)(*out_ecx));
        t68 = (*out_edx);
        l_2c.f_0 = edi;
        *out_ecx = (uintptr_t)t67;
        {
            l_28.f_0 = (uintptr_t)(&g_103c2290);
            l_24.f_0 = l_24.f_0;
            t69 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t70 = (*out_ecx);
        t71 = arg1->f_4c;
        l_30.f_0 = t71;
        l_34.f_0 = (uintptr_t)(&g_103c2280);
        *out_ebx = arg2;
        *out_ecx = t70;
        *out_edx = t71;
        {
            l_30.f_0 = t71;
            t72 = sq_debug_printf(-56, (uintptr_t)(&g_103c2280), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2280));
        }
        t73 = (*out_ecx);
        t74 = (*out_edx);
        if (((int32_t)arg2) < 2)
        {
            eax = t72;
            ecx = t73;
            edx = t74;
        }
        else
        {
            ecx = t73;
            edx = t74;
        E_102b6f54:;
            t75 = arg1->f_48;
            arg_0xc = 0u;
            if (((int32_t)t75) <= 0)
            {
                eax = t75;
                goto L_102b6f87;
            }
            ebp = 0u;
        L_102b6f61:;
        E_102b6f61:;
            *(&l_18.f_4) = (uint32_t)((uint32_t)edi + 1u);
            l_18.f_0 = arg2;
            t76 = (struct o_10049570_r *)XI_NARROW((uint32_t)ebp + arg1->f_4c);
            l_1c.f_0 = (uintptr_t)t76;
            *out_edx = edx;
            {
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                l_4.f_0 = l_4.f_0;
                ((XI_AT(-32) sqshQuadPrint(((void *)(*out_ecx)), (struct o_102b70c0_1 *)t76, arg2, (uint32_t)edi + 1u, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t77 = (*out_edx);
            t78 = (uint32_t)arg_0xc + 1u;
            t79 = arg1->f_48;
            t80 = arg_0xc;
            arg_0xc = t78;
            if (((int32_t)((uint32_t)t80 + 1u)) < ((int32_t)t79))
            {
                ecx = t79;
                edx = t77;
                ebp = (uint32_t)ebp + 0x28u;
                goto L_102b6f61;
            }
            eax = t78;
            ecx = t79;
            edx = t77;
        }
    L_102b6f87:;
    E_102b6f87:;
        *(&l_18.f_4) = edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t81 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t82 = (*out_edx);
        t83 = arg1->f_50;
        l_18.f_0 = t83;
        l_1c.f_0 = (uintptr_t)(&g_103c2270);
        *out_ebx = arg2;
        *out_ecx = t83;
        *out_edx = t82;
        {
            l_18.f_0 = t83;
            t84 = sq_debug_printf(-32, (uintptr_t)(&g_103c2270), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2270));
        }
        t85 = ((void *)(*out_ecx));
        t86 = (*out_edx);
        eax = t84;
        ecx = (uintptr_t)t85;
        edx = t86;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
E_102b6f9e:;
    if (((int32_t)arg2) >= 2)
    {
    E_102b6fa7:;
        *(&l_18.f_4) = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = loc_10;
            l_c.f_0 = loc_c;
            t87 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t88 = (*out_ecx);
        t89 = (*out_edx);
        l_18.f_0 = (uintptr_t)(&arg1->p_54);
        l_1c.f_0 = (uintptr_t)(&g_103c2264);
        *out_ebx = arg2;
        *out_ecx = t88;
        *out_edx = t89;
        {
            l_18.f_0 = (uintptr_t)(&arg1->p_54);
            sq_debug_printf(-32, (uintptr_t)(&g_103c2264), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2264));
        }
        t90 = ((void *)(*out_ecx));
        t91 = (*out_edx);
        arg_0xc = 0x12u;
        ecx = (uintptr_t)t90;
        edx = t91;
        ebp = (uintptr_t)(&arg1->p_54);
    L_102b6fc6:;
    E_102b6fc6:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)edi + 1u);
        l_18.f_0 = arg2;
        l_1c.f_0 = (uintptr_t)((struct o_102b6e10_v580 *)ebp);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_18.f_0 = arg2;
            (XI_AT(-32) V3fPrint(0u, ((void *)(*out_ecx)), (uintptr_t)((struct o_102b6e10_v580 *)ebp), (uint32_t)edi + 1u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
        }
        t92 = ((void *)(*out_ecx));
        t93 = (*out_edx);
        t94 = (uint32_t)arg_0xc - 1u;
        t95 = arg_0xc;
        arg_0xc = t94;
        if (t95 != 1u)
        {
            ecx = (uintptr_t)t92;
            edx = t93;
            ebp = (uintptr_t)((((struct o_102b6e10_v580 *)ebp) + (1)));
            goto L_102b6fc6;
        }
        eax = t94;
        ecx = (uintptr_t)t92;
        edx = t93;
    E_102b6fe2:;
        *(&l_18.f_4) = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t96 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t97 = (*out_ecx);
        t98 = arg1->f_12c;
        l_18.f_0 = t98;
        l_1c.f_0 = (uintptr_t)(&g_103c2250);
        *out_ebx = arg2;
        *out_ecx = t97;
        *out_edx = t98;
        {
            l_18.f_0 = t98;
            t99 = sq_debug_printf(-32, (uintptr_t)(&g_103c2250), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2250));
        }
        t100 = ((void *)(*out_ecx));
        t101 = (*out_edx);
        l_20.f_0 = edi;
        *out_ecx = (uintptr_t)t100;
        *out_edx = t101;
        {
            l_1c.f_0 = (uintptr_t)(&g_103c2250);
            l_18.f_0 = l_18.f_0;
            ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t102 = (*out_ecx);
        t103 = (*out_edx);
        t104 = arg1->f_130;
        l_24.f_0 = t104;
        l_28.f_0 = (uintptr_t)(&g_103c2240);
        *out_ebx = arg2;
        *out_eax = t104;
        *out_edx = t103;
        {
            l_24.f_0 = t104;
            t105 = sq_debug_printf(-44, (uintptr_t)(&g_103c2240), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2240));
        }
        t106 = (*out_edx);
        arg_0xc = (uintptr_t)(&arg1->p_134);
        eax = t105;
        ecx = (uintptr_t)(&arg1->p_134);
        edx = t106;
        ebp = 0u;
    L_102b701f:;
    E_102b701f:;
        *(&l_18.f_4) = edi;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t107 = (*out_ecx);
        t108 = *((uint32_t *)arg_0xc);
        l_18.f_0 = t108;
        l_1c.f_0 = ebp;
        l_20.f_0 = (uintptr_t)(&g_103c2228);
        *out_ebx = arg2;
        *out_eax = t108;
        *out_edx = (uintptr_t)((uint32_t *)arg_0xc);
        t109 = (uintptr_t)((uint32_t *)arg_0xc);
        {
            l_1c.f_0 = ebp;
            t110 = sq_debug_printf(-36, (uintptr_t)(&g_103c2228), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2228));
        }
        t111 = (*out_edx);
        t112 = ((uint32_t *)arg_0xc) + (1);
        arg_0xc = (uintptr_t)t112;
        if (((int32_t)((uint32_t)ebp + 1u)) < 4)
        {
            eax = t110;
            ecx = (uintptr_t)t112;
            edx = t111;
            ebp = (uint32_t)ebp + 1u;
            goto L_102b701f;
        }
        eax = t110;
        ecx = (uintptr_t)t112;
        edx = t111;
    E_102b704b:;
        *(&l_18.f_4) = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t113 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t114 = (*out_ecx);
        t115 = (*out_edx);
        l_18.f_0 = t114;
        d116 = (double)arg1->f_144;
        *(double *)((unsigned char *)&l_18) = (double)d116;
        l_1c.f_0 = (uintptr_t)(&g_103c221c);
        *out_ebx = arg2;
        *out_ecx = t114;
        *out_edx = t115;
        {
            l_18.f_0 = (uint32_t)cow_dlo(d116);
            t117 = sq_debug_printf(-32, (uintptr_t)(&g_103c221c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c221c));
        }
        t118 = ((void *)(*out_ecx));
        t119 = (*out_edx);
        l_20.f_0 = edi;
        *out_ecx = (uintptr_t)t118;
        *out_edx = t119;
        {
            l_1c.f_0 = (uintptr_t)(&g_103c221c);
            l_18.f_0 = l_18.f_0;
            t120 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t121 = (*out_ecx);
        t122 = (*out_edx);
        d123 = (double)arg1->f_144;
        *(double *)((unsigned char *)&l_18) = (double)d123;
        l_1c.f_0 = (uintptr_t)(&g_103c220c);
        *out_ebx = arg2;
        *out_edx = t122;
        {
            l_18.f_0 = (uint32_t)cow_dlo(d123);
            sq_debug_printf(-32, (uintptr_t)(&g_103c220c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c220c));
        }
        t124 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)edi + 1u);
        l_24.f_0 = arg2;
        l_28.f_0 = (uintptr_t)(&arg1->p_148);
        *out_eax = (uint32_t)edi + 1u;
        *out_ecx = (uintptr_t)(&arg1->p_148);
        *out_edx = t124;
        {
            l_24.f_0 = arg2;
            l_1c.f_0 = (uintptr_t)(&g_103c220c);
            l_18.f_0 = l_18.f_0;
            *(&l_18.f_4) = *(&l_18.f_4);
            l_10.f_0 = l_10.f_0;
            pnx_callee_eax = (*out_eax);
            t125 = (uint32_t)((XI_AT(-44) M4fPrint(0u, (void *)(*out_ecx), (struct o_10027e90_1 *)(&arg1->p_148), (uint32_t)edi + 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t126 = ((void *)(*out_ecx));
        t127 = (uint32_t)(*out_edx);
        l_2c.f_0 = edi;
        *out_ecx = (uintptr_t)t126;
        *out_edx = t127;
        {
            l_28.f_0 = (uintptr_t)(&arg1->p_148);
            l_24.f_0 = arg2;
            t128 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t129 = (*out_ecx);
        t130 = (*out_edx);
        d131 = (double)arg1->f_188;
        *(double *)((unsigned char *)&l_18) = (double)d131;
        l_1c.f_0 = (uintptr_t)(&g_103c21fc);
        *out_ebx = arg2;
        *out_edx = t130;
        {
            l_18.f_0 = (uint32_t)cow_dlo(d131);
            t132 = sq_debug_printf(-32, (uintptr_t)(&g_103c21fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c21fc));
        }
        t133 = (*out_edx);
        eax = t132;
        edx = t133;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
E_102b70b1:;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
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
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) sqshSuQuadMeshPrint(((a0) == 0x102b6e40u ? 1u : (a0) == 0x102b6e97u ? 2u : (a0) == 0x102b6eb3u ? 3u : (a0) == 0x102b6ee3u ? 4u : (a0) == 0x102b6eeau ? 5u : (a0) == 0x102b6efau ? 6u : (a0) == 0x102b6f10u ? 7u : (a0) == 0x102b6f54u ? 8u : (a0) == 0x102b6f61u ? 9u : (a0) == 0x102b6f87u ? 10u : (a0) == 0x102b6f9eu ? 11u : (a0) == 0x102b6fa7u ? 12u : (a0) == 0x102b6fc6u ? 13u : (a0) == 0x102b6fe2u ? 14u : (a0) == 0x102b701fu ? 15u : (a0) == 0x102b704bu ? 16u : (a0) == 0x102b70b1u ? 17u : 0u), (void *)(uintptr_t)(a1), (struct o_102b6e10_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (struct o_10003640_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
