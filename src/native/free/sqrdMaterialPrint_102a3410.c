/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3410 */
#define XI_TYPED
#include "sqrdMaterialPrint_102a3410.h"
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
void sqrdMaterialPrint(uint32_t pnx_entry, void *self, struct o_1028cb50_2 *arg1, uintptr_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d19;
    double d26;
    double d33;
    double d40;
    double d53;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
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
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a341c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a342b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a3431;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a3451;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a3457;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a346a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a3470;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a3483;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a3489;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a349c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a34a2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a34b5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a34bb;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a34cb;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a34d1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a34e4;
        default:
            break;
    }
E_102a3410:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a341c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-24, (uintptr_t)(&g_103bd718), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd718));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102a342b:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102a3431:;
    d10 = (double)arg1->f_1c;
    d11 = (double)arg1->f_18;
    d12 = (double)arg1->f_14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = sq_debug_printf(-40, (uintptr_t)(&g_103bd704), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd704));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
E_102a3451:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t16 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_102a3457:;
    d19 = (double)arg1->f_20;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = sq_debug_printf(-24, (uintptr_t)(&g_103bd6f4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd6f4));
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    eax = t20;
    ecx = (uintptr_t)t21;
    edx = t22;
E_102a346a:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t23 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102a3470:;
    d26 = (double)arg1->f_24;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = sq_debug_printf(-24, (uintptr_t)(&g_103bd6e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd6e4));
    t28 = ((void *)(*out_ecx));
    t29 = (*out_edx);
    eax = t27;
    ecx = (uintptr_t)t28;
    edx = t29;
E_102a3483:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t30 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_102a3489:;
    d33 = (double)arg1->f_28;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t34 = sq_debug_printf(-24, (uintptr_t)(&g_103bd6d4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd6d4));
    t35 = ((void *)(*out_ecx));
    t36 = (*out_edx);
    eax = t34;
    ecx = (uintptr_t)t35;
    edx = t36;
E_102a349c:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t37 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_102a34a2:;
    d40 = (double)arg1->f_2c;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t41 = sq_debug_printf(-24, (uintptr_t)(&g_103bd6c4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd6c4));
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    eax = t41;
    ecx = (uintptr_t)t42;
    edx = t43;
E_102a34b5:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_102a34bb:;
    t46 = arg1->f_34;
    *out_eax = t46;
    *out_ecx = ecx;
    *out_edx = edx;
    t47 = sq_debug_printf(-36, (uintptr_t)(&g_103bd6b4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd6b4));
    t48 = ((void *)(*out_ecx));
    t49 = (*out_edx);
    eax = t47;
    ecx = (uintptr_t)t48;
    edx = t49;
E_102a34cb:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t50 = ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_102a34d1:;
    d53 = (double)arg1->f_30;
    sq_debug_printf(-24, (uintptr_t)(&g_103bd6a0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd6a0));
E_102a34e4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdMaterialPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqrdMaterialPrint(((a0) == 0x102a341cu ? 1u : (a0) == 0x102a342bu ? 2u : (a0) == 0x102a3431u ? 3u : (a0) == 0x102a3451u ? 4u : (a0) == 0x102a3457u ? 5u : (a0) == 0x102a346au ? 6u : (a0) == 0x102a3470u ? 7u : (a0) == 0x102a3483u ? 8u : (a0) == 0x102a3489u ? 9u : (a0) == 0x102a349cu ? 10u : (a0) == 0x102a34a2u ? 11u : (a0) == 0x102a34b5u ? 12u : (a0) == 0x102a34bbu ? 13u : (a0) == 0x102a34cbu ? 14u : (a0) == 0x102a34d1u ? 15u : (a0) == 0x102a34e4u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_1028cb50_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
