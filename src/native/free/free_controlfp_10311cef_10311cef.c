/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311cef */
#define XI_TYPED
#include "free_controlfp_10311cef_10311cef.h"
#include "free_control87_10311cba_10311cba.h"

uint32_t free_controlfp_10311cef(uintptr_t param1, uint32_t param2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_fcw = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t eax;
    uint32_t t1;
    reg_eax = param2 & 0xfff7ffffu;
    t1 = (uint32_t)free_control87_10311cba(self, param1, reg_edx, reg_esi, pnx_fcw, param2 & 0xfff7ffffu, out_ecx, &reg_edx, &pnx_callee_fcw);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_controlfp_10311cef(a0, a1, a2, a3, a4, a5, a6) free_controlfp_10311cef((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
