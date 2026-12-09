/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotion_Sample_inner_step_1027d100.h"

uint32_t sqmoMixerMotion_Sample_inner_step(uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 > 0) goto L_1027d10f;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
L_1027d10f: ;
    if ((int32_t)arg1 < (int32_t)arg_0x8)
    {
        eax = arg_0x8;
        goto L_1027d11e;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_1027d11e: ;
    arg_0x8 = (uint32_t)(eax - 1u);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / (double)(int32_t)arg1));
    return eax;
    return eax;
}
