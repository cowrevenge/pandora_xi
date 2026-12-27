/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069f90 */
#define XI_TYPED
#include "MoDX_Update_10069f90.h"

/* not converted yet: CTkInputCtrl_fn_10014cf0 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#define CTkInputCtrl_fn_10014cf0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10014cf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#else
extern uintptr_t CTkInputCtrl_fn_10014cf0(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
void MoDX_Update(struct o_10069f90_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d3;
    double d4;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = XI_CALL((uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    if ((uint32_t)t1 >= (uint32_t)self->f_ea8)
    {
        eax = t1;
    }
    else
    {
        self->f_ea8 = 0u;
        eax = 0x10u;
    }
    t2 = (uint32_t)eax - (uint32_t)self->f_ea8;
    self->f_ea8 = eax;
    d3 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t2, 0u))) * ((double)g_1032a22c));
    self->f_eac = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, d3 * ((double)g_10329ce8));
    self->f_eb0 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_eac) * ((double)g_10329ce8)) + self->f_eb4);
    self->f_eb4 = (double)d5;
    ((uint32_t)CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u));
    d6 = xi_fpop(pnx_st, pnx_top);
    self->f_eb0 = (float)((float)d6);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoDX_Update(a0, a1, a2, a3, a4, a5, a6) MoDX_Update((struct o_10069f90_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
