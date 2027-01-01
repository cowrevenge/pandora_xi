/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e200 */
#define XI_TYPED
#include "free_CIfmod_wrapper_1004e200_1004e200.h"
#include "free_CIfmod_103138fa_103138fa.h"

void free_CIfmod_wrapper_1004e200(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t in_eax, uint32_t in_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = 0u;
    double d1;
    double d2;
    double d3;
    double x0;
    d1 = (double)arg_0x8;
    d2 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d2);
    xi_fpush(pnx_st, pnx_top, d1);
    {
        pnx_callee_eax = in_eax;
        reg_ecx = in_ecx;
        (XI_AT(-4) free_CIfmod_103138fa(reg_ebp, reg_ebx, reg_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    d3 = xi_fpop(pnx_st, pnx_top);
    x0 = d3;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CIfmod_wrapper_1004e200(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a0) free_CIfmod_wrapper_1004e200((a1), (a2), (a3), (a4), (a5), (a6), (a7)))
