/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323aee */
#define XI_TYPED
#include "free_dtold_fragment_10323aee_10323aee.h"
#include "free_amsg_exit_1031680c_1031680c.h"

uint32_t free_dtold_fragment_10323aee(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_10313448_t3 *reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        (XI_AT(-8) free_amsg_exit_1031680c(0u, (*out_ecx), 2u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, &pnx_callee_eax, out_ecx, &reg_edx));
    }
    XI_TRAP(0u, "switch");
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dtold_fragment_10323aee(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) free_dtold_fragment_10323aee((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
