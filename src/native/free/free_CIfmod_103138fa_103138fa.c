/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103138fa */
#define XI_TYPED
#include "free_CIfmod_103138fa_103138fa.h"
#include "free_cintrindisp2_1031dd70_1031dd70.h"

uintptr_t free_CIfmod_103138fa(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    *out_edx = (uintptr_t)(&g_103cffe0);
    return (XI_AT(0) free_cintrindisp2_1031dd70(0u, (void *)self, in_eax, reg_ebp, reg_ebx, (uintptr_t)(&g_103cffe0), in_eax, reg_ebx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CIfmod_103138fa(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) free_CIfmod_103138fa((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
