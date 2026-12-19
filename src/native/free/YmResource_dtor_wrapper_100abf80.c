/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_dtor_wrapper_100abf80.h"
#include "XiActor_dtor_10082b40.h"
#include "YmResource_dtor_1003b5c0.h"

void YmResource_dtor_wrapper(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1032f938u));
    xi_st32(self + (196), (uint32_t)(0x1032f91cu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    XiActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), t2, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
