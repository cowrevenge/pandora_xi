/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_ctor_10019490.h"
#include "CXiTimerLow_fn_100194f0_100194f0.h"
#include "CXiTimer_CXiTimer_ctor_10019210.h"

uint32_t CXiTimerLow_ctor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CXiTimer_CXiTimer_ctor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032a118u));
    *out_edx = t3;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t5 = (*out_edx);
    xi_st32(self + (12), (uint32_t)(t4));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    (CXiTimerLow_fn_100194f0((struct CXiTimerLow *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
