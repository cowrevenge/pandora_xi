/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069f90 */
#define XI_TYPED
#include "MoDX_Update_10069f90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

uintptr_t MoDX_Update(struct o_10069f90_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    double d3;
    double d4;
    double d5;
    double d7;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t6;
    double x0;
    t1 = XI_CALL_AT(-16, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    if ((uint32_t)eax < (uint32_t)self->f_ea8)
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
    t6 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t6;
    x0 = d7;
    self->f_eb0 = (float)((float)x0);
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoDX_Update(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) MoDX_Update((struct o_10069f90_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
