/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_dtor_thunk_10177020_10177020.h"
#include "YmScheduler_dtor_10071de0.h"

void YmResource_dtor_thunk_10177020(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
xi_st32(self + (0), (uint32_t)(0x103366F0u));
    (YmScheduler_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
}
