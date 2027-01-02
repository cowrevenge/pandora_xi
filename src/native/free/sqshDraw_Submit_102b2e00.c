/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2e00 */
#define XI_TYPED
#include "sqshDraw_Submit_102b2e00.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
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
uintptr_t sqshDraw_Submit(uint32_t pnx_entry, void *self, struct o_102b2e00_2 *arg1, uintptr_t arg2, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_102b2e00_9 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102b2e00_v177 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_102b2e00_v177 l_14;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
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
    struct o_102b2e00_10 *t3;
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
    uint32_t t5;
    struct o_10023290_v211 *t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1026e110_v1 *t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            *out_edi = l_18.f_0;
            goto E_102b2e13;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            *out_edi = l_18.f_0;
            goto E_102b2e1e;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2e71;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2e74;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2e7d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2e85;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2ebd;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2ec8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2ecc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2f08;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2f13;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2f17;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b2f2a;
        case 14:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            *out_edi = l_18.f_0;
            goto E_102b2f35;
        default:
            break;
    }
    l_18.f_0 = in_edi;
    if (arg1->f_34 == 0)
    {
        ecx = (uintptr_t)self;
        goto L_102b2f35;
    }
    edi = (uintptr_t)arg1->f_34;
E_102b2e13:;
    if (((struct o_10056ef0_0 *)edi)->f_14 == 0)
    {
        ecx = ((struct o_10056ef0_0 *)edi)->f_14;
        goto L_102b2f35;
    }
    ecx = ((struct o_10056ef0_0 *)edi)->f_14;
E_102b2e1e:;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = ecx;
    t1 = ((struct o_102b2e00_v85 *)edi)->f_54;
    l_28.f_0 = t1;
    *out_eax = ecx;
    *out_ecx = t1;
    t2 = arg1->f_44;
    t3 = arg1->f_4c;
    t4 = (game_in_file_sqshDraw_shared_step_a(t1, ecx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (uint32_t)(*out_ecx);
    t6 = ((struct o_102b2e00_v85 *)edi)->f_60;
    l_2c.f_0 = (uintptr_t)t6;
    *out_ecx = t5;
    *out_edx = (uintptr_t)t6;
    game_in_file_sqshDraw_a_shared_step_a(t6);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    t9 = ((struct o_102b2e00_v85 *)edi)->f_58;
    l_30.f_0 = (uintptr_t)t9;
    *out_eax = (uintptr_t)t9;
    *out_edx = t8;
    t10 = game_in_file_sqshDraw_a_shared_step_c(t9);
    t11 = (*out_edx);
    l_34.f_0 = 0u;
    t12 = ((struct o_102b2e00_v85 *)edi)->f_5c;
    l_38.f_0 = t12;
    *out_ecx = t12;
    (game_in_file_sqshDraw_a_shared_step_b((struct o_10284b40_t32 *)t12, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = ((struct o_102b2e00_v85 *)edi)->f_68;
    l_3c.f_0 = t14;
    t15 = ((struct o_102b2e00_v85 *)edi)->f_64;
    l_40.f_0 = t15;
    *out_eax = t15;
    *out_ecx = t13;
    *out_edx = t14;
    sqshDraw_Submit_shared_step(t15, t14);
    t16 = 0u;
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    ((XI_AT(-36) sqgxShapeBegin(0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (arg2 == 0)
    {
        ecx = t19;
        edx = t20;
        ebx = t2;
        esi = (uintptr_t)t3;
        goto L_102b2f13;
    }
    ecx = t19;
    edx = t20;
    ebx = t2;
    esi = (uintptr_t)t3;
E_102b2e71:;
    if (arg2 == 1u)
    {
        goto L_102b2ec8;
    }
E_102b2e74:;
    if (((uint32_t)arg2 - 1u) != 3u)
    {
        eax = (uint32_t)arg2 - 4u;
        goto L_102b2f2a;
    }
E_102b2e7d:;
    if (ebx == 0u)
    {
        eax = (uint32_t)arg2 - 4u;
        goto L_102b2f2a;
    }
L_102b2e85:;
E_102b2e85:;
    l_14.a_0[0].f_0_4 = ((struct o_102b2e00_v164 *)esi)->a_0[0].f_0_4;
    t21 = ((struct o_102b2e00_v164 *)esi)->a_0[0].f_4;
    *(&l_14.a_0[0].f_4) = t21;
    t22 = ((struct o_102b2e00_v164 *)esi)->a_0[0].f_8;
    l_8.f_0 = t22;
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = 4u;
    l_2c.f_0 = 5u;
    t23 = ((struct o_102b2e00_v164 *)esi)->f_c;
    *(&l_14.a_0[0].f_8) = t23;
    *out_eax = t22;
    *out_ecx = t23;
    *out_edx = (uintptr_t)(&l_14);
    {
        pnx_callee_eax = (*out_eax);
        t24 = ((XI_AT(-48) sqgxContext_BatchIndices(0u, 5u, (struct o_1028a820_2 *)(&l_14), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 5u, 4u, (uintptr_t)(&l_14), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_102b2e00_v164 *)esi) + (1)));
        goto L_102b2e85;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
E_102b2ebd:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_18.f_0;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b2ec8:;
E_102b2ec8:;
    if (ebx == 0u)
    {
        eax = (uint32_t)arg2 - 1u;
        goto L_102b2f2a;
    }
L_102b2ecc:;
E_102b2ecc:;
    l_4.f_0 = (uint32_t)((struct o_102b2e00_v164 *)esi)->a_0[0].f_0_4;
    l_14.a_0[0].f_0_4 = ((struct o_102b2e00_v164 *)esi)->a_0[0].f_0_4;
    t27 = ((struct o_102b2e00_v164 *)esi)->a_0[0].f_4;
    *(&l_14.a_0[0].f_4) = t27;
    t28 = ((struct o_102b2e00_v164 *)esi)->a_0[0].f_8;
    *(&l_14.a_0[0].f_8) = t28;
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = 5u;
    l_2c.f_0 = 3u;
    t29 = ((struct o_102b2e00_v164 *)esi)->f_c;
    l_8.f_0 = t29;
    *out_eax = (uintptr_t)(&l_14);
    *out_ecx = t28;
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-48) sqgxContext_BatchIndices(0u, 3u, (struct o_1028a820_2 *)(&l_14), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 3u, 5u, (uintptr_t)(&l_14), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_102b2e00_v164 *)esi) + (1)));
        goto L_102b2ecc;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_102b2f08:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_18.f_0;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b2f13:;
E_102b2f13:;
    if (ebx == 0u)
    {
        eax = arg2;
        goto L_102b2f2a;
    }
    eax = arg2;
L_102b2f17:;
E_102b2f17:;
    l_24.f_0 = (uintptr_t)((struct o_102b2e00_v164 *)esi);
    l_28.f_0 = 4u;
    l_2c.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = ((XI_AT(-48) sqgxContext_BatchIndices(0u, 1u, (struct o_1028a820_2 *)((struct o_102b2e00_v164 *)esi), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 1u, 4u, (uintptr_t)((struct o_102b2e00_v164 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_102b2e00_v164 *)esi) + (1)));
        goto L_102b2f17;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
L_102b2f2a:;
E_102b2f2a:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_18.f_0;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b2f35:;
E_102b2f35:;
    l_1c.f_0 = 0x4fu;
    l_20.f_0 = (uintptr_t)(&g_103bfd88);
    l_24.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_20.f_0 = (uintptr_t)(&g_103bfd88);
        t36 = sq_debug_printf(-40, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    l_28.f_0 = (uintptr_t)(&g_103bfd80);
    l_2c.f_0 = (uintptr_t)(&g_103beaa4);
    *out_edx = t38;
    {
        l_28.f_0 = (uintptr_t)(&g_103bfd80);
        t39 = sq_debug_printf(-48, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t40 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t40;
    return t39;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_Submit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) sqshDraw_Submit(((a0) == 0x102b2e13u ? 1u : (a0) == 0x102b2e1eu ? 2u : (a0) == 0x102b2e71u ? 3u : (a0) == 0x102b2e74u ? 4u : (a0) == 0x102b2e7du ? 5u : (a0) == 0x102b2e85u ? 6u : (a0) == 0x102b2ebdu ? 7u : (a0) == 0x102b2ec8u ? 8u : (a0) == 0x102b2eccu ? 9u : (a0) == 0x102b2f08u ? 10u : (a0) == 0x102b2f13u ? 11u : (a0) == 0x102b2f17u ? 12u : (a0) == 0x102b2f2au ? 13u : (a0) == 0x102b2f35u ? 14u : 0u), (void *)(uintptr_t)(a1), (struct o_102b2e00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_102b2e00_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
