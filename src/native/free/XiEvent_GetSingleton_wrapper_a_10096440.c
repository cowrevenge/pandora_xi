/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_wrapper_a_10096440.h"
#include "XiEvent_GetSingleton_100bd760.h"
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"

uint32_t XiEvent_GetSingleton_wrapper_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_GetSingleton(arg1, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t3 = (XiEvent_GetSingleton_wrapper_a_inner_step(XI_CAST(unsigned char *, t1), arg1, arg1), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
    return 0u;
}
