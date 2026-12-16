/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_CXiActor_GetModelFloat9AEC0_10084540.h"
#include "XiAtelBuff_fn_1009aec0_1009aec0.h"

uint32_t XiActor_CXiActor_GetModelFloat9AEC0(struct XiActor *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((self->atel_work) == 0u) goto L_1008454c;
    ecx = (self->atel_work);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return XiAtelBuff_fn_1009aec0(XI_CAST(struct XiAtelBuff *, ecx), &pnx_callee_st, &pnx_callee_top, 0u);
    return 0u;
L_1008454c: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return 0u;
    return 0u;
}
