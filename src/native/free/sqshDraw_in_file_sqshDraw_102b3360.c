/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3360 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshDraw_in_file_sqshDraw_102b3360.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqMemRealloc_10275eb0.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqshDraw_Submit_shared_step_1028a7f0.h"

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
uintptr_t sqshDraw_in_file_sqshDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1026e110_v1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102b3360_11 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3373;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b337e;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3382;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b338d;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b33b3;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b33ba;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b33e0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b33ea;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3411;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b341c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3422;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b345b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3466;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3488;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3494;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b349c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b34b9;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b34c5;
        default:
            break;
    }
    if (((struct o_102b3360_13 *)arg_0x4)->f_34 == 0)
    {
        eax = in_eax;
        goto L_102b34c5;
    }
    esi = (uintptr_t)((struct o_102b3360_13 *)arg_0x4);
    edi = (uintptr_t)((struct o_102b3360_13 *)arg_0x4)->f_34;
E_102b3373:;
    if (((struct o_102b3360_v130 *)edi)->f_14 == 0)
    {
        eax = ((struct o_102b3360_v130 *)edi)->f_14;
        goto L_102b34c5;
    }
    eax = ((struct o_102b3360_v130 *)edi)->f_14;
E_102b337e:;
    if (edi == 0)
    {
        goto L_102b338d;
    }
E_102b3382:;
    t1 = ((struct o_102b3360_v134 *)edi)->f_54;
    t2 = ((struct o_102b3360_v134 *)edi)->f_54;
    arg_0x4 = t1;
    if (t2 != 0)
    {
        eax = t1;
        goto L_102b33b3;
    }
    eax = t1;
L_102b338d:;
E_102b338d:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bfd88);
        t33 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_edx = t35;
    {
        l_1c.f_0 = (uintptr_t)(&g_103b379c);
        t36 = sq_debug_printf(-36, (uintptr_t)(&g_103bf050), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf050));
    }
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t37;
    return t36;
L_102b33b3:;
E_102b33b3:;
    if (((struct o_102b3360_v158 *)edi)->f_58 != 0)
    {
        ebp = (uintptr_t)((struct o_102b3360_v158 *)edi)->f_58;
        goto L_102b33e0;
    }
E_102b33ba:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bfd88);
        t3 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        l_1c.f_0 = (uintptr_t)(&g_103b379c);
        t6 = sq_debug_printf(-36, (uintptr_t)(&g_103bfdb8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfdb8));
    }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t7;
    return t6;
L_102b33e0:;
E_102b33e0:;
    if (((int32_t)((struct o_102b3360_v178 *)edi)->f_14) <= ((int32_t)((struct o_102b3360_v179 *)esi)->f_5c))
    {
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_102b3360_v178 *)edi)->f_14;
    E_102b33ea:;
        t8 = ((struct o_102b3360_v182 *)esi)->f_60;
        *out_eax = (uint32_t)eax << 2u;
        t9 = ((uintptr_t *)(XI_AT(-36) sqMemRealloc(0u, (struct o_102751f0_9 *)t8, (void *)(intptr_t)0x21du, (uint32_t)eax << 2u, (uintptr_t)(&g_103bfd88), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), t8, (uint32_t)eax << 2u, (uintptr_t)(&g_103bfd88), 0x21du, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t10 = ((struct o_102b3360_v182 *)esi)->f_5c;
        ((struct o_102b3360_v182 *)esi)->f_60 = (uintptr_t)t9;
        if (((int32_t)t10) >= ((int32_t)((struct o_102b3360_v178 *)edi)->f_14))
        {
            goto L_102b341c;
        }
        eax = (uintptr_t)t9;
        ecx = t10;
    L_102b3411:;
    E_102b3411:;
        ((uintptr_t *)eax)[(int32_t)((uint32_t)ecx)] = ecx;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_102b3360_v178 *)edi)->f_14))
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_102b3411;
        }
    L_102b341c:;
    E_102b341c:;
        t11 = ((struct o_102b3360_v178 *)edi)->f_14;
        ((struct o_102b3360_v219 *)esi)->f_5c = t11;
        edx = t11;
    }
E_102b3422:;
    t12 = ((struct o_102b3360_v222 *)edi)->f_14;
    t13 = arg_0x4;
    t14 = ((struct o_102b3360_v224 *)esi)->f_60;
    *out_eax = t12;
    *out_ecx = t13;
    *out_edx = edx;
    t15 = (game_in_file_sqshDraw_shared_step_a(t13, t12, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    t18 = game_in_file_sqshDraw_a_shared_step_c(((struct o_1026e110_v1 *)ebp));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = ((struct o_102b3360_v222 *)edi)->f_64;
    *out_ecx = t19;
    *out_edx = t20;
    sqshDraw_Submit_shared_step(t21, 0u);
    t22 = 0u;
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_ecx = t23;
    *out_edx = t24;
    ((XI_AT(-24) sqgxShapeBegin(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((struct o_102b3360_v224 *)esi)->f_64 == 0)
    {
        eax = ((struct o_102b3360_v224 *)esi)->f_44;
        ecx = t25;
        edx = t26;
        ebx = t14;
        goto L_102b3494;
    }
    eax = ((struct o_102b3360_v224 *)esi)->f_44;
    ecx = t25;
    ebp = (uintptr_t)((struct o_102b3360_v224 *)esi)->f_64;
    loc_4 = t14;
E_102b345b:;
    if (((int32_t)eax) <= 0)
    {
        edx = (uintptr_t)((struct o_102b3360_v278 *)esi)->f_48;
        goto L_102b34b9;
    }
    ebx = ((struct o_102b3360_v278 *)esi)->f_48[0];
    edi = 0u;
L_102b3466:;
E_102b3466:;
    t27 = (uint32_t)loc_4 + (((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102b3360_v281 *)ebp) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8))) * (uint32_t)ebx) * 4u);
    *out_ecx = loc_4;
    *out_edx = t27;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) sqgxContext_BatchIndices(0u, 3u, (struct o_1028a820_2 *)t27, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 3u, ebx, t27, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_102b3360_v310 *)esi)->f_44))
    {
        edi = (uint32_t)edi + 1u;
        goto L_102b3466;
    }
    eax = ((struct o_102b3360_v310 *)esi)->f_44;
    ecx = t28;
    edx = t29;
E_102b3488:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step((*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b3494:;
E_102b3494:;
    if (((int32_t)eax) <= 0)
    {
        goto L_102b34b9;
    }
    edi = (uintptr_t)((struct o_102b2f60_10 *)ebx);
    ebx = 0u;
L_102b349c:;
E_102b349c:;
    t30 = ((struct o_102b3360_v332 *)esi)->f_48[(int32_t)((uint32_t)ebx)];
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) sqgxContext_BatchIndices(0u, 3u, (struct o_1028a820_2 *)((struct o_102b3360_v336 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 3u, t30, (uintptr_t)((struct o_102b3360_v336 *)edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_102b3360_v332 *)esi)->f_44))
    {
        ecx = t31;
        edx = t32;
        ebx = (uint32_t)ebx + 1u;
        edi = (uintptr_t)(((unsigned char *)((struct o_102b3360_v336 *)edi) + ((int32_t)((uint32_t)t30)) * XI_BY(4, 8)));
        goto L_102b349c;
    }
    eax = ((struct o_102b3360_v332 *)esi)->f_44;
    ecx = t31;
    edx = t32;
L_102b34b9:;
E_102b34b9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step((*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b34c5:;
E_102b34c5:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bfd88);
        t38 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103bfd80);
    arg_0x4 = (uintptr_t)(&g_103beaa4);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t40;
    {
        *out_ecx = t39;
        *out_edx = t40;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_in_file_sqshDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) sqshDraw_in_file_sqshDraw(((a0) == 0x102b3373u ? 1u : (a0) == 0x102b337eu ? 2u : (a0) == 0x102b3382u ? 3u : (a0) == 0x102b338du ? 4u : (a0) == 0x102b33b3u ? 5u : (a0) == 0x102b33bau ? 6u : (a0) == 0x102b33e0u ? 7u : (a0) == 0x102b33eau ? 8u : (a0) == 0x102b3411u ? 9u : (a0) == 0x102b341cu ? 10u : (a0) == 0x102b3422u ? 11u : (a0) == 0x102b345bu ? 12u : (a0) == 0x102b3466u ? 13u : (a0) == 0x102b3488u ? 14u : (a0) == 0x102b3494u ? 15u : (a0) == 0x102b349cu ? 16u : (a0) == 0x102b34b9u ? 17u : (a0) == 0x102b34c5u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1026e110_v1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102b3360_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
