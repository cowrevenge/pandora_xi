/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e220 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_inner_step_c_1004e220.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void ElemIdle_11YmGeneraterFP6YmElem_inner_step_c(uint8_t *self, uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d2;
    uint32_t eax;
    uint32_t t3;
    d1 = (double)arg_0x4;
    if (!(d1 < ((double)g_103295d8)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1004e23c;
    }
    *self = (uint8_t)0u;
    return;
L_1004e23c:;
    d2 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    *self = (uint8_t)((uint8_t)t3);
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ElemIdle_11YmGeneraterFP6YmElem_inner_step_c((uint8_t *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
