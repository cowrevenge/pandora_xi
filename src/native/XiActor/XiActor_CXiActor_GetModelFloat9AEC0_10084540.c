/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_CXiActor_GetModelFloat9AEC0_10084540.h"
#include "XiAtelBuff_fn_1009aec0_1009aec0.h"

uint32_t XiActor_CXiActor_GetModelFloat9AEC0(struct XiActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((self->atel_work) == 0u) goto L_1008454c;
    ecx = (self->atel_work);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return XiAtelBuff_fn_1009aec0(XI_CAST(struct XiAtelBuff *, ecx), pnx_st, pnx_top, 0u);
    return 0u;
L_1008454c: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return 0u;
    return 0u;
}
