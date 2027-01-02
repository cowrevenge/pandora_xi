/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290aa0 */
#define XI_TYPED
#include "sqsdGenericPrint_10290aa0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqrdMaterialPrint_102a3410.h"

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
uintptr_t sqsdGenericPrint(uint32_t pnx_entry, void *self, struct o_10290aa0_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    uint32_t l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_n23005 l_14;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d34;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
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
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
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
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10290aad;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290abc;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290acc;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290ad3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290ae1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290ae7;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290af5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290afb;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b09;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b0f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b1d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b23;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b36;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b3c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b4d;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b53;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b64;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b6f;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10290b72;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *(&l_14.f_4) = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10290aad:;
    l_14.f_0 = (uintptr_t)arg1;
    l_18.f_0 = (uintptr_t)(&g_103bacd0);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)arg1;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bacd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bacd0));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_10290abc:;
    if (((int32_t)arg2) >= 1)
    {
    E_10290acc:;
        *(&l_14.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_10290ad3:;
        t9 = arg1->f_4c;
        l_14.f_0 = t9;
        l_18.f_0 = (uintptr_t)(&g_103bacbc);
        *out_ebx = arg2;
        *out_eax = t9;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = t9;
            t10 = sq_debug_printf(-28, (uintptr_t)(&g_103bacbc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bacbc));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10290ae1:;
        l_1c = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_10290ae7:;
        t15 = arg1->f_50;
        l_20.f_0 = t15;
        l_24.f_0 = (uintptr_t)(&g_103baca8);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        {
            l_20.f_0 = t15;
            t16 = sq_debug_printf(-40, (uintptr_t)(&g_103baca8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baca8));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
    E_10290af5:;
        l_28 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t19 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
    E_10290afb:;
        t21 = arg1->f_54;
        l_2c.f_0 = t21;
        l_30.f_0 = (uintptr_t)(&g_103bac94);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        {
            l_2c.f_0 = t21;
            t22 = sq_debug_printf(-52, (uintptr_t)(&g_103bac94), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bac94));
        }
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
    E_10290b09:;
        l_34 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_10290b0f:;
        t27 = arg1->f_58;
        l_38.f_0 = t27;
        l_3c.f_0 = (uintptr_t)(&g_103bac80);
        *out_ebx = arg2;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_38.f_0 = t27;
            t28 = sq_debug_printf(-64, (uintptr_t)(&g_103bac80), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bac80));
        }
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = (uintptr_t)t29;
        edx = t30;
    E_10290b1d:;
        l_40 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t31 = ((XI_AT(-68) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
    E_10290b23:;
        d34 = (double)arg1->f_70;
        *(double *)((unsigned char *)&l_14) = (double)d34;
        l_18.f_0 = (uintptr_t)(&g_103bac6c);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = (uint32_t)cow_dlo(d34);
            *(&l_14.f_4) = (uint32_t)cow_dhi(d34);
            t35 = sq_debug_printf(-28, (uintptr_t)(&g_103bac6c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bac6c));
        }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_10290b36:;
        l_1c = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t38 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    E_10290b3c:;
        t40 = arg1->f_88;
        l_20.f_0 = t40;
        l_24.f_0 = (uintptr_t)(&g_103bac60);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t40;
        *out_edx = edx;
        {
            l_20.f_0 = t40;
            t41 = sq_debug_printf(-40, (uintptr_t)(&g_103bac60), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bac60));
        }
        t42 = ((void *)(*out_ecx));
        t43 = (*out_edx);
        eax = t41;
        ecx = (uintptr_t)t42;
        edx = t43;
    E_10290b4d:;
        l_28 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t44 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t45 = (*out_ecx);
        eax = t44;
        ecx = t45;
    E_10290b53:;
        t46 = arg1->f_b4;
        l_2c.f_0 = t46;
        l_30.f_0 = (uintptr_t)(&g_103bac48);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t46;
        {
            l_2c.f_0 = t46;
            t47 = sq_debug_printf(-52, (uintptr_t)(&g_103bac48), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bac48));
        }
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
    E_10290b64:;
        l_34 = (uint32_t)((uint32_t)arg3 + 1u);
        l_38.f_0 = arg2;
        l_3c.f_0 = (uintptr_t)(&arg1->p_14);
        *out_eax = eax;
        *out_edx = edx;
        {
            l_38.f_0 = arg2;
            pnx_callee_eax = (*out_eax);
            t50 = ((XI_AT(-64) sqrdMaterialPrint(0u, ((void *)(*out_ecx)), (struct o_1028cb50_2 *)(&arg1->p_14), (uint32_t)arg3 + 1u, (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    E_10290b6f:;
    }
E_10290b72:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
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
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdGenericPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) sqsdGenericPrint(((a0) == 0x10290aadu ? 1u : (a0) == 0x10290abcu ? 2u : (a0) == 0x10290accu ? 3u : (a0) == 0x10290ad3u ? 4u : (a0) == 0x10290ae1u ? 5u : (a0) == 0x10290ae7u ? 6u : (a0) == 0x10290af5u ? 7u : (a0) == 0x10290afbu ? 8u : (a0) == 0x10290b09u ? 9u : (a0) == 0x10290b0fu ? 10u : (a0) == 0x10290b1du ? 11u : (a0) == 0x10290b23u ? 12u : (a0) == 0x10290b36u ? 13u : (a0) == 0x10290b3cu ? 14u : (a0) == 0x10290b4du ? 15u : (a0) == 0x10290b53u ? 16u : (a0) == 0x10290b64u ? 17u : (a0) == 0x10290b6fu ? 18u : (a0) == 0x10290b72u ? 19u : 0u), (void *)(uintptr_t)(a1), (struct o_10290aa0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
