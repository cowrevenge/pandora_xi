/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102985c0 */
#define XI_TYPED
#include "sqimImagePrint_102985c0.h"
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
uintptr_t sqimImagePrint(uint32_t pnx_entry, void *self, struct o_102985c0_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    void *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    void *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102985cc;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102985db;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102985eb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102985f2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298602;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029860c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298612;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298615;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298623;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298629;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298637;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029863d;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029864b;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298651;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029865f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298665;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298673;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298679;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298688;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029868d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10298699;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029869f;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986af;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986b4;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986bf;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986c5;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986d3;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986d9;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986e7;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102986ea;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102985cc:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-24, (uintptr_t)(&g_103bbda0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbda0));
    }
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    ecx = (uintptr_t)t4;
    edx = t5;
E_102985db:;
    if (((int32_t)arg2) < 1)
    {
        eax = arg2;
    }
    else
    {
    E_102985eb:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    E_102985f2:;
        t8 = arg1->f_14;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = t8;
            sq_debug_printf(-24, (uintptr_t)(&g_103bbd90), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd90));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    E_10298602:;
        if (arg1->f_18 == 0u)
        {
            eax = arg1->f_18;
        }
        else
        {
            eax = arg1->f_18;
        E_1029860c:;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t11 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        E_10298612:;
        }
    E_10298615:;
        t13 = arg1->f_18;
        *out_eax = eax;
        *out_ecx = t13;
        *out_edx = edx;
        {
            l_c.f_0 = t13;
            t14 = sq_debug_printf(-20, (uintptr_t)(&g_103bbd84), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd84));
        }
        t15 = ((void *)(*out_ecx));
        t16 = (*out_edx);
        eax = t14;
        ecx = (uintptr_t)t15;
        edx = t16;
    E_10298623:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t17 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t18 = (*out_ecx);
        eax = t17;
        ecx = t18;
    E_10298629:;
        t19 = arg1->f_1c;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t19;
        {
            l_18.f_0 = t19;
            t20 = sq_debug_printf(-32, (uintptr_t)(&g_103bbd78), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd78));
        }
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
    E_10298637:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
    E_1029863d:;
        t25 = arg1->f_20;
        *out_eax = t25;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_24.f_0 = t25;
            t26 = sq_debug_printf(-44, (uintptr_t)(&g_103bbd6c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd6c));
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_1029864b:;
        *out_eax = eax;
        *out_edx = edx;
        t29 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_10298651:;
        t31 = arg1->f_24;
        *out_eax = eax;
        *out_ecx = t31;
        *out_edx = edx;
        {
            l_30.f_0 = t31;
            t32 = sq_debug_printf(-56, (uintptr_t)(&g_103bbd60), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd60));
        }
        t33 = ((void *)(*out_ecx));
        t34 = (*out_edx);
        eax = t32;
        ecx = (uintptr_t)t33;
        edx = t34;
    E_1029865f:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t35 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t36 = (*out_ecx);
        eax = t35;
        ecx = t36;
    E_10298665:;
        t37 = arg1->f_28;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t37;
        {
            l_3c.f_0 = t37;
            t38 = sq_debug_printf(-68, (uintptr_t)(&g_103bbd54), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd54));
        }
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    E_10298673:;
        *out_edx = edx;
        ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t41 = (*out_edx);
        edx = t41;
    E_10298679:;
        if (arg1->f_2c == 0u)
        {
            eax = arg1->f_2c;
            ecx = (uintptr_t)(&g_103bbd3c);
        }
        else
        {
            eax = arg1->f_2c;
        E_10298688:;
            ecx = (uintptr_t)(&g_103bbd24);
        }
    E_1029868d:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = eax;
            l_c.f_0 = ecx;
            t42 = sq_debug_printf(-24, (uintptr_t)(&g_103bbd0c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbd0c));
        }
        t43 = ((void *)(*out_ecx));
        t44 = (*out_edx);
        eax = t42;
        ecx = (uintptr_t)t43;
        edx = t44;
    E_10298699:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        ecx = t45;
        edx = t46;
    E_1029869f:;
        if (arg1->f_30 == 3u)
        {
            eax = (uintptr_t)(&g_103bbd08);
        }
        else
        {
        E_102986af:;
            eax = (uintptr_t)(&g_103bbd00);
        }
    E_102986b4:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = eax;
            t47 = sq_debug_printf(-20, (uintptr_t)(&g_103bbcf0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbcf0));
        }
        t48 = ((void *)(*out_ecx));
        t49 = (*out_edx);
        eax = t47;
        ecx = (uintptr_t)t48;
        edx = t49;
    E_102986bf:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        ecx = t50;
        edx = t51;
    E_102986c5:;
        t52 = arg1->f_34;
        *out_eax = t52;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = t52;
            t53 = sq_debug_printf(-32, (uintptr_t)(&g_103bbce0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbce0));
        }
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
    E_102986d3:;
        *out_eax = eax;
        *out_edx = edx;
        t56 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
    E_102986d9:;
        t58 = arg1->f_38;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_24.f_0 = t58;
            t59 = sq_debug_printf(-44, (uintptr_t)(&g_103bbcd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbcd0));
        }
        t60 = (*out_edx);
        eax = t59;
        edx = t60;
    E_102986e7:;
    }
E_102986ea:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_24
#undef l_30
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimImagePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) sqimImagePrint(((a0) == 0x102985ccu ? 1u : (a0) == 0x102985dbu ? 2u : (a0) == 0x102985ebu ? 3u : (a0) == 0x102985f2u ? 4u : (a0) == 0x10298602u ? 5u : (a0) == 0x1029860cu ? 6u : (a0) == 0x10298612u ? 7u : (a0) == 0x10298615u ? 8u : (a0) == 0x10298623u ? 9u : (a0) == 0x10298629u ? 10u : (a0) == 0x10298637u ? 11u : (a0) == 0x1029863du ? 12u : (a0) == 0x1029864bu ? 13u : (a0) == 0x10298651u ? 14u : (a0) == 0x1029865fu ? 15u : (a0) == 0x10298665u ? 16u : (a0) == 0x10298673u ? 17u : (a0) == 0x10298679u ? 18u : (a0) == 0x10298688u ? 19u : (a0) == 0x1029868du ? 20u : (a0) == 0x10298699u ? 21u : (a0) == 0x1029869fu ? 22u : (a0) == 0x102986afu ? 23u : (a0) == 0x102986b4u ? 24u : (a0) == 0x102986bfu ? 25u : (a0) == 0x102986c5u ? 26u : (a0) == 0x102986d3u ? 27u : (a0) == 0x102986d9u ? 28u : (a0) == 0x102986e7u ? 29u : (a0) == 0x102986eau ? 30u : 0u), (void *)(uintptr_t)(a1), (struct o_102985c0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
