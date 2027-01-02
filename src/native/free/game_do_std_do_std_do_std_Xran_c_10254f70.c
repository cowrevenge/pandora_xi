/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254f70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_std_do_std_do_std_Xran_c_10254f70.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_game_do_std_Xran_10256800.h"
#include "game_do_game_do_std_Xran_a_10256550.h"
#include "game_do_std_do_std_Xran_c_10255de0.h"
#include "game_do_std_do_std_do_std_Xran_c_inner_step_10255470.h"
#include "game_do_std_do_std_do_std_Xran_c_step_game_do_std_Xran_b_10256ad0.h"
#include "operator_delete_10311bf0.h"
#include "std_do_std_do_std_Xran_c_102560b0.h"

uintptr_t game_do_std_do_std_do_std_Xran_c(uint32_t pnx_entry, struct o_10254f70_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10254f70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = (*out_edx);
    uintptr_t loc_4;
    uint32_t loc_8;
    int64_t q2;
    int64_t q26;
    int64_t q29;
    int64_t q33;
    int64_t q4;
    int64_t q7;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254f9d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254fa4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254fc0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254fc5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254fc9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254fcd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254fe0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254feb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10254fed;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255009;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025501d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255071;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025508c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102550bb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102550d5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10255130;
        default:
            break;
    }
E_10254f70:;
    t1 = self->f_8;
    q2 = (int64_t)cow_muls(0x2aaaaaabu, self->f_c - (uint32_t)self->f_8);
    t3 = (uint32_t)(((int32_t)cow_qhi(q2)) >> 3u);
    if ((t3 + (t3 >> 0x1fu)) >= 1u)
    {
        ecx = t1;
        edi = t1;
        goto L_102550bb;
    }
    ecx = t1;
    edx = t3 + (t3 >> 0x1fu);
    edi = t1;
E_10254f9d:;
    if (self->f_4 == 0)
    {
        ebx = self->f_4;
        goto L_10254fc0;
    }
    ebx = self->f_4;
E_10254fa4:;
    q4 = (int64_t)cow_muls(0x2aaaaaabu, (uint32_t)ecx - (uint32_t)ebx);
    t5 = (uint32_t)(((int32_t)cow_qhi(q4)) >> 3u);
    t6 = t5 + (t5 >> 0x1fu);
    if ((t5 + (t5 >> 0x1fu)) > 1u)
    {
        edx = t6;
        ebp = t6;
        goto L_10254fc5;
    }
    edx = t6;
L_10254fc0:;
E_10254fc0:;
    ebp = 1u;
L_10254fc5:;
E_10254fc5:;
    if (ebx != 0)
    {
    E_10254fcd:;
        q7 = (int64_t)cow_muls(0x2aaaaaabu, (uint32_t)ecx - (uint32_t)ebx);
        t8 = (uint32_t)(((int32_t)cow_qhi(q7)) >> 3u);
        ecx = t8 >> 0x1fu;
        edx = t8 + (t8 >> 0x1fu);
    }
    else
    {
    E_10254fc9:;
        edx = 0u;
    }
E_10254fe0:;
    if (((int32_t)((uint32_t)ebp + (uint32_t)edx)) >= 0)
    {
        eax = (uint32_t)ebp + (uint32_t)edx;
        loc_8 = (uint32_t)ebp + (uint32_t)edx;
    }
    else
    {
        loc_8 = (uint32_t)ebp + (uint32_t)edx;
    E_10254feb:;
        eax = 0u;
    }
E_10254fed:;
    *out_eax = eax;
    t9 = (XI_AT(-32) Allocator_Generic(XI_ROOM((uint32_t)eax * 0x30u), out_eax, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (self->f_4 == edi)
    {
        edx = t11;
        ebx = t9;
        loc_4 = t9;
        goto L_1025501d;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = t9;
    ebp = self->f_4;
    loc_4 = t9;
L_10255009:;
E_10255009:;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = ((XI_AT(-36) game_do_std_do_std_do_std_Xran_c_step_game_do_std_Xran_b(0u, (*out_ecx), (struct o_10256ad0_2 *)((struct o_10254f70_v158 *)ebp), in_edi, 0u, in_df, (uintptr_t)((struct o_10254f70_v158 *)ebp), (uintptr_t)((struct o_10254f70_v162 *)ebx), edi, 0u, in_of, 0u, in_sf, in_zf, (struct o_10256ad0_14 *)((struct o_10254f70_v158 *)ebp), (struct o_10256ad0_15 *)((struct o_10254f70_v162 *)ebx), (struct o_10256ad0_16 *)edi, 0, (uintptr_t)((struct o_10254f70_v162 *)ebx), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uintptr_t)(&((struct o_10254f70_v158 *)ebp)->p_30) != edi)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = (uintptr_t)(&((struct o_10254f70_v162 *)ebx)->p_30);
        ebp = (uintptr_t)(&((struct o_10254f70_v158 *)ebp)->p_30);
        goto L_10255009;
    }
    edx = t14;
    ebx = (uintptr_t)(&((struct o_10254f70_v162 *)ebx)->p_30);
L_1025501d:;
E_1025501d:;
    *out_eax = arg1;
    *out_edx = edx;
    t15 = ((XI_AT(-40) std_do_std_do_std_Xran_c(0u, (void *)self, (struct o_102560b0_2 *)arg1, 1u, arg1, in_df, ebp, ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, ebx, 1u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t16 = (uint32_t)(*out_edx);
    t17 = self->f_8;
    *out_eax = ((XI_AT(-40) game_do_std_do_std_Xran_c((void *)self, t17, t17, (uint32_t)ebx + 0x30u, in_df, edi, 0u, in_of, 0u, in_sf, in_zf, edi, (uint32_t)ebx + 0x30u, out_eax, &pnx_callee_edi, out_edx)), (*out_eax));
    t18 = self->f_8;
    t19 = self->f_4;
    *out_eax = t19;
    *out_edx = t18;
    t20 = ((XI_AT(-36) game_do_std_do_std_do_std_Xran_c_inner_step((struct o_10254f70_v231 *)t19, t18, eax, edx, out_eax, out_edx)), (*out_eax));
    t21 = (*out_edx);
    t22 = self->f_4;
    *out_eax = (XI_AT(-32) operator_delete(t22, out_eax, out_ecx));
    t23 = (uint32_t)loc_4 + (loc_8 * 0x30u);
    t24 = self->f_4;
    self->f_c = t23;
    if (t24 != 0)
    {
        eax = t24;
        edx = t23;
        edi = loc_4;
        goto L_1025508c;
    }
    eax = t24;
    edi = loc_4;
E_10255071:;
    self->f_4 = edi;
    self->f_8 = edi + 0x30u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0u;
    return eax;
L_1025508c:;
E_1025508c:;
    t25 = self->f_8;
    self->f_4 = edi;
    q26 = (int64_t)cow_muls(0x2aaaaaabu, (uint32_t)t25 - (uint32_t)eax);
    t27 = (uint32_t)(((int32_t)cow_qhi(q26)) >> 3u);
    t28 = (uintptr_t)(((unsigned char *)edi + XI_BY(0x30, 0x38) + ((int32_t)t27) * 48 + ((int32_t)(t27 >> 0x1fu)) * 48));
    self->f_8 = t28;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t27 + (t27 >> 0x1fu);
    return (uint32_t)(t27 >> 0x1fu);
L_102550bb:;
E_102550bb:;
    q29 = (int64_t)cow_muls(0x2aaaaaabu, (uint32_t)ecx - (uint32_t)edi);
    t30 = (uint32_t)(((int32_t)cow_qhi(q29)) >> 3u);
    if ((t30 + (t30 >> 0x1fu)) >= 1u)
    {
        eax = t30 >> 0x1fu;
        edx = t30 + (t30 >> 0x1fu);
        goto L_10255130;
    }
    eax = t30 >> 0x1fu;
E_102550d5:;
    *out_edx = edi + 0x30u;
    *out_eax = ((XI_AT(-40) game_do_std_do_std_Xran_c((void *)self, ecx, ecx, edi + 0x30u, in_df, edi, 0u, in_of, 0u, in_sf, in_zf, edi, edi + 0x30u, out_eax, &pnx_callee_edi, out_edx)), (*out_eax));
    t31 = (*out_edx);
    t32 = self->f_8;
    q33 = (int64_t)cow_muls(0x2aaaaaabu, (uint32_t)t32 - (uint32_t)edi);
    t34 = (uint32_t)(((int32_t)cow_qhi(q33)) >> 3u);
    t35 = 1u - (t34 + (t34 >> 0x1fu));
    *out_eax = t34 >> 0x1fu;
    t36 = ((XI_AT(-40) std_do_std_do_std_Xran_c(0u, (void *)self, (struct o_102560b0_2 *)arg1, t35, arg1, in_df, ebp, ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, t32, t35, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t37 = (*out_ecx);
    t38 = self->f_8;
    *out_edx = t38;
    *out_eax = ((XI_AT(-40) game_do_game_do_std_Xran_a(0u, t38, t38, arg1, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, edi, arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (*out_eax));
    t39 = (*out_edx);
    t40 = (uint32_t)self->f_8 + 0x30u;
    self->f_8 = t40;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t39;
    return t40;
L_10255130:;
E_10255130:;
    *out_edx = edx;
    *out_eax = ((XI_AT(-40) game_do_std_do_std_Xran_c((void *)self, ecx, ecx, ecx, in_df, edi, 0u, in_of, 0u, in_sf, in_zf, ecx - 0x30u, ecx, out_eax, &pnx_callee_edi, out_edx)), (*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = self->f_8;
    *out_edx = t42;
    *out_eax = (XI_AT(-40) game_do_game_do_std_Xran(0u, t41, edi, t43, in_edi, in_df, ebp, ebx, edi, edx, 0u, in_of, 0u, in_sf, in_zf, ebp, ebx, edi, 0u, (uint32_t)t43 - 0x30u, t43, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t44 = (*out_edx);
    *out_edx = t44;
    *out_eax = ((XI_AT(-52) game_do_game_do_std_Xran_a(0u, (uint32_t)edi + 0x30u, (uint32_t)edi + 0x30u, arg1, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, edi, arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (*out_eax));
    t45 = (*out_edx);
    t46 = (uint32_t)self->f_8 + 0x30u;
    self->f_8 = t46;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t45;
    return t46;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_do_std_Xran_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) game_do_std_do_std_do_std_Xran_c(((a0) == 0x10254f9du ? 1u : (a0) == 0x10254fa4u ? 2u : (a0) == 0x10254fc0u ? 3u : (a0) == 0x10254fc5u ? 4u : (a0) == 0x10254fc9u ? 5u : (a0) == 0x10254fcdu ? 6u : (a0) == 0x10254fe0u ? 7u : (a0) == 0x10254febu ? 8u : (a0) == 0x10254fedu ? 9u : (a0) == 0x10255009u ? 10u : (a0) == 0x1025501du ? 11u : (a0) == 0x10255071u ? 12u : (a0) == 0x1025508cu ? 13u : (a0) == 0x102550bbu ? 14u : (a0) == 0x102550d5u ? 15u : (a0) == 0x10255130u ? 16u : 0u), (struct o_10254f70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_10254f70_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
