/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e200 */
#define XI_TYPED
#include "free_CIfmod_wrapper_1004e200_1004e200.h"
#include "free_CIfmod_103138fa_103138fa.h"

void free_CIfmod_wrapper_1004e200(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    xi_fpush(pnx_st, pnx_top, arg_0x4);
    xi_fpush(pnx_st, pnx_top, arg_0x8);
    (XI_AT(-4) free_CIfmod_103138fa(0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CIfmod_wrapper_1004e200(a0, a1, a2, a3, a4, a5) (XI_SP(a0) free_CIfmod_wrapper_1004e200((a1), (a2), (a3), (a4), (a5)))
