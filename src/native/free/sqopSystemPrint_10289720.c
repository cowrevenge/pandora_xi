/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289720 */
#define XI_TYPED
#include "sqopSystemPrint_10289720.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqopTrackPrint_10289bf0.h"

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
uintptr_t sqopSystemPrint(uint32_t pnx_entry, void *self, struct o_10289720_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uint32_t loc_24;
    uint32_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10003710_v59 *t30;
    uintptr_t t31;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_1028972e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_1028973d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_1028974d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10289756;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10289764;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_1028976a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10289778;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_1028977e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_1028978c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10289792;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_102897a0;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_102897a8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_102897b1;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_102897b6;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_102897c7;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_102897d5;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10 = in_edi;
        l_c.f_0 = in_esi;
        t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1028972e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)arg1;
        t4 = sq_debug_printf(-32, (uintptr_t)(&g_103b9508), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9508));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_1028973d:;
    if (((int32_t)arg2) >= 1)
    {
    E_1028974d:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10 = in_edi;
            l_c.f_0 = in_esi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_10289756:;
        t9 = arg1->f_14;
        *out_ebx = arg2;
        *out_eax = t9;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = t9;
            t10 = sq_debug_printf(-32, (uintptr_t)(&g_103b94f0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b94f0));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_18 = t9;
    E_10289764:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_1c.f_0 = (uintptr_t)(&g_103b94f0);
            l_18.f_0 = loc_18;
            t13 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_1028976a:;
        t15 = arg1->f_18;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        {
            l_24.f_0 = t15;
            t16 = sq_debug_printf(-44, (uintptr_t)(&g_103b94dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b94dc));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
        loc_24 = t15;
    E_10289778:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_28.f_0 = (uintptr_t)(&g_103b94dc);
            l_24.f_0 = loc_24;
            t19 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
    E_1028977e:;
        t21 = arg1->f_1c;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        {
            l_30.f_0 = t21;
            t22 = sq_debug_printf(-56, (uintptr_t)(&g_103b94c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b94c8));
        }
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
        loc_30 = t21;
    E_1028978c:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_34.f_0 = (uintptr_t)(&g_103b94c8);
            l_30.f_0 = loc_30;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_10289792:;
        t27 = arg1->f_20;
        *out_ebx = arg2;
        *out_eax = t27;
        *out_edx = edx;
        {
            l_3c.f_0 = t27;
            t28 = sq_debug_printf(-68, (uintptr_t)(&g_103b94b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b94b4));
        }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    E_102897a0:;
        if (((int32_t)arg2) >= 2)
        {
        E_102897a8:;
            if (((int32_t)arg1->f_1c) <= 0)
            {
                eax = arg1->f_1c;
            }
            else
            {
                eax = arg1->f_1c;
            E_102897b1:;
                ebx = 0u;
                edi = 0u;
            L_102897b6:;
            E_102897b6:;
                t30 = (struct o_10003710_v59 *)XI_NARROW(edi + arg1->f_24);
                *out_edx = (uintptr_t)t30;
                {
                    l_10 = in_edi;
                    l_c.f_0 = in_esi;
                    l_8.f_0 = in_ebp;
                    l_4.f_0 = in_ebx;
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    ((XI_AT(-32) sqopTrackPrint(0u, ((void *)(*out_ecx)), (struct o_10289bf0_2 *)t30, arg2, (uint32_t)arg3 + 4u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t31 = (*out_edx);
                edx = t31;
            E_102897c7:;
                if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_1c))
                {
                    eax = arg1->f_1c;
                    ebx = ebx + 1u;
                    edi = edi + 0x10u;
                    goto L_102897b6;
                }
                eax = arg1->f_1c;
            }
        }
    }
E_102897d5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_1c
#undef l_24
#undef l_28
#undef l_30
#undef l_34
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopSystemPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) sqopSystemPrint(((a0) == 0x1028972eu ? 1u : (a0) == 0x1028973du ? 2u : (a0) == 0x1028974du ? 3u : (a0) == 0x10289756u ? 4u : (a0) == 0x10289764u ? 5u : (a0) == 0x1028976au ? 6u : (a0) == 0x10289778u ? 7u : (a0) == 0x1028977eu ? 8u : (a0) == 0x1028978cu ? 9u : (a0) == 0x10289792u ? 10u : (a0) == 0x102897a0u ? 11u : (a0) == 0x102897a8u ? 12u : (a0) == 0x102897b1u ? 13u : (a0) == 0x102897b6u ? 14u : (a0) == 0x102897c7u ? 15u : (a0) == 0x102897d5u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_10289720_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
