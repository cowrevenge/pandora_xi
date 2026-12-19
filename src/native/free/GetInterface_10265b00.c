/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetInterface_10265b00.h"

uint32_t GetInterface(uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (arg2 != 0u) goto L_10265b10;
    return 0x80004003u;
L_10265b10: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    return 0u;
    return 0u;
}
