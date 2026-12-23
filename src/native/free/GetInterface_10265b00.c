/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetInterface_10265b00.h"

uint32_t GetInterface(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (arg2 != 0u) goto L_10265b10;
    return 0x80004003u;
L_10265b10: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    return 0u;
    return 0u;
}
