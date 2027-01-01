/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t game_do_std_do_std_Xran_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    int64_t q1;
    int64_t q11;
    int64_t q31;
    int64_t q35;
    int64_t q5;
    int64_t q8;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10254770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254770;
    case 0x10254774u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254774;
    case 0x1025478cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025478c;
    case 0x102547d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102547d1;
    case 0x102547d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102547d8;
    case 0x102547f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102547f6;
    case 0x102547fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102547fb;
    case 0x102547ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102547ff;
    case 0x10254803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254803;
    case 0x10254818u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254818;
    case 0x10254821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254821;
    case 0x10254823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254823;
    case 0x102548bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102548bc;
    case 0x102548d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102548d8;
    case 0x10254935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254935;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10254774: ;
        q1 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - eax);
        t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - eax) >> 4u);
        edx = t2 + (t2 >> 0x1fu);
    }
    else
    {
    E_10254770: ;
        edx = 0u;
    }
    E_1025478c: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { pnx_callee_eax = (*out_eax); (game_do_std_do_std_Xran_b_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    q5 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t7 = (uint32_t)((int32_t)(cow_qhi(q5) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) >> 4u);
    if (t7 + (t7 >> 0x1fu) >= 1u)
    {
        ecx = t6;
        edx = t7 + (t7 >> 0x1fu);
        edi = t6;
        goto L_102548bc;
    }
    ecx = t6;
    edx = t7 + (t7 >> 0x1fu);
    edi = t6;
    E_102547d1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_102547f6;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_102547d8: ;
    q8 = (int64_t)cow_muls(0x92492493u, ecx - ebp);
    t9 = (uint32_t)((int32_t)(ecx + cow_qhi(q8) - ebp) >> 4u);
    t10 = t9 + (t9 >> 0x1fu);
    if (t9 + (t9 >> 0x1fu) > 1u)
    {
        edx = t10;
        ebx = t10;
        goto L_102547fb;
    }
    edx = t10;
L_102547f6: ;
    E_102547f6: ;
    ebx = 1u;
L_102547fb: ;
    E_102547fb: ;
    if (ebp != 0u)
    {
    E_10254803: ;
        q11 = (int64_t)cow_muls(0x92492493u, ecx - ebp);
        t12 = (uint32_t)((int32_t)(ecx + cow_qhi(q11) - ebp) >> 4u);
        ecx = t12 >> 0x1fu;
        edx = t12 + (t12 >> 0x1fu);
    }
    else
    {
    E_102547ff: ;
        edx = 0u;
    }
    E_10254818: ;
    if ((int32_t)(ebx + edx) >= 0)
    {
        eax = ebx + edx;
        ebp = ebx + edx;
    }
    else
    {
        ebp = ebx + edx;
    E_10254821: ;
        eax = 0u;
    }
    E_10254823: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax * 0x1cu));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); *out_edx = eax * 0x1cu; t13 = Allocator_Generic(eax * 0x1cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    *out_edi = edi;
    *out_eax = t15;
    *out_edx = t14;
    { pnx_callee_eax = (*out_eax); t16 = std_do_std_Xran_b(0u, edi, t13, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
    *out_edi = edi;
    { pnx_callee_eax = (*out_eax); (std_do_std_Xran_a(0u, t16, arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t18 = xi_ld32(pnx_sp0 + (-8)) + 0x1cu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = t19;
    { pnx_callee_eax = (*out_eax); t20 = std_do_std_Xran_b(0u, t19, t18, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
    game_do_std_do_std_Xran_b_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t22, t21, t22, (pnx_sp0_src - 0x24u), out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t25));
    *out_eax = t25;
    t26 = operator_delete(t25, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx);
    t27 = ebp * 0x1cu + t13;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t27));
    { pnx_callee_eax = (*out_eax); t28 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t13));
    t29 = t13 + t28 * 0x1cu + 0x1cu;
    t30 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t29));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = t30;
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t29;
    return t28 + 1u;
L_102548bc: ;
    E_102548bc: ;
    q31 = (int64_t)cow_muls(0x92492493u, ecx - edi);
    t32 = (uint32_t)((int32_t)(ecx + cow_qhi(q31) - edi) >> 4u);
    if (t32 + (t32 >> 0x1fu) >= 1u)
    {
        eax = t32 >> 0x1fu;
        edx = t32 + (t32 >> 0x1fu);
        goto L_10254935;
    }
    eax = t32 >> 0x1fu;
    E_102548d8: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi + 0x1cu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_edi = edi;
    *out_edx = edi + 0x1cu;
    { pnx_callee_eax = (*out_eax); std_do_std_Xran_b(0u, ecx, edi + 0x1cu, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t33 = (*out_edx);
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    q35 = (int64_t)cow_muls(0x92492493u, t34 - edi);
    t36 = (uint32_t)((int32_t)(t34 + cow_qhi(q35) - edi) >> 4u);
    t37 = 1u - (t36 + (t36 >> 0x1fu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
    *out_edi = edi;
    *out_eax = t36 >> 0x1fu;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = (*out_eax); t38 = (std_do_std_Xran_a(0u, t34, arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), t37, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t39 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_edi = edi;
    { pnx_callee_eax = (*out_eax); (game_do_std_do_std_Xran_b_step_std_Xran_a(0u, XI_CAST(unsigned char *, t39), edi, t40, arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t40, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t41 = (*out_edx);
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x1cu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t42));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t41;
    return t42;
L_10254935: ;
    E_10254935: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx - 0x1cu));
    *out_edi = edi;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); std_do_std_Xran_b(0u, ecx, ecx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), ecx - 0x1cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t45 - 0x1cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); game_do_std_do_std_Xran_b_step_std_Xran(0u, XI_CAST(unsigned char *, t43), edi, t45, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t44, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), t45 - 0x1cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0x1cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    *out_edi = edi;
    { pnx_callee_eax = (*out_eax); (game_do_std_do_std_Xran_b_step_std_Xran_a(0u, XI_CAST(unsigned char *, edi + 0x1cu), edi, edi + 0x1cu, arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t46, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t47 = (*out_edx);
    t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x1cu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t48));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t47;
    return t48;
}
