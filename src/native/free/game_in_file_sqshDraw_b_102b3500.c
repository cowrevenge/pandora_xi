/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3500 */
#define XI_TYPED
#include "game_in_file_sqshDraw_b_102b3500.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqVec_Normalize_10274910.h"
#include "game_in_file_sqshCurves_a_102ae020.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqMemFree_10276110.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqshDraw_in_file_sqshDraw_102b3360.h"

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
uintptr_t game_in_file_sqshDraw_b(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d15;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_102ae020_3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_102b3513;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_102b351e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_102b3525;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_102b3532;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b353e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b3541;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b3547;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b3549;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b354f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b35a2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b35aa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b35b7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b35cc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b35d2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b35eb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b35ef;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b3620;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_18.f_0;
            goto E_102b3624;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_102b365f;
        default:
            break;
    }
    if (((struct o_102ae020_3 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102ae020_3 *)arg_0x4);
        ecx = ((struct o_102ae020_3 *)arg_0x4)->f_34;
        edx = in_edx;
        goto L_102b365f;
    }
    eax = (uintptr_t)((struct o_102ae020_3 *)arg_0x4);
    ecx = ((struct o_102ae020_3 *)arg_0x4)->f_34;
E_102b3513:;
    if (((struct o_100446a0_v234 *)ecx)->f_14 == 0)
    {
        edx = ((struct o_100446a0_v234 *)ecx)->f_14;
        goto L_102b365f;
    }
    edx = ((struct o_100446a0_v234 *)ecx)->f_14;
E_102b351e:;
    if (((struct o_102006b0_v14 *)eax)->f_4c != 0u)
    {
        edi = ((struct o_102006b0_v14 *)eax)->f_4c;
        goto L_102b3532;
    }
E_102b3525:;
    arg_0x4 = (uintptr_t)((struct o_102b3360_13 *)eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (XI_AT(0) sqshDraw_in_file_sqshDraw(0u, (uintptr_t)((void *)ecx), (uintptr_t)((struct o_102b3360_13 *)eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_1026e110_v1 *)(*out_ebp), (*out_ebx), (*out_edi), (struct o_102b3360_11 *)(*out_esi), (uintptr_t)((struct o_102b3360_13 *)arg_0x4), arg_0x8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_102b3532:;
E_102b3532:;
    if (((int32_t)((struct o_100d2f40_1 *)eax)->f_44) <= 0)
    {
        edx = ((struct o_100d2f40_1 *)eax)->f_44;
        esi = 0u;
    }
    else
    {
        edx = ((struct o_100d2f40_1 *)eax)->f_44;
    E_102b353e:;
        ecx = ((struct o_1002dc10_v2383 *)eax)->f_48;
        esi = 0u;
    L_102b3541:;
    E_102b3541:;
        if (((int32_t)((struct o_10005a40_v6146 *)ecx)->f_0) <= ((int32_t)esi))
        {
            eax = ((struct o_10005a40_v6146 *)ecx)->f_0;
        }
        else
        {
            eax = ((struct o_10005a40_v6146 *)ecx)->f_0;
        E_102b3547:;
            esi = eax;
        }
    E_102b3549:;
        if (edx != 1u)
        {
            ecx = (uint32_t)ecx + 4u;
            edx = (uint32_t)edx - 1u;
            goto L_102b3541;
        }
        ecx = (uint32_t)ecx + 4u;
        edx = (uint32_t)edx - 1u;
    }
E_102b354f:;
    t1 = ((uint32_t)esi - 3u) * ((uint32_t)edi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-44) SqMem_AllocZeroed(t1, 0xcu, (uintptr_t)(&g_103bfd88), 0x275u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    {
        l_28.f_0 = t1;
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-60) SqMem_AllocZeroed(t1, 0xcu, (uintptr_t)(&g_103bfd88), 0x276u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    {
        l_38.f_0 = t1;
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-76) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103bfd88), 0x277u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((int32_t)t1) <= 0)
    {
        ecx = t8;
        ebp = t2;
        esi = t1;
        edi = t5;
        loc_4 = t2;
        loc_8 = t8;
        goto L_102b35aa;
    }
    eax = 0u;
    ecx = t8;
    ebp = t2;
    esi = t1;
    edi = t5;
    loc_4 = t2;
    loc_8 = t8;
L_102b35a2:;
E_102b35a2:;
    ((uintptr_t *)ecx)[(int32_t)((uint32_t)eax)] = eax;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
    {
        eax = (uint32_t)eax + 1u;
        goto L_102b35a2;
    }
L_102b35aa:;
E_102b35aa:;
    if (((int32_t)((struct o_102ae020_3 *)arg_0x4)->f_44) <= 0)
    {
        eax = ((struct o_102ae020_3 *)arg_0x4)->f_44;
        edx = (uintptr_t)((struct o_102ae020_3 *)arg_0x4);
        goto L_102b3624;
    }
    edx = (uintptr_t)((struct o_102ae020_3 *)arg_0x4);
    ebx = 0u;
L_102b35b7:;
E_102b35b7:;
    t9 = ((struct o_102ae020_3 *)arg_0x4);
    *out_eax = (uintptr_t)t9;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_18.f_0 = in_esi;
        l_14.f_0 = in_ebp;
        t10 = ((XI_AT(-48) game_in_file_sqshCurves_a(((void *)(*out_ecx)), (uintptr_t)((struct o_1026e110_v1 *)ebp), (uintptr_t)((struct o_1026e110_v1 *)edi), t9, ebx, esi, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((int32_t)esi) <= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    E_102b35cc:;
        arg_0x8 = esi;
        ebp = (uintptr_t)((struct o_1026e110_v1 *)edi);
    L_102b35d2:;
    E_102b35d2:;
        *out_ecx = ecx;
        *out_edx = edx;
        SqVec_Normalize((struct o_10003890_v392 *)ebp, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = xi_fpop(pnx_st, pnx_top);
        t16 = (uint32_t)arg_0x8 - 1u;
        t17 = arg_0x8;
        arg_0x8 = t16;
        if (t17 != 1u)
        {
            eax = t16;
            ecx = t13;
            edx = t14;
            ebp = (uint32_t)ebp + 0xcu;
            goto L_102b35d2;
        }
        eax = t16;
        ecx = t13;
        edx = t14;
    E_102b35eb:;
        ebp = loc_4;
    }
E_102b35ef:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (game_in_file_sqshDraw_shared_step_a((uintptr_t)((struct o_1026e110_v1 *)ebp), esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    t21 = game_in_file_sqshDraw_a_shared_step_c(((struct o_1026e110_v1 *)edi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = ((XI_AT(-40) sqgxShapeBegin(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_ecx = loc_8;
    *out_edx = t25;
    {
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-52) sqgxContext_BatchIndices(0u, 3u, (struct o_1028a820_2 *)loc_8, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 3u, esi, loc_8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-28) game_in_file_sqshDraw_shared_step((*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t30 = (*out_ecx);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_102ae020_3 *)arg_0x4)->f_44))
    {
        ecx = t30;
        edx = (uintptr_t)((struct o_102ae020_3 *)arg_0x4);
        ebx = (uint32_t)ebx + 1u;
        goto L_102b35b7;
    }
    eax = t29;
    edx = (uintptr_t)((struct o_102ae020_3 *)arg_0x4);
E_102b3620:;
    ecx = loc_8;
L_102b3624:;
E_102b3624:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = (uint32_t)(XI_AT(-40) sqMemFree(ecx, (uintptr_t)(&g_103bfd88), 0x29cu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t32 = (uint32_t)(*out_ecx);
    t33 = (uint32_t)(*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    t34 = (uint32_t)(XI_AT(-52) sqMemFree(ebp, (uintptr_t)(&g_103bfd88), 0x29du, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t35 = (uint32_t)(*out_ecx);
    t36 = (uint32_t)(*out_edx);
    *out_edx = t36;
    t37 = (uint32_t)(XI_AT(-64) sqMemFree(edi, (uintptr_t)(&g_103bfd88), 0x29eu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t38 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t38;
    return t37;
L_102b365f:;
E_102b365f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bfd88);
        t39 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103bfd80);
    arg_0x4 = (uintptr_t)(&g_103beaa4);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t41;
    {
        *out_ecx = t40;
        *out_edx = t41;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_28
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshDraw_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a10) game_in_file_sqshDraw_b(((a0) == 0x102b3513u ? 1u : (a0) == 0x102b351eu ? 2u : (a0) == 0x102b3525u ? 3u : (a0) == 0x102b3532u ? 4u : (a0) == 0x102b353eu ? 5u : (a0) == 0x102b3541u ? 6u : (a0) == 0x102b3547u ? 7u : (a0) == 0x102b3549u ? 8u : (a0) == 0x102b354fu ? 9u : (a0) == 0x102b35a2u ? 10u : (a0) == 0x102b35aau ? 11u : (a0) == 0x102b35b7u ? 12u : (a0) == 0x102b35ccu ? 13u : (a0) == 0x102b35d2u ? 14u : (a0) == 0x102b35ebu ? 15u : (a0) == 0x102b35efu ? 16u : (a0) == 0x102b3620u ? 17u : (a0) == 0x102b3624u ? 18u : (a0) == 0x102b365fu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
