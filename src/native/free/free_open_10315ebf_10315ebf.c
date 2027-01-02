/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315ebf */
#define XI_TYPED
#include "free_open_10315ebf_10315ebf.h"
#include "free_sopen_10315ed6_10315ed6.h"

void free_open_10315ebf(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) free_sopen_10315ed6(0u, param_3, param_2, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_sf, reg_ebx, (uintptr_t *)reg_edi, reg_esi, param_1, (uint32_t)param_1 >> 24, 0x40u, 0x40u >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_open_10315ebf(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) free_open_10315ebf((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
