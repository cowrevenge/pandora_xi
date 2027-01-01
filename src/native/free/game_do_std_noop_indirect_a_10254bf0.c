/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_noop_indirect_a_10254bf0.h"
#include "std_noop_indirect_a_10255430.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_std_noop_indirect_a_inner_step_10255db0.h"
#include "game_do_std_noop_indirect_a_shared_step_10256530.h"
#include "game_do_std_noop_indirect_a_shared_step_a_10255440.h"
#include "operator_delete_10311bf0.h"

void game_do_std_noop_indirect_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    switch (pnx_entry)
    {
    case 0x10254c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c0d;
    case 0x10254c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c14;
    case 0x10254c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c20;
    case 0x10254c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c25;
    case 0x10254c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c29;
    case 0x10254c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c2d;
    case 0x10254c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c32;
    case 0x10254c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c3c;
    case 0x10254c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254c3e;
    case 0x10254c5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10254c5d;
    case 0x10254c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10254c71;
    case 0x10254cc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254cc2;
    case 0x10254cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254cd6;
    case 0x10254cf0u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254cf0;
    case 0x10254cfeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254cfe;
    case 0x10254d2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254d2f;
    case 0x10254d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254d3c;
    case 0x10254d4du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10254d4d;
    case 0x10254d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254d62;
    case 0x10254d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254d71;
    case 0x10254d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254d7a;
    case 0x10254d87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10254d87;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) >> 2u) >= 1u)
    {
        eax = t1;
        edi = t1;
        goto L_10254cf0;
    }
    eax = t1;
    edi = t1;
    E_10254c0d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_10254c20;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10254c14: ;
    if ((uint32_t)((int32_t)(eax - edx) >> 2u) > 1u)
    {
        ecx = (uint32_t)((int32_t)(eax - edx) >> 2u);
        goto L_10254c25;
    }
L_10254c20: ;
    E_10254c20: ;
    ecx = 1u;
L_10254c25: ;
    E_10254c25: ;
    if (edx != 0u)
    {
    E_10254c2d: ;
        eax = (uint32_t)((int32_t)(eax - edx) >> 2u);
    }
    else
    {
    E_10254c29: ;
        eax = 0u;
    }
    E_10254c32: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax + ecx));
    if ((int32_t)(eax + ecx) >= 0)
    {
        loc_4 = eax + ecx;
        eax = eax + ecx;
    }
    else
    {
        loc_4 = eax + ecx;
    E_10254c3c: ;
        eax = 0u;
    }
    E_10254c3e: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax * 4u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = eax * 4u; t2 = Allocator_Generic(eax * 4u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == edi)
    {
        edx = t4;
        ebx = t2;
        loc_8 = t2;
        goto L_10254c71;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t2;
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    loc_8 = t2;
L_10254c5d: ;
    E_10254c5d: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (game_do_std_noop_indirect_a_shared_step(ebx, XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (ebp + 4u != edi)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = ebx + 4u;
        ebp = ebp + 4u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10254c5d;
    }
    edx = t7;
    ebx = ebx + 4u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10254c71: ;
    E_10254c71: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    game_do_std_noop_indirect_a_inner_step(ebx, 1u, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4)))); t8 = 0u;
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx + 4u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    game_do_std_noop_indirect_a_shared_step_a(edi, t10, ebx + 4u);
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = t11;
    std_noop_indirect_a(); t13 = 0u;
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
    operator_delete(t15, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx);
    t16 = xi_ld32(pnx_sp0 + (-4)) * 4u + xi_ld32(pnx_sp0 + (-8));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t18 = xi_ld32(pnx_sp0 + (-8));
    t19 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t16));
    if (t17 != 0u)
    {
        eax = t17;
        edx = t18;
        ebx = xi_ld32(pnx_sp0 + (-20));
        ebp = t19;
        goto L_10254cd6;
    }
    edx = t18;
    ebx = xi_ld32(pnx_sp0 + (-20));
    ebp = t19;
    E_10254cc2: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(edx));
    t20 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(edx + 4u));
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = t20;
    *out_ebp = ebp;
    return;
L_10254cd6: ;
    E_10254cd6: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(edx));
    t22 = edx + (uint32_t)((int32_t)(t21 - eax) >> 2u) * 4u + 4u;
    t23 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t22));
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = t23;
    *out_ebp = ebp;
    return;
L_10254cf0: ;
    E_10254cf0: ;
    if ((uint32_t)((int32_t)(eax - edi) >> 2u) >= 1u) goto L_10254d4d;
    E_10254cfe: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    game_do_std_noop_indirect_a_shared_step_a(edi, eax, edi + 4u);
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t25 = 1u - (uint32_t)((int32_t)(t24 - edi) >> 2u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t24));
    game_do_std_noop_indirect_a_inner_step(t24, t25, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    if (edi == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) goto L_10254d87;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
L_10254d2f: ;
    E_10254d2f: ;
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(arg1));
    if (edi + 4u != eax)
    {
        edi = edi + 4u;
        goto L_10254d2f;
    }
    E_10254d3c: ;
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 4u;
    t27 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t26));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = t27;
    *out_ebp = in_ebp;
    return;
L_10254d4d: ;
    E_10254d4d: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax - 4u));
    game_do_std_noop_indirect_a_shared_step_a(eax - 4u, eax, eax);
    if (edi == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - 4u) goto L_10254d71;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - 4u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
L_10254d62: ;
    E_10254d62: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, eax - 4u));
    xi_st32(XI_PTR(unsigned char *, ecx - 4u), (uint32_t)(t28));
    if (eax - 4u != edi)
    {
        eax = eax - 4u;
        ecx = ecx - 4u;
        goto L_10254d62;
    }
L_10254d71: ;
    E_10254d71: ;
    if (edi == edi + 4u) goto L_10254d87;
    eax = edi;
    ecx = edi + 4u;
L_10254d7a: ;
    E_10254d7a: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(arg1));
    if (eax + 4u != ecx)
    {
        eax = eax + 4u;
        goto L_10254d7a;
    }
L_10254d87: ;
    E_10254d87: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 4u;
    t30 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t29));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = t30;
    *out_ebp = in_ebp;
    return;
}
