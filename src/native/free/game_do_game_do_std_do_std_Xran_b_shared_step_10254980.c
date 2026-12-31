/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_do_std_Xran_b_shared_step_10254980.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_game_do_std_Xran_shared_step_e_10255d50.h"
#include "game_do_game_do_std_Xran_shared_step_f_10255220.h"
#include "game_do_game_do_std_do_std_Xran_b_shared_step_inner_step_10255d80.h"
#include "game_do_std_do_std_Xran_b_shared_step_102555e0.h"
#include "operator_delete_10311bf0.h"

uint32_t game_do_game_do_std_do_std_Xran_b_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025498fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025498f;
    case 0x10254993u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254993;
    case 0x1025499bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025499b;
    case 0x102549d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549d0;
    case 0x102549d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549d7;
    case 0x102549e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549e3;
    case 0x102549e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549e8;
    case 0x102549ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549ec;
    case 0x102549f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549f0;
    case 0x102549f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549f5;
    case 0x102549ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_102549ff;
    case 0x10254a01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254a01;
    case 0x10254a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254a83;
    case 0x10254a91u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, (*out_ecx) - 0x10u); goto E_10254a91;
    case 0x10254ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254ac4;
    case 0x10254ad1u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254ad1;
    case 0x10254ae2u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, (*out_ecx) - 0x10u); goto E_10254ae2;
    case 0x10254af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254af7;
    case 0x10254b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254b06;
    case 0x10254b0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254b0f;
    case 0x10254b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(unsigned char *, machine_esi - 0x10u); goto E_10254b1c;
    default: break;
    }
E_10254980:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(self + (20)) != 0u)
    {
        edx = xi_ld32(self + (20));
E_10254993:
        eax = (uint32_t)((int32_t)(xi_ld32(self + (24)) - edx) >> 2u);
    }
    else
    {
E_1025498f:
        eax = 0u;
    }
E_1025499b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t1 = xi_ld32(self + (40));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_edx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (uint32_t)(uintptr_t)((game_do_std_do_std_Xran_b_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_ebp, in_ebx, edi, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    t3 = xi_ld32(self + (24));
    if ((uint32_t)((int32_t)(xi_ld32(self + (28)) - xi_ld32(self + (24))) >> 2u) >= 1u)
    {
        eax = t3;
        edx = t2;
        edi = t3;
        goto L_10254a83;
    }
    eax = t3;
    edi = t3;
E_102549d0:
    if (xi_ld32(self + (20)) == 0u)
    {
        edx = xi_ld32(self + (20));
        goto L_102549e3;
    }
    edx = xi_ld32(self + (20));
E_102549d7:
    if ((uint32_t)((int32_t)(eax - edx) >> 2u) > 1u)
    {
        ecx = (uint32_t)((int32_t)(eax - edx) >> 2u);
        goto L_102549e8;
    }
L_102549e3: ;
E_102549e3:
    ecx = 1u;
L_102549e8: ;
E_102549e8:
    if (edx != 0u)
    {
E_102549f0:
        eax = (uint32_t)((int32_t)(eax - edx) >> 2u);
    }
    else
    {
E_102549ec:
        eax = 0u;
    }
E_102549f5:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax + ecx));
    if ((int32_t)(eax + ecx) >= 0)
    {
        loc_8 = eax + ecx;
        eax = eax + ecx;
    }
    else
    {
        loc_8 = eax + ecx;
E_102549ff:
        eax = 0u;
    }
E_10254a01:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax * 4u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t4 = Allocator_Generic(eax * 4u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    t6 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    *out_eax = t6;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x18u;
    t7 = (game_do_game_do_std_Xran_shared_step_e(t6, edi, t4, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    t9 = (game_do_game_do_std_do_std_Xran_b_shared_step_inner_step(t7, 1u, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4)))), 0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7 + 4u));
    t10 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_edx = t10;
    *out_eax = (game_do_game_do_std_Xran_shared_step_e(edi, t10, t7 + 4u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
    t11 = (*out_edx);
    t12 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
    t13 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    *out_eax = t12;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    t14 = pnx_gcall_at(pnx_esp, 0x10255420u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12));
    t15 = (*out_ecx);
    t16 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t16));
    *out_eax = operator_delete(t16, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t17 = (*out_edx);
    t18 = t4 + xi_ld32(pnx_sp0 + (-8)) * 4u;
    t19 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(self + (28), (uint32_t)(t18));
    *out_eax = t19;
    t20 = (uint32_t)(uintptr_t)(game_do_game_do_std_Xran_shared_step_f((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u)));
    xi_st32(self + (20), (uint32_t)(t4));
    t21 = t20 * 4u + t4 + 4u;
    xi_st32(self + (24), (uint32_t)(t21));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = in_ebp;
    *out_edx = t21;
    return t20;
L_10254a83: ;
E_10254a83:
    if ((uint32_t)((int32_t)(eax - edi) >> 2u) >= 1u) goto L_10254ae2;
E_10254a91:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (game_do_game_do_std_Xran_shared_step_e(edi, eax, edi + 4u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
    t22 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t23 = 1u - (uint32_t)((int32_t)(t22 - edi) >> 2u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
    *out_edx = (uint32_t)((int32_t)(t22 - edi) >> 2u);
    *out_eax = (game_do_game_do_std_do_std_Xran_b_shared_step_inner_step(t22, t23, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4)))), 0u);
    t24 = (*out_edx);
    if (edi == xi_ld32(self + (24)))
    {
        edx = t24;
        goto L_10254b1c;
    }
    eax = edi;
    ecx = xi_ld32(self + (24));
L_10254ac4: ;
E_10254ac4:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
    if (eax + 4u != ecx)
    {
        eax = eax + 4u;
        goto L_10254ac4;
    }
E_10254ad1:
    t25 = xi_ld32(self + (24)) + 4u;
    t26 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(self + (24), (uint32_t)(t25));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = t26;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return t25;
L_10254ae2: ;
E_10254ae2:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax - 4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (game_do_game_do_std_Xran_shared_step_e(eax - 4u, eax, eax, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
    t27 = (*out_edx);
    if (edi == xi_ld32(self + (24)) - 4u)
    {
        edx = t27;
        goto L_10254b06;
    }
    eax = xi_ld32(self + (24)) - 4u;
    ecx = xi_ld32(self + (24));
L_10254af7: ;
E_10254af7:
    t28 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(t28));
    if (eax - 4u != edi)
    {
        eax = eax - 4u;
        ecx = ecx - 4u;
        goto L_10254af7;
    }
    edx = t28;
L_10254b06: ;
E_10254b06:
    if (edi == edi + 4u) goto L_10254b1c;
    eax = edi;
    ecx = edi + 4u;
L_10254b0f: ;
E_10254b0f:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
    if (eax + 4u != ecx)
    {
        eax = eax + 4u;
        goto L_10254b0f;
    }
    edx = arg1;
L_10254b1c: ;
E_10254b1c:
    t29 = xi_ld32(self + (24)) + 4u;
    t30 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(self + (24), (uint32_t)(t29));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = t30;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return t29;
}
