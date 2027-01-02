/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102940c0 */
#define XI_TYPED
#include "sqmoFrameChannelPrint_102940c0.h"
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
void sqmoFrameChannelPrint(uint32_t pnx_entry, void *self, struct o_102940c0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t al_mc;
    double d22;
    double d46;
    uintptr_t eax = (*out_eax);
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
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
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    void *t36;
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
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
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
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102940f2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1029416c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10294173;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1029417d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10294182;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10294199;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102941a6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102941cd;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102941f8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10294215;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1029421c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1029423e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1029425a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10294267;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1029426e;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10294290;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102942ae;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102942bb;
        default:
            break;
    }
E_102940c0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = sq_debug_printf(-48, (uintptr_t)(&g_103bb5dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5dc));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)arg2) >= 1)
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
    E_102940f2:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_ebx = arg2;
        *out_eax = arg1->f_0;
        *out_ecx = t7;
        *out_edx = t8;
        t9 = arg1->f_0;
        t10 = sq_debug_printf(-48, (uintptr_t)(&g_103b41dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
        t11 = (uintptr_t)((void *)(*out_ecx));
        t12 = (*out_edx);
        *out_edx = t12;
        t13 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t14 = (*out_edx);
        t15 = arg1->f_1c;
        *out_ebx = arg2;
        *out_ecx = t15;
        *out_edx = t14;
        t16 = sq_debug_printf(-60, (uintptr_t)(&g_103bb3d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3d8));
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        *out_ecx = (uintptr_t)t17;
        *out_edx = t18;
        t19 = ((XI_AT(-64) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        d22 = (double)arg1->f_20;
        *out_ebx = arg2;
        *out_ecx = t20;
        *out_edx = t21;
        t23 = sq_debug_printf(-48, (uintptr_t)(&g_103bb3c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3c8));
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        *out_ecx = (uintptr_t)t24;
        t26 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t27 = (*out_ecx);
        t28 = arg1->f_24;
        *out_ebx = arg2;
        *out_ecx = t27;
        *out_edx = t28;
        t29 = sq_debug_printf(-60, (uintptr_t)(&g_103bb3b8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3b8));
        t30 = ((void *)(*out_ecx));
        t31 = (*out_edx);
        *out_ecx = (uintptr_t)t30;
        *out_edx = t31;
        ((XI_AT(-64) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        t34 = (uintptr_t)arg1->f_34;
        *out_ebx = arg2;
        *out_eax = t34;
        *out_ecx = t32;
        *out_edx = t33;
        t35 = sq_debug_printf(-72, (uintptr_t)(&g_103bb3a8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3a8));
        t36 = ((void *)(*out_ecx));
        t37 = (*out_edx);
        *out_ecx = (uintptr_t)t36;
        *out_edx = t37;
        ((XI_AT(-76) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        if (arg1->f_28 != 1u)
        {
            eax = arg1->f_28;
            ecx = t38;
            edx = t39;
        E_10294173:;
            if (eax == 2u)
            {
                eax = (uintptr_t)(&g_103bb398);
            }
            else
            {
            E_1029417d:;
                eax = (uintptr_t)(&g_103bb390);
            }
        }
        else
        {
            ecx = t38;
            edx = t39;
        E_1029416c:;
            eax = (uintptr_t)(&g_103bb3a0);
        }
    E_10294182:;
        *out_ebx = arg2;
        *out_ecx = ecx;
        *out_edx = edx;
        sq_debug_printf(-44, (uintptr_t)(&g_103bb37c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb37c));
        t40 = ((void *)(*out_ecx));
        t41 = (*out_edx);
        if (((int32_t)arg2) >= 2)
        {
            ecx = (uintptr_t)t40;
            edx = t41;
        E_10294199:;
            if (((int32_t)arg1->f_24) <= 0)
            {
                ebx = 0u;
                goto L_10294215;
            }
            ebx = 0u;
            al_mc = 0u;
        L_102941a6:;
        E_102941a6:;
            *out_eax = arg3 + 2u;
            *out_ecx = arg3;
            t42 = ((XI_AT(-40) sq_debug_print_indent(0u, (void *)(*out_ecx), arg3 + 2u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t43 = (*out_ecx);
            *out_ebx = ebx;
            *out_ecx = t43;
            *out_edx = al_mc;
            sq_debug_printf(-48, (uintptr_t)(&g_103bb5cc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5cc));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            if (((int32_t)arg1->f_1c) <= 0)
            {
                eax = arg1->f_1c;
                ecx = t44;
                edx = t45;
                goto L_102941f8;
            }
            edi = 0u;
        L_102941cd:;
        E_102941cd:;
            d46 = (double)arg1->f_2c[(int32_t)((uint32_t)ebx)];
            *out_ebx = (uint32_t)ebx + 1u;
            *out_ecx = cow_dhi(d46);
            *out_edx = cow_dlo(d46);
            sq_debug_printf(-48, (uintptr_t)(&g_103bb5c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5c8));
            t47 = (*out_ecx);
            t48 = (*out_edx);
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)arg1->f_1c))
            {
                ebx = (uint32_t)ebx + 1u;
                edi = ((uint32_t)edi) + 1u;
                goto L_102941cd;
            }
            eax = arg1->f_1c;
            ecx = t47;
            edx = t48;
            ebx = (uint32_t)ebx + 1u;
        L_102941f8:;
        E_102941f8:;
            *out_ebx = ebx;
            *out_edx = edx;
            sq_debug_printf(-40, (uintptr_t)(&g_103bb5c4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5c4));
            t49 = (*out_edx);
            if (((int32_t)(al_mc + 1u)) < ((int32_t)arg1->f_24))
            {
                edx = t49;
                al_mc = al_mc + 1u;
                goto L_102941a6;
            }
            ecx = arg1->f_24;
            edx = t49;
        L_10294215:;
        E_10294215:;
            if (arg1->f_34 != 0)
            {
            E_1029421c:;
                *out_eax = arg3 + 2u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t50 = ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t51 = (*out_ecx);
                t52 = (*out_edx);
                *out_ebx = ebx;
                *out_ecx = t51;
                *out_edx = t52;
                sq_debug_printf(-44, (uintptr_t)(&g_103bb2e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb2e8));
                t53 = (*out_ecx);
                t54 = (*out_edx);
                if (((int32_t)arg1->f_1c) <= 0)
                {
                    eax = arg1->f_1c;
                    ecx = t53;
                    edx = t54;
                    goto L_1029425a;
                }
                eax = arg1->f_1c;
                edi = 0u;
            L_1029423e:;
            E_1029423e:;
                t55 = arg1->f_34[(int32_t)((uint32_t)edi)];
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)arg1->f_34;
                *out_edx = t55;
                t56 = (uintptr_t)arg1->f_34;
                sq_debug_printf(-44, (uintptr_t)(&g_103ba458), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba458));
                t57 = (*out_ecx);
                t58 = (*out_edx);
                if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)arg1->f_1c))
                {
                    eax = arg1->f_1c;
                    edi = ((uint32_t)edi) + 1u;
                    goto L_1029423e;
                }
                eax = arg1->f_1c;
                ecx = t57;
                edx = t58;
            L_1029425a:;
            E_1029425a:;
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                sq_debug_printf(-40, (uintptr_t)(&g_10350e4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
                t59 = ((void *)(*out_ecx));
                t60 = (*out_edx);
                ecx = (uintptr_t)t59;
                edx = t60;
            }
        E_10294267:;
            if (arg1->f_38 != 0)
            {
            E_1029426e:;
                *out_eax = arg3 + 2u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t61 = ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t62 = (*out_ecx);
                t63 = (*out_edx);
                *out_ebx = ebx;
                *out_ecx = t62;
                *out_edx = t63;
                sq_debug_printf(-44, (uintptr_t)(&g_103bb2d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb2d8));
                t64 = (*out_ecx);
                t65 = (*out_edx);
                if (((int32_t)arg1->f_1c) <= 0)
                {
                    eax = arg1->f_1c;
                    ecx = t64;
                    edx = t65;
                    goto L_102942ae;
                }
                eax = arg1->f_1c;
                edi = 0u;
            L_10294290:;
            E_10294290:;
                t66 = *(uint8_t *)(edi + arg1->f_38);
                *out_ebx = ebx;
                *out_ecx = arg1->f_38;
                *out_edx = t66;
                t67 = arg1->f_38;
                sq_debug_printf(-44, (uintptr_t)(&g_103ba458), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba458));
                t68 = (*out_ecx);
                t69 = (*out_edx);
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_1c))
                {
                    eax = arg1->f_1c;
                    edi = (uint32_t)edi + 1u;
                    goto L_10294290;
                }
                eax = arg1->f_1c;
                ecx = t68;
                edx = t69;
            L_102942ae:;
            E_102942ae:;
                *out_ebx = ebx;
                sq_debug_printf(-40, (uintptr_t)(&g_10350e4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
            }
        }
    }
E_102942bb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoFrameChannelPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqmoFrameChannelPrint(((a0) == 0x102940f2u ? 1u : (a0) == 0x1029416cu ? 2u : (a0) == 0x10294173u ? 3u : (a0) == 0x1029417du ? 4u : (a0) == 0x10294182u ? 5u : (a0) == 0x10294199u ? 6u : (a0) == 0x102941a6u ? 7u : (a0) == 0x102941cdu ? 8u : (a0) == 0x102941f8u ? 9u : (a0) == 0x10294215u ? 10u : (a0) == 0x1029421cu ? 11u : (a0) == 0x1029423eu ? 12u : (a0) == 0x1029425au ? 13u : (a0) == 0x10294267u ? 14u : (a0) == 0x1029426eu ? 15u : (a0) == 0x10294290u ? 16u : (a0) == 0x102942aeu ? 17u : (a0) == 0x102942bbu ? 18u : 0u), (void *)(uintptr_t)(a1), (struct o_102940c0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
