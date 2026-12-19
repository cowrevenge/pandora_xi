/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_ctor_10019490.h"
#include "CXiTimerLow_fn_100194f0_100194f0.h"
#include "CXiTimer_CXiTimer_ctor_10019210.h"

uint32_t CXiTimerLow_ctor(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CXiTimer_CXiTimer_ctor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032a118u));
    *out_edx = t3;
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t5 = (*out_edx);
    xi_st32(self + (12), (uint32_t)(t4));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    (CXiTimerLow_fn_100194f0((struct CXiTimerLow *)(uintptr_t)(uintptr_t)(self)), 0u);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
