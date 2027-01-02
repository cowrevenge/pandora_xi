/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254980 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_game_do_std_do_std_Xran_b_shared_step_10254980.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_game_do_std_Xran_shared_step_e_10255d50.h"
#include "game_do_game_do_std_Xran_shared_step_f_10255220.h"
#include "game_do_game_do_std_do_std_Xran_b_shared_step_inner_step_10255d80.h"
#include "game_do_std_do_std_Xran_b_shared_step_102555e0.h"
#include "operator_delete_10311bf0.h"

uintptr_t game_do_game_do_std_do_std_Xran_b_shared_step(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1009e090_v120 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1009e090_v120 l_8;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_10254980_v200 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025498f;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254993;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025499b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549d0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549d7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549e3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549e8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549ec;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549f0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549f5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_102549ff;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_10254a01;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = machine_esi - 0x10u;
            goto E_10254a83;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = (*out_ecx) - 0x10u;
            goto E_10254a91;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = machine_esi - 0x10u;
            goto E_10254ac4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = machine_esi - 0x10u;
            goto E_10254ad1;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            self = (*out_ecx) - 0x10u;
            goto E_10254ae2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = machine_esi - 0x10u;
            goto E_10254af7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = machine_esi - 0x10u;
            goto E_10254b06;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = machine_esi - 0x10u;
            goto E_10254b0f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = machine_esi - 0x10u;
            goto E_10254b1c;
        default:
            break;
    }
E_10254980:;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((struct o_10254980_1 *)self)->f_14 != 0)
    {
        edx = ((struct o_10254980_1 *)self)->f_14;
    E_10254993:;
        eax = (uint32_t)(((int32_t)((uint32_t)((struct o_10254980_1 *)self)->f_18 - (uint32_t)edx)) >> 2u);
    }
    else
    {
    E_1025498f:;
        eax = 0u;
    }
E_1025499b:;
    *(&l_8.f_4) = eax;
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = 1u;
    t1 = ((struct o_10254980_1 *)self)->f_28;
    l_1c.f_0 = t1;
    l_8.f_0 = 1u;
    *out_edx = t1;
    *out_eax = ((XI_AT(-32) game_do_std_do_std_Xran_b_shared_step(0u, self + 0x20u, t1, (struct o_10025330_1 *)(&l_8), in_ebp, in_ebx, edi, in_esi, in_ebp, in_ebx, edi, in_esi, 1u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    t3 = ((struct o_10254980_1 *)self)->f_18;
    if (((uint32_t)(((int32_t)(((struct o_10254980_1 *)self)->f_1c - (uint32_t)((struct o_10254980_1 *)self)->f_18)) >> 2u)) >= 1u)
    {
        eax = t3;
        edx = t2;
        edi = t3;
        goto L_10254a83;
    }
    eax = t3;
    edi = t3;
E_102549d0:;
    if (((struct o_10254980_1 *)self)->f_14 == 0)
    {
        edx = ((struct o_10254980_1 *)self)->f_14;
        goto L_102549e3;
    }
    edx = ((struct o_10254980_1 *)self)->f_14;
E_102549d7:;
    if (((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 2u)) > 1u)
    {
        ecx = (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 2u);
        goto L_102549e8;
    }
L_102549e3:;
E_102549e3:;
    ecx = 1u;
L_102549e8:;
E_102549e8:;
    if (edx != 0)
    {
    E_102549f0:;
        eax = (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 2u);
    }
    else
    {
    E_102549ec:;
        eax = 0u;
    }
E_102549f5:;
    l_8.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
    if (((int32_t)((uint32_t)eax + (uint32_t)ecx)) >= 0)
    {
        loc_8 = (uint32_t)eax + (uint32_t)ecx;
        eax = (uint32_t)eax + (uint32_t)ecx;
    }
    else
    {
        loc_8 = (uint32_t)eax + (uint32_t)ecx;
    E_102549ff:;
        eax = 0u;
    }
E_10254a01:;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = (uint32_t)((uint32_t)eax * 4u);
    *out_eax = eax;
    t4 = (XI_AT(-32) Allocator_Generic(XI_ROOM((uint32_t)eax * 4u), out_eax, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    l_1c.f_0 = t4;
    l_20.f_0 = edi;
    t6 = ((struct o_10254980_1 *)self)->f_14;
    l_24.f_0 = t6;
    *out_eax = t6;
    *out_edx = t5;
    t7 = (game_do_game_do_std_Xran_shared_step_e(t6, edi, t4, 0u, 0u, &pnx_callee_esi), (struct o_10254980_v200 *)0);
    t8 = (uint32_t)(*out_edx);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)t7;
    t9 = (game_do_game_do_std_do_std_Xran_b_shared_step_inner_step((uintptr_t)t7, 1u, (struct o_100013c0_t3 *)(&arg_at_4)), 0u);
    l_1c.f_0 = (uintptr_t)(&t7->a_0[0].f_4);
    t10 = ((struct o_10254980_1 *)self)->f_18;
    l_20.f_0 = t10;
    l_24.f_0 = edi;
    *out_edx = t10;
    *out_eax = (game_do_game_do_std_Xran_shared_step_e(edi, t10, (uintptr_t)(&t7->a_0[0].f_4), 0u, 0u, &pnx_callee_esi), 0u);
    t11 = (*out_edx);
    t12 = ((struct o_10254980_1 *)self)->f_18;
    l_1c.f_0 = t12;
    t13 = ((struct o_10254980_1 *)self)->f_14;
    l_20.f_0 = t13;
    *out_eax = t12;
    *out_ecx = self + 0x10u;
    t14 = XI_CALL_AT(-24, (uintptr_t)c_10255420, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)t12);
    t15 = (uint32_t)(*out_ecx);
    t16 = ((struct o_10254980_1 *)self)->f_14;
    l_1c.f_0 = t16;
    *out_eax = (XI_AT(-32) operator_delete(t16, out_eax, out_ecx));
    t17 = (*out_edx);
    t18 = (uint32_t)(uintptr_t)(((unsigned char *)t4 + ((int32_t)((uint32_t)l_8.f_0)) * XI_BY(4, 8)));
    t19 = l_8.f_0;
    ((struct o_10254980_1 *)self)->f_1c = t18;
    *out_eax = t19;
    t20 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(self + 0x10u));
    ((struct o_10254980_1 *)self)->f_14 = t4;
    t21 = (uintptr_t)(((unsigned char *)t4 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t20)) * XI_BY(4, 8)));
    ((struct o_10254980_1 *)self)->f_18 = t21;
    *out_ebx = in_ebx;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    *out_edx = t21;
    return t20;
L_10254a83:;
E_10254a83:;
    if (((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edi)) >> 2u)) >= 1u)
    {
        goto L_10254ae2;
    }
E_10254a91:;
    l_14.f_0 = edi + 4u;
    l_18.f_0 = eax;
    l_1c.f_0 = edi;
    *out_eax = (game_do_game_do_std_Xran_shared_step_e(edi, eax, edi + 4u, 0u, 0u, &pnx_callee_esi), 0u);
    t22 = ((struct o_10254980_1 *)self)->f_18;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    t23 = 1u - ((uint32_t)(((int32_t)((uint32_t)t22 - (uint32_t)edi)) >> 2u));
    l_18.f_0 = t23;
    l_1c.f_0 = t22;
    *out_edx = (uint32_t)(((int32_t)((uint32_t)t22 - (uint32_t)edi)) >> 2u);
    *out_eax = (game_do_game_do_std_do_std_Xran_b_shared_step_inner_step(t22, (uint32_t)t23, (struct o_100013c0_t3 *)(&arg_at_4)), 0u);
    t24 = (uint32_t)(*out_edx);
    if (edi == ((struct o_10254980_1 *)self)->f_18)
    {
        edx = t24;
        goto L_10254b1c;
    }
    eax = edi;
    ecx = ((struct o_10254980_1 *)self)->f_18;
L_10254ac4:;
E_10254ac4:;
    *((uint32_t *)eax) = arg1;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) != ecx)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        goto L_10254ac4;
    }
E_10254ad1:;
    t25 = ((struct o_10254980_1 *)self)->f_18 + 4u;
    t26 = l_10.f_0;
    ((struct o_10254980_1 *)self)->f_18 = t25;
    *out_ebx = in_ebx;
    *out_esi = l_c.f_0;
    *out_edi = t26;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return t25;
L_10254ae2:;
E_10254ae2:;
    l_14.f_0 = eax;
    l_18.f_0 = eax;
    l_1c.f_0 = eax - 4u;
    *out_edx = edx;
    *out_eax = (game_do_game_do_std_Xran_shared_step_e(eax - 4u, eax, eax, 0u, 0u, &pnx_callee_esi), 0u);
    t27 = (*out_edx);
    if (edi == ((struct o_10254980_1 *)self)->f_18 - 4u)
    {
        edx = t27;
        goto L_10254b06;
    }
    eax = ((struct o_10254980_1 *)self)->f_18 - 4u;
    ecx = ((struct o_10254980_1 *)self)->f_18;
L_10254af7:;
E_10254af7:;
    t28 = ((uint32_t *)eax)[-1];
    ((uint32_t *)ecx)[-1] = t28;
    if ((uintptr_t)(((uint32_t *)eax) + (-1)) != edi)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (-1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (-1));
        goto L_10254af7;
    }
    edx = t28;
L_10254b06:;
E_10254b06:;
    if ((uintptr_t)((struct o_10254980_v282 *)edi) == (uintptr_t)(&((struct o_10254980_v282 *)edi)->a_0[0].f_4))
    {
        goto L_10254b1c;
    }
    eax = (uintptr_t)((struct o_10254980_v282 *)edi);
    ecx = (uintptr_t)(&((struct o_10254980_v282 *)edi)->a_0[0].f_4);
L_10254b0f:;
E_10254b0f:;
    *((uint32_t *)eax) = arg1;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) != ecx)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        goto L_10254b0f;
    }
    edx = arg1;
L_10254b1c:;
E_10254b1c:;
    t29 = ((struct o_10254980_1 *)self)->f_18 + 4u;
    t30 = l_10.f_0;
    ((struct o_10254980_1 *)self)->f_18 = t29;
    *out_ebx = in_ebx;
    *out_esi = l_c.f_0;
    *out_edi = t30;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return t29;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_do_std_Xran_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) game_do_game_do_std_do_std_Xran_b_shared_step(((a0) == 0x1025498fu ? 1u : (a0) == 0x10254993u ? 2u : (a0) == 0x1025499bu ? 3u : (a0) == 0x102549d0u ? 4u : (a0) == 0x102549d7u ? 5u : (a0) == 0x102549e3u ? 6u : (a0) == 0x102549e8u ? 7u : (a0) == 0x102549ecu ? 8u : (a0) == 0x102549f0u ? 9u : (a0) == 0x102549f5u ? 10u : (a0) == 0x102549ffu ? 11u : (a0) == 0x10254a01u ? 12u : (a0) == 0x10254a83u ? 13u : (a0) == 0x10254a91u ? 14u : (a0) == 0x10254ac4u ? 15u : (a0) == 0x10254ad1u ? 16u : (a0) == 0x10254ae2u ? 17u : (a0) == 0x10254af7u ? 18u : (a0) == 0x10254b06u ? 19u : (a0) == 0x10254b0fu ? 20u : (a0) == 0x10254b1cu ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
