/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e060 */
#define XI_TYPED
#include "sqxfXformTDPrint_1026e060.h"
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
uintptr_t sqxfXformTDPrint(uint32_t pnx_entry, void *self, struct o_1026e060_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23005 l_18;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d26;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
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
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026e06e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e07d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e089;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e092;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e09c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0a8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0ae;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0b8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0c4;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0ca;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0dd;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0e3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0f1;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e0f9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e104;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026e107;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *(&l_18.f_4) = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026e06e:;
    l_18.f_0 = (uintptr_t)arg1;
    l_1c.f_0 = (uintptr_t)(&g_103b10d8);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)arg1;
        t4 = sq_debug_printf(-32, (uintptr_t)(&g_103b10d8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b10d8));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_1026e07d:;
    if (((int32_t)arg2) >= 1)
    {
    E_1026e089:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t7 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_1026e092:;
        l_18.f_0 = (uintptr_t)(&g_103b10cc);
        *out_ebx = arg2;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            *(&l_18.f_4) = *(&l_18.f_4);
            sq_debug_printf(-28, (uintptr_t)(&g_103b10cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b10cc));
        }
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        ecx = (uintptr_t)t10;
        edx = t11;
    E_1026e09c:;
        l_1c.f_0 = 0u;
        l_20.f_0 = arg2;
        l_24.f_0 = (uintptr_t)(&arg1->p_5c);
        *out_eax = (uintptr_t)(&arg1->p_5c);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_20.f_0 = arg2;
            t12 = (XI_AT(-40) V3fPrint(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg1->p_5c), 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
        }
        t13 = ((void *)(*out_ecx));
        t14 = (*out_edx);
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
    E_1026e0a8:;
        l_28.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t15 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_1026e0ae:;
        l_2c.f_0 = (uintptr_t)(&g_103b10c0);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_28.f_0 = l_28.f_0;
            t18 = sq_debug_printf(-48, (uintptr_t)(&g_103b10c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b10c0));
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    E_1026e0b8:;
        l_30.f_0 = 0u;
        l_34.f_0 = (uint32_t)arg2;
        l_38.f_0 = (uintptr_t)(&arg1->a_68[0]);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&arg1->a_68[0]);
        *out_edx = edx;
        {
            l_34.f_0 = (uint32_t)arg2;
            t20 = (XI_AT(-60) Sq_PrintFloat4Indented(0u, (void *)(*out_ecx), (uintptr_t)(&arg1->a_68[0]), 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
        }
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
    E_1026e0c4:;
        l_3c = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t23 = ((XI_AT(-64) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_1026e0ca:;
        d26 = (double)arg1->f_78;
        *(double *)((unsigned char *)&l_18) = (double)d26;
        l_1c.f_0 = (uintptr_t)(&g_103b10b0);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = (uint32_t)cow_dlo(d26);
            *(&l_18.f_4) = (uint32_t)cow_dhi(d26);
            t27 = sq_debug_printf(-32, (uintptr_t)(&g_103b10b0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b10b0));
        }
        t28 = ((void *)(*out_ecx));
        t29 = (*out_edx);
        eax = t27;
        ecx = (uintptr_t)t28;
        edx = t29;
    E_1026e0dd:;
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t30 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    E_1026e0e3:;
        l_24.f_0 = (uintptr_t)(&arg1->p_1c);
        l_28.f_0 = (uintptr_t)(&g_103b10a0);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_24.f_0 = (uintptr_t)(&arg1->p_1c);
            t33 = sq_debug_printf(-44, (uintptr_t)(&g_103b10a0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b10a0));
        }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    E_1026e0f1:;
        if (((int32_t)arg2) >= 2)
        {
        E_1026e0f9:;
            *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
            l_18.f_0 = arg2;
            l_1c.f_0 = (uintptr_t)(&arg1->p_1c);
            *out_eax = eax;
            *out_edx = edx;
            {
                l_18.f_0 = arg2;
                pnx_callee_eax = (*out_eax);
                t36 = ((XI_AT(-32) M4fPrint(0u, (void *)(*out_ecx), (struct o_10027e90_1 *)(&arg1->p_1c), (uint32_t)arg3 + 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
            }
            t37 = (uint32_t)(*out_edx);
            eax = t36;
            edx = t37;
        E_1026e104:;
        }
    }
E_1026e107:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTDPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) sqxfXformTDPrint(((a0) == 0x1026e06eu ? 1u : (a0) == 0x1026e07du ? 2u : (a0) == 0x1026e089u ? 3u : (a0) == 0x1026e092u ? 4u : (a0) == 0x1026e09cu ? 5u : (a0) == 0x1026e0a8u ? 6u : (a0) == 0x1026e0aeu ? 7u : (a0) == 0x1026e0b8u ? 8u : (a0) == 0x1026e0c4u ? 9u : (a0) == 0x1026e0cau ? 10u : (a0) == 0x1026e0ddu ? 11u : (a0) == 0x1026e0e3u ? 12u : (a0) == 0x1026e0f1u ? 13u : (a0) == 0x1026e0f9u ? 14u : (a0) == 0x1026e104u ? 15u : (a0) == 0x1026e107u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_1026e060_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
