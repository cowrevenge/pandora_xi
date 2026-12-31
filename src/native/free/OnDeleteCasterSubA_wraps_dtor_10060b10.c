/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubA_wraps_dtor_10060b10.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

void OnDeleteCasterSubA_wraps_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1032bbc8u));
    xi_st32(self + (52), (uint32_t)(0x1032bbacu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t1, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
