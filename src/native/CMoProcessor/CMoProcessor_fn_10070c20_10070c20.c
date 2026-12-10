/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070c20_10070c20.h"

void CMoProcessor_fn_10070c20(struct CMoProcessor *self, uint32_t arg1, uint32_t in_df, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    self->field_0x868 = (float)((float)d1);
;
    self->field_0x874 = (float)((float)-d1);
;
    d2 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    self->field_0x878 = (float)((float)d2);
;
    self->field_0x864 = (float)((float)d2);
;
    esi = (uint32_t)(uintptr_t)(self) + 0x850u;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
}
