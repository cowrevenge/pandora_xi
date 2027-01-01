/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ed50 */
#define XI_TYPED
#include "text_input_scale_y_1019ed50.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t text_input_scale_y(struct o_1019ed50_0 *self, uintptr_t arg1, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    uintptr_t eax;
    uintptr_t t2;
    d1 = xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)self->f_50));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t2;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_input_scale_y(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)text_input_scale_y((struct o_1019ed50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
