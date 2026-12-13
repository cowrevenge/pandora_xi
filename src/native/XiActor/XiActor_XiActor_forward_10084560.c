/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_forward_10084560.h"
#include "XiActor_forward_inner_step_1009af20.h"

uint32_t XiActor_XiActor_forward(struct XiActor *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((self->atel_work) == 0u) goto L_1008456c;
    ecx = (self->atel_work);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return XiActor_forward_inner_step(XI_CAST(unsigned char *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    return 0u;
L_1008456c: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return 0u;
    return 0u;
}
