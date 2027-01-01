/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031780b */
#define XI_TYPED
#include "free_EH_prolog_fragment_b_1031780b_1031780b.h"
#include "free_EH_prolog_fragment_c_1031782d_1031782d.h"

uint32_t free_EH_prolog_fragment_b_1031780b(uint32_t *ebp, uint32_t eax, uintptr_t ecx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = (uintptr_t)ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t v_eax;
    uintptr_t v_ebp;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ebp[-5];
    t2 = (XI_AT(-8) free_EH_prolog_fragment_c_1031782d(0u, (void *)ecx, (struct o_100013c0_v109 *)t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, &pnx_callee_eax, out_ecx, &reg_edx));
    t3 = (uint32_t)reg_edx;
    t4 = reg_ebp;
    t5 = reg_esi;
    v_eax = t2;
    edx = t3;
    v_ebp = t4;
    esi = t5;
    loc_4 = t1;
    reg_esi = esi;
    reg_ebp = v_ebp;
    reg_edx = edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EH_prolog_fragment_b_1031780b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) free_EH_prolog_fragment_b_1031780b((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
