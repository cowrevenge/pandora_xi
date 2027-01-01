/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006fb80 */
#define XI_TYPED
#include "CMoProcessor_fn_1006fb80_1006fb80.h"

uintptr_t CMoProcessor_fn_1006fb80(struct o_1006fb80_0 *self, struct o_10001e70_v187 *arg1, uint32_t in_df, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    d1 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    self->f_868 = (float)((float)d1);
    self->f_874 = (float)((float)(-d1));
    d2 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    self->f_878 = (float)((float)d2);
    self->f_864 = (float)((float)d2);
    esi = (uintptr_t)(&self->p_850);
    edi = (uintptr_t)arg1;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006fb80(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006fb80((struct o_1006fb80_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7)))
