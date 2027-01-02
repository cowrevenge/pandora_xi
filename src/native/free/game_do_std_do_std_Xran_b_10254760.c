/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254760 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_std_do_std_Xran_b_10254760.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_std_do_std_Xran_b_shared_step_102555e0.h"
#include "game_do_std_do_std_Xran_b_shared_step_a_102553d0.h"
#include "game_do_std_do_std_Xran_b_shared_step_b_102551f0.h"
#include "game_do_std_do_std_Xran_b_step_std_Xran_102563b0.h"
#include "game_do_std_do_std_Xran_b_step_std_Xran_a_10256230.h"
#include "operator_delete_10311bf0.h"
#include "std_do_std_Xran_a_10255be0.h"
#include "std_do_std_Xran_b_10255840.h"

uintptr_t game_do_std_do_std_Xran_b(uint32_t pnx_entry, struct o_10254760_1 *self, uintptr_t arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10254760_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_30;
    uint32_t l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100016c0_v840 l_8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    int64_t q1;
    int64_t q11;
    int64_t q31;
    int64_t q35;
    int64_t q5;
    int64_t q8;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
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
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_10254760_1 *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10254760_1 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t9;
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
            goto E_10254770;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_10254774;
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
            goto E_1025478c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102547d1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102547d8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102547f6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102547fb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102547ff;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254803;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254818;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254821;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254823;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102548bc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102548d8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254935;
        default:
            break;
    }
E_10254760:;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
    E_10254774:;
        q1 = (int64_t)cow_muls(0x92492493u, (uint32_t)self->f_8 - (uint32_t)eax);
        t2 = (uint32_t)(((int32_t)((uint32_t)(((uintptr_t)(((unsigned char *)(self->f_8) + ((int32_t)(cow_qhi(q1))) * XI_BY(1, 5))) - eax) / XI_BY(1, 56) * XI_BY(1, 28)))) >> 4u);
        edx = t2 + (t2 >> 0x1fu);
    }
    else
    {
    E_10254770:;
        edx = 0u;
    }
E_1025478c:;
    *(&l_8.f_4) = edx;
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = 1u;
    t3 = self->f_28;
    l_24.f_0 = t3;
    l_8.f_0 = 0u;
    *out_edx = (uintptr_t)(&l_8);
    *out_eax = ((XI_AT(-40) game_do_std_do_std_Xran_b_shared_step(0u, (uintptr_t)(&self->p_20), t3, (struct o_10025330_1 *)(&l_8), ebp, ebx, edi, in_esi, ebp, ebx, edi, in_esi, 1u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t4 = (uint32_t)(*out_edx);
    q5 = (int64_t)cow_muls(0x92492493u, self->f_c - (uint32_t)self->f_8);
    t6 = self->f_8;
    t7 = (uint32_t)(((int32_t)((cow_qhi(q5) + self->f_c) - (uint32_t)self->f_8)) >> 4u);
    if ((t7 + (t7 >> 0x1fu)) >= 1u)
    {
        ecx = t6;
        edx = t7 + (t7 >> 0x1fu);
        edi = t6;
        goto L_102548bc;
    }
    ecx = t6;
    edx = t7 + (t7 >> 0x1fu);
    edi = t6;
E_102547d1:;
    if (self->f_4 == 0)
    {
        ebp = self->f_4;
        goto L_102547f6;
    }
    ebp = self->f_4;
E_102547d8:;
    q8 = (int64_t)cow_muls(0x92492493u, (uint32_t)ecx - (uint32_t)ebp);
    t9 = (uint32_t)(((int32_t)(((uint32_t)ecx + cow_qhi(q8)) - (uint32_t)ebp)) >> 4u);
    t10 = t9 + (t9 >> 0x1fu);
    if ((t9 + (t9 >> 0x1fu)) > 1u)
    {
        edx = t10;
        ebx = t10;
        goto L_102547fb;
    }
    edx = t10;
L_102547f6:;
E_102547f6:;
    ebx = 1u;
L_102547fb:;
E_102547fb:;
    if (ebp != 0)
    {
    E_10254803:;
        q11 = (int64_t)cow_muls(0x92492493u, (uint32_t)ecx - (uint32_t)ebp);
        t12 = (uint32_t)(((int32_t)(((uint32_t)ecx + cow_qhi(q11)) - (uint32_t)ebp)) >> 4u);
        ecx = t12 >> 0x1fu;
        edx = t12 + (t12 >> 0x1fu);
    }
    else
    {
    E_102547ff:;
        edx = 0u;
    }
E_10254818:;
    if (((int32_t)((uint32_t)ebx + (uint32_t)edx)) >= 0)
    {
        eax = (uint32_t)ebx + (uint32_t)edx;
        ebp = (uint32_t)ebx + (uint32_t)edx;
    }
    else
    {
        ebp = (uint32_t)ebx + (uint32_t)edx;
    E_10254821:;
        eax = 0u;
    }
E_10254823:;
    l_1c.f_0 = (uint32_t)((uint32_t)eax * 0x1cu);
    *out_eax = eax;
    t13 = (XI_AT(-32) Allocator_Generic(XI_ROOM((uint32_t)eax * 0x1cu), out_eax, out_ecx, out_edx));
    t14 = (uint32_t)(*out_edx);
    l_1c.f_0 = t13;
    l_20.f_0 = edi;
    t15 = self->f_4;
    l_24.f_0 = t15;
    *out_edi = edi;
    *out_eax = t15;
    *out_edx = t14;
    t16 = (XI_AT(-40) std_do_std_Xran_b(0u, edi, t13, t13, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, ebx, edi, (struct o_10255840_18 *)in_esi, t15, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t17 = (*out_edx);
    l_8.f_0 = t16;
    l_1c.f_0 = arg1;
    l_20.f_0 = 1u;
    l_24.f_0 = t16;
    *out_edi = edi;
    *out_eax = ((XI_AT(-40) std_do_std_Xran_a(0u, (struct o_10254760_14 *)t16, (struct o_10255be0_2 *)arg1, arg1, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, ebx, edi, (struct o_10254760_v229 *)in_esi, 1u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (*out_eax));
    t18 = (uint32_t)l_8.f_0 + 0x1cu;
    l_1c.f_0 = t18;
    t19 = self->f_8;
    l_20.f_0 = t19;
    l_24.f_0 = edi;
    *out_edi = edi;
    *out_eax = t19;
    t20 = (XI_AT(-40) std_do_std_Xran_b(0u, t19, t18, t18, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, ebx, edi, (struct o_10255840_18 *)in_esi, edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t21 = self->f_8;
    l_1c.f_0 = t21;
    t22 = self->f_4;
    l_20.f_0 = t22;
    *out_eax = (XI_AT(-36) game_do_std_do_std_Xran_b_shared_step_a((uintptr_t)self, (struct o_102553d0_1 *)t22, t21, t22, out_ecx, out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    t25 = self->f_4;
    l_1c.f_0 = t25;
    *out_eax = t25;
    t26 = (uint32_t)(XI_AT(-32) operator_delete(t25, out_eax, out_ecx));
    t27 = (uint32_t)(uintptr_t)(&((struct o_10254760_v174 *)t13)->a_0[(int32_t)((uint32_t)ebp)]);
    self->f_c = t27;
    t28 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)self, out_eax), (*out_eax));
    self->f_4 = t13;
    t29 = (uintptr_t)(((unsigned char *)t13 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)t28)) * 28));
    t30 = l_18.f_0;
    self->f_8 = t29;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = t30;
    *out_ebp = l_10.f_0;
    *out_edx = t29;
    return (uint32_t)((uint32_t)t28 + 1u);
L_102548bc:;
E_102548bc:;
    q31 = (int64_t)cow_muls(0x92492493u, (uint32_t)ecx - (uint32_t)edi);
    t32 = (uint32_t)(((int32_t)(((uint32_t)ecx + cow_qhi(q31)) - (uint32_t)edi)) >> 4u);
    if ((t32 + (t32 >> 0x1fu)) >= 1u)
    {
        eax = t32 >> 0x1fu;
        edx = t32 + (t32 >> 0x1fu);
        goto L_10254935;
    }
    eax = t32 >> 0x1fu;
E_102548d8:;
    l_1c.f_0 = edi + 0x1cu;
    l_20.f_0 = ecx;
    l_24.f_0 = edi;
    *out_edi = edi;
    *out_edx = edi + 0x1cu;
    *out_eax = (XI_AT(-40) std_do_std_Xran_b(0u, ecx, edi + 0x1cu, edi + 0x1cu, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, ebx, edi, (struct o_10255840_18 *)in_esi, edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t33 = (*out_edx);
    t34 = self->f_8;
    l_1c.f_0 = arg1;
    q35 = (int64_t)cow_muls(0x92492493u, (uint32_t)t34 - (uint32_t)edi);
    t36 = (uint32_t)(((int32_t)((uint32_t)(((uintptr_t)(((unsigned char *)t34 + ((int32_t)(cow_qhi(q35))) * XI_BY(1, 5))) - edi) / XI_BY(1, 56) * XI_BY(1, 28)))) >> 4u);
    t37 = 1u - (t36 + (t36 >> 0x1fu));
    l_20.f_0 = t37;
    l_24.f_0 = t34;
    *out_edi = edi;
    *out_eax = t36 >> 0x1fu;
    *out_ecx = (uintptr_t)self;
    t38 = (uintptr_t)((XI_AT(-40) std_do_std_Xran_a(0u, (struct o_10254760_14 *)t34, (struct o_10255be0_2 *)arg1, arg1, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, ebx, edi, (struct o_10254760_v229 *)in_esi, t37, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), ((struct o_10254760_v365 *)(*out_eax)));
    t39 = ((struct o_10254760_1 *)(*out_ecx));
    l_1c.f_0 = arg1;
    t40 = self->f_8;
    l_20.f_0 = t40;
    l_24.f_0 = edi;
    *out_edi = edi;
    *out_eax = ((XI_AT(-40) game_do_std_do_std_Xran_b_step_std_Xran_a(0u, (uintptr_t)t39, (struct o_102546a0_16 *)edi, t40, (struct o_10256230_4 *)arg1, in_af, in_cf, in_df, ebp, ebx, edi, t40, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_102546a0_16 *)ebp, ebx, edi, (struct o_10254760_v229 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (*out_eax));
    t41 = (*out_edx);
    t42 = self->f_8 + 0x1cu;
    self->f_8 = t42;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = t41;
    return t42;
L_10254935:;
E_10254935:;
    l_1c.f_0 = ecx;
    l_20.f_0 = ecx;
    l_24.f_0 = ecx - 0x1cu;
    *out_edi = edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    *out_eax = (uintptr_t)((struct o_10254760_v456 *)(XI_AT(-40) std_do_std_Xran_b(0u, ecx, ecx, ecx, in_cf, in_df, (uintptr_t)((struct o_102546a0_5 *)ebp), ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)((struct o_102546a0_5 *)ebp), ebx, edi, (struct o_10255840_18 *)in_esi, ecx - 0x1cu, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
    t43 = ((struct o_10254760_1 *)(*out_ecx));
    t44 = (*out_edx);
    t45 = self->f_8;
    l_1c.f_0 = t45;
    l_20.f_0 = t45 - 0x1cu;
    l_24.f_0 = edi;
    *out_edi = edi;
    *out_eax = (uintptr_t)((struct o_10254760_v488 *)(XI_AT(-40) game_do_std_do_std_Xran_b_step_std_Xran(0u, (uintptr_t)t43, edi, t45, l_18.f_0, in_cf, in_df, (uintptr_t)((struct o_102546a0_5 *)ebp), ebx, edi, t44, 0u, in_of, 0u, in_sf, in_zf, (struct o_102563b0_16 *)((struct o_102546a0_5 *)ebp), ebx, edi, 0, t45 - 0x1cu, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
    t46 = (*out_edx);
    l_28.f_0 = arg1;
    l_2c = (uint32_t)(edi + 0x1cu);
    l_30.f_0 = edi;
    *out_edi = edi;
    *out_eax = ((XI_AT(-52) game_do_std_do_std_Xran_b_step_std_Xran_a(0u, edi + 0x1cu, (struct o_102546a0_16 *)edi, edi + 0x1cu, (struct o_10256230_4 *)arg1, in_af, in_cf, in_df, (uintptr_t)((struct o_102546a0_5 *)ebp), ebx, edi, t46, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_102546a0_16 *)((struct o_102546a0_5 *)ebp), ebx, edi, (struct o_10254760_v229 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (*out_eax));
    t47 = (*out_edx);
    t48 = self->f_8 + 0x1cu;
    self->f_8 = t48;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = t47;
    return t48;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_Xran_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) game_do_std_do_std_Xran_b(((a0) == 0x10254770u ? 1u : (a0) == 0x10254774u ? 2u : (a0) == 0x1025478cu ? 3u : (a0) == 0x102547d1u ? 4u : (a0) == 0x102547d8u ? 5u : (a0) == 0x102547f6u ? 6u : (a0) == 0x102547fbu ? 7u : (a0) == 0x102547ffu ? 8u : (a0) == 0x10254803u ? 9u : (a0) == 0x10254818u ? 10u : (a0) == 0x10254821u ? 11u : (a0) == 0x10254823u ? 12u : (a0) == 0x102548bcu ? 13u : (a0) == 0x102548d8u ? 14u : (a0) == 0x10254935u ? 15u : 0u), (struct o_10254760_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_10254760_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
