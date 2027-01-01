/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ed20 */
#define XI_TYPED
#include "TextInputFiles_GetScaleTimes0_1019ed20.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t TextInputFiles_GetScaleTimes0(struct o_1019ed10_0 *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t reg_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)self->f_4c) * ((double)g_103295d8)));
    return ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &reg_edx));
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetScaleTimes0(a0, a1, a2, a3, a4, a5) TextInputFiles_GetScaleTimes0((struct o_1019ed10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5))
