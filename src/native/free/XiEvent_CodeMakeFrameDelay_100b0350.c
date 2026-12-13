/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMakeFrameDelay_100b0350.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeMakeFrameDelay(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, 0u, (uint32_t)(uintptr_t)(self), 0u), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = CTkInputCtrl_fn_10014cf0(t1, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t6;
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    t9 = machine_edx;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(1u, t1 + t8);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    return;
}
