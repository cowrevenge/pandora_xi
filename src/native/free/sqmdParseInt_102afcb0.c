/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afcb0 */
#define XI_TYPED
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseFloat_102afce0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqmdParseInt(uint32_t *param_1, uintptr_t eax, uintptr_t ecx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    float *local_addr = &l_4;
    uint32_t result = (uint32_t)(XI_AT(-12) sqmdParseFloat((uintptr_t)local_addr, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    if ((result & 0xFFu) == 0u)
    {
        return 0u;
    }
    double val = l_4;
    xi_fpush(pnx_st, pnx_top, val);
    uint32_t ftol_result = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx));
    *param_1 = ftol_result;
    uintptr_t ret_val = (ftol_result & 0xFFFFFF00u) | 0xFFu;
    return ret_val;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseInt(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqmdParseInt((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6))))
