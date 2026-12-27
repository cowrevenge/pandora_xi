/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103138fa */
#define XI_TYPED
#include "free_CIfmod_103138fa_103138fa.h"

/* not converted yet: free_cintrindisp2_1031dd70 */
#ifdef XI_JUDGE32
#include "free_cintrindisp2_1031dd70_1031dd70.h"
#define free_cintrindisp2_1031dd70(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_cintrindisp2_1031dd70)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t free_cintrindisp2_1031dd70(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t free_CIfmod_103138fa(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_edx = (uintptr_t)(&g_103cffe0);
    *out_eax = ((uint32_t)free_cintrindisp2_1031dd70(0x0u, (*out_ecx), (*out_eax), in_ebp, in_ebx, in_edx, (*out_eax), in_ebx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CIfmod_103138fa(a0, a1, a2, a3, a4, a5, a6) free_CIfmod_103138fa((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
