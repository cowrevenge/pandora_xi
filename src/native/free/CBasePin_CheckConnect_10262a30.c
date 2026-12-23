/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_CheckConnect_10262a30.h"

uint32_t CBasePin_CheckConnect(unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    return (arg1 != xi_ld32(self + (28))) - 1u & 0x80040208u;
    return 0u;
}
