/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102958d0 */
#define XI_TYPED
#include "sqmoKeyChannelPrint_102958d0.h"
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
uintptr_t sqmoKeyChannelPrint(uint32_t pnx_entry, void *self, struct o_102958d0_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(double *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_n23005 l_30;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_18;
    uintptr_t l_14;
    double l_10;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t al_m10;
    uintptr_t al_mc;
    double d22;
    double d39;
    double d43;
    uintptr_t eax = (*out_eax);
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx = in_edx;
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
    uintptr_t t21;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102958e5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_102958f3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10295902;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10295909;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10295916;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029591c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029592a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10295930;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10295943;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10295949;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10295957;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_1029595d;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10295968;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_1029596f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10295979;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_1029597e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10295989;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10295995;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_102959a2;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_102959ac;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102959b6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102959cb;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102959d7;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102959fe;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10295a09;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10295a13;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m10 = l_18;
            goto E_10295a1e;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10295a28;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10295a2b;
        default:
            break;
    }
E_102958d0:;
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    *(&l_30.f_4) = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102958e5:;
    l_30.f_0 = (uintptr_t)arg1;
    l_34.f_0 = (uintptr_t)(&g_103bb9e8);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-56, (uintptr_t)(&g_103bb9e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb9e8));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102958f3:;
    if (((int32_t)arg2) >= 1)
    {
    E_10295902:;
        *(&l_30.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_10295909:;
        l_30.f_0 = arg1->f_0;
        l_34.f_0 = (uintptr_t)(&g_103b41dc);
        *out_ebx = arg2;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = (uint32_t)arg1->f_0;
        t10 = sq_debug_printf(-56, (uintptr_t)(&g_103b41dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10295916:;
        l_38.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_1029591c:;
        t15 = arg1->f_1c;
        l_3c.f_0 = t15;
        l_40.f_0 = (uintptr_t)(&g_103bb3d8);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        t16 = sq_debug_printf(-68, (uintptr_t)(&g_103bb3d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3d8));
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
    E_1029592a:;
        l_44 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t19 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_10295930:;
        d22 = (double)arg1->f_20;
        *(double *)((unsigned char *)&l_30) = (double)d22;
        l_34.f_0 = (uintptr_t)(&g_103bb3c8);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t23 = sq_debug_printf(-56, (uintptr_t)(&g_103bb3c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3c8));
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        eax = t23;
        ecx = (uintptr_t)t24;
        edx = t25;
    E_10295943:;
        l_38.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t26 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t27 = (*out_ecx);
        eax = t26;
        ecx = t27;
    E_10295949:;
        t28 = arg1->f_28;
        l_3c.f_0 = t28;
        l_40.f_0 = (uintptr_t)(&g_103bb9dc);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t28;
        t29 = sq_debug_printf(-68, (uintptr_t)(&g_103bb9dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb9dc));
        t30 = ((void *)(*out_ecx));
        t31 = (*out_edx);
        eax = t29;
        ecx = (uintptr_t)t30;
        edx = t31;
    E_10295957:;
        l_44 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
    E_1029595d:;
        if (arg1->f_24 != 1u)
        {
            eax = arg1->f_24;
        E_1029596f:;
            if (eax == 2u)
            {
                eax = (uintptr_t)(&g_103bb398);
            }
            else
            {
            E_10295979:;
                eax = (uintptr_t)(&g_103bb390);
            }
        }
        else
        {
        E_10295968:;
            eax = (uintptr_t)(&g_103bb3a0);
        }
    E_1029597e:;
        *(&l_30.f_4) = eax;
        l_30.f_0 = (uintptr_t)(&g_103bb37c);
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t34 = sq_debug_printf(-52, (uintptr_t)(&g_103bb37c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb37c));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_10295989:;
        if (((int32_t)arg2) >= 2)
        {
        E_10295995:;
            l_18 = 0u;
            if (((int32_t)arg1->f_28) <= 0)
            {
                eax = arg1->f_28;
                ebx = 0u;
            }
            else
            {
            E_102959a2:;
                l_14 = (uint32_t)((uint32_t)arg3 + 2u);
                eax = (uint32_t)arg3 + 2u;
                ebx = 0u;
                al_m10 = 0u;
                al_mc = (uint32_t)arg3 + 2u;
            L_102959ac:;
            E_102959ac:;
                *(&l_30.f_4) = al_mc;
                *out_eax = eax;
                *out_ecx = al_mc;
                t37 = ((XI_AT(-48) sq_debug_print_indent(0u, (void *)(*out_ecx), al_mc, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t38 = (*out_ecx);
                eax = t37;
                ecx = t38;
            E_102959b6:;
                l_30.f_0 = ecx;
                d39 = (double)arg1->f_2c[(int32_t)((uint32_t)ebx)];
                *(double *)((unsigned char *)&l_30) = (double)d39;
                l_34.f_0 = ebx;
                l_38.f_0 = (uintptr_t)(&g_103bb9cc);
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = (uintptr_t)arg1->f_2c;
                t40 = (uintptr_t)arg1->f_2c;
                sq_debug_printf(-60, (uintptr_t)(&g_103bb9cc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb9cc));
                t41 = (*out_ecx);
                t42 = (*out_edx);
                ecx = t41;
                edx = t42;
            E_102959cb:;
                if (((int32_t)arg1->f_1c) <= 0)
                {
                    eax = arg1->f_1c;
                    goto L_10295a09;
                }
                edi = 0u;
            L_102959d7:;
            E_102959d7:;
                d43 = (double)arg1->f_30[(int32_t)l_18];
                l_10 = (double)d43;
                t44 = l_18 + 1u;
                l_18 = t44;
                *(&l_30.f_4) = (uint32_t)cow_dhi(d43);
                l_30.f_0 = (uint32_t)cow_dlo(d43);
                l_34.f_0 = (uintptr_t)(&g_103bb5c8);
                *out_ebx = (uint32_t)ebx;
                *out_ecx = (uintptr_t)arg1->f_30;
                *out_edx = cow_dhi(d43);
                t45 = (uintptr_t)arg1->f_30;
                sq_debug_printf(-56, (uintptr_t)(&g_103bb5c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5c8));
                t46 = (*out_ecx);
                t47 = (*out_edx);
                ecx = t46;
                edx = t47;
            E_102959fe:;
                if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_1c))
                {
                    edi = edi + 1u;
                    goto L_102959d7;
                }
                eax = arg1->f_1c;
            L_10295a09:;
            E_10295a09:;
                *(&l_30.f_4) = (uintptr_t)(&g_103bb5c4);
                *out_ebx = (uint32_t)ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                sq_debug_printf(-48, (uintptr_t)(&g_103bb5c4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5c4));
                t48 = (*out_ecx);
                t49 = (*out_edx);
                ecx = t48;
                edx = t49;
            E_10295a13:;
                if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)arg1->f_28))
                {
                    eax = arg1->f_28;
                    ebx = ((uint32_t)ebx) + 1u;
                    al_m10 = l_18;
                    al_mc = l_14;
                    goto L_102959ac;
                }
                eax = arg1->f_28;
                ebx = ((uint32_t)ebx) + 1u;
            }
        E_10295a1e:;
            *(&l_30.f_4) = (uintptr_t)(&g_10350e4c);
            *out_ebx = (uint32_t)ebx;
            *out_eax = eax;
            *out_edx = edx;
            t50 = sq_debug_printf(-48, (uintptr_t)(&g_10350e4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
        E_10295a28:;
        }
    }
E_10295a2b:;
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoKeyChannelPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) sqmoKeyChannelPrint(((a0) == 0x102958e5u ? 1u : (a0) == 0x102958f3u ? 2u : (a0) == 0x10295902u ? 3u : (a0) == 0x10295909u ? 4u : (a0) == 0x10295916u ? 5u : (a0) == 0x1029591cu ? 6u : (a0) == 0x1029592au ? 7u : (a0) == 0x10295930u ? 8u : (a0) == 0x10295943u ? 9u : (a0) == 0x10295949u ? 10u : (a0) == 0x10295957u ? 11u : (a0) == 0x1029595du ? 12u : (a0) == 0x10295968u ? 13u : (a0) == 0x1029596fu ? 14u : (a0) == 0x10295979u ? 15u : (a0) == 0x1029597eu ? 16u : (a0) == 0x10295989u ? 17u : (a0) == 0x10295995u ? 18u : (a0) == 0x102959a2u ? 19u : (a0) == 0x102959acu ? 20u : (a0) == 0x102959b6u ? 21u : (a0) == 0x102959cbu ? 22u : (a0) == 0x102959d7u ? 23u : (a0) == 0x102959feu ? 24u : (a0) == 0x10295a09u ? 25u : (a0) == 0x10295a13u ? 26u : (a0) == 0x10295a1eu ? 27u : (a0) == 0x10295a28u ? 28u : (a0) == 0x10295a2bu ? 29u : 0u), (void *)(uintptr_t)(a1), (struct o_102958d0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
