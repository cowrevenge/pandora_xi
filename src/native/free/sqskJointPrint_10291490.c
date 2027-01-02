/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291490 */
#define XI_TYPED
#include "sqskJointPrint_10291490.h"
#include "M4fPrint_10280d30.h"
#include "Sq_PrintFloat4Indented_1027b4a0.h"
#include "V3fPrint_10274ad0.h"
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
void sqskJointPrint(uint32_t pnx_entry, void *self, struct o_10291490_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    uint32_t l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    uint32_t l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    uint32_t l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23005 l_18;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d46;
    double d53;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t54;
    void *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1029149d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_102914ac;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_102914bb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_102914c4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102914ce;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102914db;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102914e1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102914eb;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102914f7;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102914fd;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291507;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291513;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291519;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291523;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1029152f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291538;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291557;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1029155d;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291573;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10291579;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1029158f;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10291595;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102915a3;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102915ac;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102915b1;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102915bc;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102915bf;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029149d:;
    *(&l_18.f_4) = (uintptr_t)arg1;
    l_18.f_0 = (uintptr_t)(&g_103baf24);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        *(&l_18.f_4) = (uintptr_t)arg1;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103baf24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baf24));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102914ac:;
    if (arg2 == 0)
    {
        edi = in_edi;
    }
    else
    {
    E_102914bb:;
        if (arg2 == 3u)
        {
            edi = in_edi;
        }
        else
        {
        E_102914c4:;
            l_10.f_0 = in_edi;
            *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            ecx = t7;
            edx = t8;
        E_102914ce:;
            l_18.f_0 = arg1->f_0;
            l_1c.f_0 = (uintptr_t)(&g_103b41dc);
            *out_ebx = arg2;
            *out_eax = arg1->f_0;
            *out_ecx = ecx;
            *out_edx = edx;
            t9 = arg1->f_0;
            {
                l_18.f_0 = t9;
                t10 = sq_debug_printf(-32, (uintptr_t)(&g_103b41dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
            }
            t11 = ((void *)(*out_ecx));
            t12 = (*out_edx);
            eax = t10;
            ecx = (uintptr_t)t11;
            edx = t12;
        E_102914db:;
            l_20 = (uint32_t)((uint32_t)arg3 + 1u);
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t13 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
        E_102914e1:;
            l_24.f_0 = (uintptr_t)(&g_103baf14);
            *out_ebx = arg2;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_20 = l_20;
                t16 = sq_debug_printf(-40, (uintptr_t)(&g_103baf14), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baf14));
            }
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        E_102914eb:;
            l_28.f_0 = 0u;
            l_2c.f_0 = arg2;
            l_30.f_0 = (uintptr_t)(&arg1->p_5c);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&arg1->p_5c);
            *out_edx = edx;
            {
                l_2c.f_0 = arg2;
                t18 = (XI_AT(-52) V3fPrint(0u, (void *)((struct o_10003640_1 *)(*out_ecx)), (uintptr_t)(&arg1->p_5c), 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
            }
            t19 = ((void *)(*out_ecx));
            t20 = (*out_edx);
            eax = t18;
            ecx = (uintptr_t)t19;
            edx = t20;
        E_102914f7:;
            l_34 = (uint32_t)((uint32_t)arg3 + 1u);
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t21 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            eax = t21;
            ecx = t22;
            edx = t23;
        E_102914fd:;
            l_38.f_0 = (uintptr_t)(&g_103baf08);
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            {
                l_34 = l_34;
                t24 = sq_debug_printf(-60, (uintptr_t)(&g_103baf08), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baf08));
            }
            t25 = ((void *)(*out_ecx));
            eax = t24;
            ecx = (uintptr_t)t25;
        E_10291507:;
            l_3c.f_0 = 0u;
            l_40.f_0 = arg2;
            l_44.f_0 = (uintptr_t)(&arg1->a_68[0]);
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uintptr_t)(&arg1->a_68[0]);
            {
                l_40.f_0 = arg2;
                t26 = (XI_AT(-72) Sq_PrintFloat4Indented(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg1->a_68[0]), 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
            }
            t27 = ((void *)(*out_ecx));
            t28 = (*out_edx);
            eax = t26;
            ecx = (uintptr_t)t27;
            edx = t28;
        E_10291513:;
            l_48 = (uint32_t)((uint32_t)arg3 + 1u);
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t29 = ((XI_AT(-76) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
        E_10291519:;
            l_4c.f_0 = (uintptr_t)(&g_103baefc);
            *out_ebx = arg2;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_48 = l_48;
                sq_debug_printf(-80, (uintptr_t)(&g_103baefc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baefc));
            }
            t32 = ((void *)(*out_ecx));
            t33 = (*out_edx);
            ecx = (uintptr_t)t32;
            edx = t33;
        E_10291523:;
            l_50.f_0 = 0u;
            l_54.f_0 = arg2;
            l_58.f_0 = (uintptr_t)(&arg1->p_78);
            *out_eax = (uintptr_t)(&arg1->p_78);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_54.f_0 = arg2;
                t34 = (XI_AT(-92) V3fPrint(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg1->p_78), 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
            }
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
        E_1029152f:;
            *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        E_10291538:;
            t37 = arg1->f_8c;
            l_18.f_0 = t37;
            t38 = arg1->f_88;
            l_1c.f_0 = t38;
            t39 = arg1->f_84;
            l_20 = t39;
            l_24.f_0 = (uintptr_t)(&g_103baeec);
            *out_ebx = arg2;
            *out_eax = t39;
            *out_ecx = t37;
            *out_edx = t38;
            {
                l_20 = t39;
                l_1c.f_0 = t38;
                l_18.f_0 = t37;
                t40 = sq_debug_printf(-40, (uintptr_t)(&g_103baeec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baeec));
            }
            t41 = ((void *)(*out_ecx));
            t42 = (*out_edx);
            eax = t40;
            ecx = (uintptr_t)t41;
            edx = t42;
        E_10291557:;
            l_28.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t43 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t44 = (*out_ecx);
            t45 = (*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
        E_1029155d:;
            d46 = (double)arg1->f_94;
            *(double *)((unsigned char *)&l_18) = (double)d46;
            l_1c.f_0 = (uintptr_t)(&g_103baee0);
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_18.f_0 = (uint32_t)cow_dlo(d46);
                *(&l_18.f_4) = (uint32_t)cow_dhi(d46);
                t47 = sq_debug_printf(-32, (uintptr_t)(&g_103baee0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baee0));
            }
            t48 = ((void *)(*out_ecx));
            t49 = (*out_edx);
            eax = t47;
            ecx = (uintptr_t)t48;
            edx = t49;
        E_10291573:;
            l_20 = (uint32_t)((uint32_t)arg3 + 1u);
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t50 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
        E_10291579:;
            d53 = (double)arg1->f_98;
            *(double *)((unsigned char *)&l_18) = (double)d53;
            l_1c.f_0 = (uintptr_t)(&g_103baed0);
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_18.f_0 = (uint32_t)cow_dlo(d53);
                *(&l_18.f_4) = (uint32_t)cow_dhi(d53);
                t54 = sq_debug_printf(-32, (uintptr_t)(&g_103baed0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baed0));
            }
            t55 = ((void *)(*out_ecx));
            t56 = (*out_edx);
            eax = t54;
            ecx = (uintptr_t)t55;
            edx = t56;
        E_1029158f:;
            l_20 = (uint32_t)((uint32_t)arg3 + 1u);
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t57 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t58 = (*out_ecx);
            t59 = (*out_edx);
            eax = t57;
            ecx = t58;
            edx = t59;
        E_10291595:;
            l_24.f_0 = (uintptr_t)(&arg1->p_1c);
            l_28.f_0 = (uintptr_t)(&g_103baec0);
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_24.f_0 = (uintptr_t)(&arg1->p_1c);
                t60 = sq_debug_printf(-44, (uintptr_t)(&g_103baec0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baec0));
            }
            t61 = (*out_ecx);
            t62 = (*out_edx);
            eax = t60;
            ecx = t61;
            edx = t62;
        E_102915a3:;
            if (arg2 == 1u)
            {
                edi = l_10.f_0;
            }
            else
            {
                edi = l_10.f_0;
            E_102915ac:;
                if (arg2 != 4u)
                {
                E_102915b1:;
                    l_10.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
                    *(&l_18.f_4) = arg2;
                    l_18.f_0 = (uintptr_t)(&arg1->p_1c);
                    {
                        *(&l_18.f_4) = arg2;
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-28) M4fPrint(0u, (void *)(*out_ecx), (struct o_10027e90_1 *)(&arg1->p_1c), (uint32_t)arg3 + 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
                    }
                E_102915bc:;
                }
            }
        }
    }
E_102915bf:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = edi;
    *out_ebp = l_8.f_0;
    return;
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
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskJointPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqskJointPrint(((a0) == 0x1029149du ? 1u : (a0) == 0x102914acu ? 2u : (a0) == 0x102914bbu ? 3u : (a0) == 0x102914c4u ? 4u : (a0) == 0x102914ceu ? 5u : (a0) == 0x102914dbu ? 6u : (a0) == 0x102914e1u ? 7u : (a0) == 0x102914ebu ? 8u : (a0) == 0x102914f7u ? 9u : (a0) == 0x102914fdu ? 10u : (a0) == 0x10291507u ? 11u : (a0) == 0x10291513u ? 12u : (a0) == 0x10291519u ? 13u : (a0) == 0x10291523u ? 14u : (a0) == 0x1029152fu ? 15u : (a0) == 0x10291538u ? 16u : (a0) == 0x10291557u ? 17u : (a0) == 0x1029155du ? 18u : (a0) == 0x10291573u ? 19u : (a0) == 0x10291579u ? 20u : (a0) == 0x1029158fu ? 21u : (a0) == 0x10291595u ? 22u : (a0) == 0x102915a3u ? 23u : (a0) == 0x102915acu ? 24u : (a0) == 0x102915b1u ? 25u : (a0) == 0x102915bcu ? 26u : (a0) == 0x102915bfu ? 27u : 0u), (void *)(uintptr_t)(a1), (struct o_10291490_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
