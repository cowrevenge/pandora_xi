/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aed60 */
#define XI_TYPED
#include "sqinShapePrint_102aed60.h"
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqdfShapeRepPrint_102af040.h"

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
uintptr_t sqinShapePrint(uint32_t pnx_entry, void *self, struct o_102aed60_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10003640_1 *t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10003640_1 *t35;
    void *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aed8f;
        case 2:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aedab;
        case 3:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aedb0;
        case 4:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aedbe;
        case 5:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aeddd;
        case 6:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aede3;
        case 7:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aede8;
        case 8:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aedf2;
        case 9:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aedf4;
        case 10:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee25;
        case 11:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee29;
        case 12:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee2a;
        case 13:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee48;
        case 14:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee4e;
        case 15:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee53;
        case 16:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee5d;
        case 17:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee5f;
        case 18:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee90;
        case 19:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aee91;
        case 20:
            eax = (uintptr_t)((struct o_102aed60_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102aeea9;
        default:
            break;
    }
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t1 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_14.f_0 = (uintptr_t)arg1;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bf314), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf314));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)arg2) < 1)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
    E_102aed8f:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_ecx = t7;
        *out_edx = t8;
        {
            l_14.f_0 = (uintptr_t)arg1->f_0;
            sq_debug_printf(-28, (uintptr_t)(&g_103bf304), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf304));
        }
        t9 = ((void *)(*out_ecx));
        t10 = (*out_edx);
        if (arg1->f_0 == 0)
        {
            eax = (uintptr_t)arg1->f_0;
            ecx = (uintptr_t)t9;
            edx = t10;
        }
        else
        {
            eax = (uintptr_t)arg1->f_0;
            ecx = (uintptr_t)t9;
            edx = t10;
        E_102aedab:;
            if (((int32_t)arg2) >= 2)
            {
            E_102aedb0:;
                *out_eax = (uintptr_t)((struct o_102aed60_v150 *)eax);
                *out_ecx = (uint32_t)arg3 + 2u;
                *out_edx = edx;
                {
                    l_c.f_0 = in_edi;
                    l_8.f_0 = in_esi;
                    pnx_callee_eax = (*out_eax);
                    t11 = ((XI_AT(-28) sqdfShapeRepPrint(0u, (void *)(*out_ecx), (struct o_102af040_2 *)((struct o_102aed60_v150 *)eax), arg2, (uint32_t)arg3 + 2u, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebp), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t12 = ((void *)(*out_ecx));
                t13 = (*out_edx);
                eax = t11;
                ecx = (uintptr_t)t12;
                edx = t13;
            }
        }
    E_102aedbe:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = in_ebx;
            l_c.f_0 = in_edi;
            t14 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = arg1->f_4;
        *out_ecx = t15;
        *out_edx = t16;
        {
            l_18.f_0 = t16;
            sq_debug_printf(-32, (uintptr_t)(&g_103bf2ec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf2ec));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        if (arg1->f_4 == 0u)
        {
            eax = arg1->f_4;
            ecx = (uintptr_t)t17;
            edx = t18;
            ebx = in_ebx;
        }
        else
        {
            ecx = (uintptr_t)t17;
            edx = t18;
        E_102aeddd:;
            if (arg1->f_0 == 0)
            {
                eax = (uintptr_t)arg1->f_0;
                ebx = in_ebx;
            }
            else
            {
                eax = (uintptr_t)arg1->f_0;
            E_102aede3:;
                if (((int32_t)arg2) < 2)
                {
                    ebx = in_ebx;
                }
                else
                {
                E_102aede8:;
                    if (((int32_t)((struct o_102aed60_v218 *)eax)->f_28) <= 0)
                    {
                        ecx = ((struct o_102aed60_v218 *)eax)->f_28;
                        ebx = 0u;
                    }
                    else
                    {
                        ecx = ((struct o_102aed60_v218 *)eax)->f_28;
                    E_102aedf2:;
                        ebx = 0u;
                        ebp = 0u;
                    L_102aedf4:;
                    E_102aedf4:;
                        *out_eax = eax;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = edx;
                        {
                            l_10.f_0 = in_ebx;
                            l_c.f_0 = in_edi;
                            t19 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t20 = (*out_ecx);
                        t21 = (*out_edx);
                        *out_ebx = ebx;
                        *out_edx = t21;
                        {
                            l_18.f_0 = ebx;
                            sq_debug_printf(-32, (uintptr_t)(&g_103bf2d0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf2d0));
                        }
                        t22 = (*out_edx);
                        t23 = (struct o_10003640_1 *)XI_NARROW(ebp + arg1->f_4);
                        *out_eax = arg2;
                        *out_ecx = (uintptr_t)t23;
                        {
                            l_24.f_0 = arg2;
                            t24 = (XI_AT(-44) V3fPrint(0u, (void *)((struct o_10003640_1 *)(*out_ecx)), (uintptr_t)t23, 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
                        }
                        t25 = ((void *)(*out_ecx));
                        if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_0->f_28))
                        {
                            eax = t24;
                            ecx = (uintptr_t)t25;
                            edx = (uintptr_t)arg1->f_0;
                            ebx = ebx + 1u;
                            ebp = ebp + 0xcu;
                            goto L_102aedf4;
                        }
                        eax = t24;
                        ecx = (uintptr_t)t25;
                        edx = (uintptr_t)arg1->f_0;
                        ebx = ebx + 1u;
                    E_102aee25:;
                    }
                E_102aee29:;
                }
            }
        }
    E_102aee2a:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_ebx;
            l_c.f_0 = in_edi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        t28 = arg1->f_8;
        *out_ebx = ebx;
        *out_ecx = t26;
        *out_edx = t27;
        {
            l_18.f_0 = t28;
            sq_debug_printf(-32, (uintptr_t)(&g_103bf2b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf2b8));
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (arg1->f_8 == 0u)
        {
            eax = arg1->f_8;
            ecx = t29;
            edx = t30;
        }
        else
        {
            ecx = t29;
            edx = t30;
        E_102aee48:;
            if (arg1->f_0 == 0)
            {
                eax = (uintptr_t)arg1->f_0;
            }
            else
            {
                eax = (uintptr_t)arg1->f_0;
            E_102aee4e:;
                if (((int32_t)arg2) >= 2)
                {
                E_102aee53:;
                    if (((int32_t)((struct o_102aed60_v218 *)eax)->f_28) <= 0)
                    {
                        ecx = ((struct o_102aed60_v218 *)eax)->f_28;
                        ebx = 0u;
                    }
                    else
                    {
                        ecx = ((struct o_102aed60_v218 *)eax)->f_28;
                    E_102aee5d:;
                        ebx = 0u;
                        ebp = 0u;
                    L_102aee5f:;
                    E_102aee5f:;
                        *out_eax = eax;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = edx;
                        {
                            l_10.f_0 = in_ebx;
                            l_c.f_0 = in_edi;
                            t31 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t32 = (*out_ecx);
                        t33 = (*out_edx);
                        *out_ebx = ebx;
                        {
                            l_18.f_0 = ebx;
                            t34 = sq_debug_printf(-32, (uintptr_t)(&g_103bf2a0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf2a0));
                        }
                        t35 = (struct o_10003640_1 *)XI_NARROW(ebp + arg1->f_8);
                        *out_ecx = arg2;
                        *out_edx = (uintptr_t)t35;
                        {
                            l_24.f_0 = arg2;
                            (XI_AT(-44) V3fPrint(0u, (void *)(*out_ecx), (uintptr_t)t35, 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
                        }
                        t36 = ((void *)(*out_ecx));
                        t37 = (*out_edx);
                        if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_0->f_28))
                        {
                            eax = (uintptr_t)arg1->f_0;
                            ecx = (uintptr_t)t36;
                            edx = t37;
                            ebx = ebx + 1u;
                            ebp = ebp + 0xcu;
                            goto L_102aee5f;
                        }
                        eax = (uintptr_t)arg1->f_0;
                        ecx = (uintptr_t)t36;
                        edx = t37;
                        ebx = ebx + 1u;
                    }
                E_102aee90:;
                }
            }
        }
    E_102aee91:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_10.f_0 = in_ebx;
            l_c.f_0 = in_edi;
            t38 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t39 = (*out_edx);
        t40 = arg1->f_c;
        *out_ebx = ebx;
        *out_edx = t39;
        {
            l_18.f_0 = t40;
            t41 = sq_debug_printf(-32, (uintptr_t)(&g_103bf294), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf294));
        }
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
    }
E_102aeea9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinShapePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) sqinShapePrint(((a0) == 0x102aed8fu ? 1u : (a0) == 0x102aedabu ? 2u : (a0) == 0x102aedb0u ? 3u : (a0) == 0x102aedbeu ? 4u : (a0) == 0x102aedddu ? 5u : (a0) == 0x102aede3u ? 6u : (a0) == 0x102aede8u ? 7u : (a0) == 0x102aedf2u ? 8u : (a0) == 0x102aedf4u ? 9u : (a0) == 0x102aee25u ? 10u : (a0) == 0x102aee29u ? 11u : (a0) == 0x102aee2au ? 12u : (a0) == 0x102aee48u ? 13u : (a0) == 0x102aee4eu ? 14u : (a0) == 0x102aee53u ? 15u : (a0) == 0x102aee5du ? 16u : (a0) == 0x102aee5fu ? 17u : (a0) == 0x102aee90u ? 18u : (a0) == 0x102aee91u ? 19u : (a0) == 0x102aeea9u ? 20u : 0u), (void *)(uintptr_t)(a1), (struct o_102aed60_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
