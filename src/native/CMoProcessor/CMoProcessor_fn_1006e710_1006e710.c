/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006e710 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoProcessor_fn_1006e710_1006e710.h"

uintptr_t CMoProcessor_fn_1006e710(struct o_1006e710_0 *self, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, sin((double)xi_as_f32((uint32_t)arg_0xc)));
    self->f_868 = (float)((float)d1);
    self->f_874 = (float)((float)(-d1));
    d2 = xi_fr(pnx_fcw, cos((double)xi_as_f32((uint32_t)arg_0xc)));
    arg_0xc = (uintptr_t)(&self->a_4[531]);
    self->f_878 = (float)((float)d2);
    self->f_864 = (float)((float)d2);
    *out_edx = (uintptr_t)(&self->a_4[531]);
    return XI_CALL_AT(0, (uintptr_t)(*(uintptr_t *)((unsigned char *)(self->f_0) + XI_BY(0x20, 0x40))), 0x17u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)(&self->a_4[531]), 3u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, (uintptr_t)arg_0xc);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006e710(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoProcessor_fn_1006e710((struct o_1006e710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (a7), (a8))))
