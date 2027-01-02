/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015490 */
#define XI_TYPED
#include "YmDB_set_perspective_projection_10015490.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "Matrix_Copy_100279f0.h"

uintptr_t YmDB_set_perspective_projection(struct o_10015490_0 *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d3;
    double d4;
    double d5;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = self->f_2e0;
    t2 = self->f_2dc;
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, ((double)self->f_2f0) * ((double)self->f_2e8))));
    d4 = xi_fr(pnx_fcw, atan2(g_10329d40, (double)self->f_2f4));
    d5 = (double)((float)xi_fr(pnx_fcw, d4 + d4));
    *out_eax = t1;
    *out_edx = in_edx;
    t6 = D3DXMatrixPerspectiveFovRH((struct o_102d830e_0 *)(&self->p_154), xi_as_f32(cow_f2bits(d5)), xi_as_f32(cow_f2bits(d3)), xi_as_f32((uint32_t)t2), xi_as_f32(t1), pnx_st, pnx_top, pnx_fcw);
    t7 = (uint32_t)(*out_edx);
    t8 = Matrix_Copy((struct o_100279f0_0 *)(&self->a_194[16]), (struct o_100279f0_1 *)(&self->p_154), out_edx);
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_set_perspective_projection(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmDB_set_perspective_projection((struct o_10015490_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
