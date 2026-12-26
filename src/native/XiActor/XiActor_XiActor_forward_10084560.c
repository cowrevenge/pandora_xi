/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_forward_10084560.h"
#include "XiActor_forward_inner_step_1009af20.h"

uint32_t XiActor_XiActor_forward(struct XiActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((self->atel_work) == 0u) goto L_1008456c;
    ecx = (self->atel_work);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return XiActor_forward_inner_step(XI_CAST(unsigned char *, ecx), pnx_st, pnx_top, pnx_fcw);
    return 0u;
L_1008456c: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return 0u;
    return 0u;
}
