/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_dtor_wrapper_100abf80.h"
#include "XiActor_dtor_10082b40.h"
#include "YmResource_dtor_1003b5c0.h"

void YmResource_dtor_wrapper(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1032f938u));
    xi_st32(self + (196), (uint32_t)(0x1032f91cu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), (*out_edx), (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    XiActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), t2, 0u, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
