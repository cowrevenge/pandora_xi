/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_11YmGeneraterFP6YmElem_inner_step_c_1004e220.h"

void ElemIdle_11YmGeneraterFP6YmElem_inner_step_c(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    uint32_t t3;
    d1 = (double)arg_0x4;
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1004e23c;
    }
    xi_st8(self + (0), (uint8_t)(0u));
    return;
L_1004e23c: ;
    d2 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    xi_st8(self + (0), (uint8_t)((uint8_t)t3));
    return;
}
