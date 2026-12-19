/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqIOHooks_CallHook40_10291310.h"

void SqIOHooks_CallHook40(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (64)) == 0u) goto L_10291321;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (64));
    ecx = arg_0x4;
    arg_0x4 = (uint32_t)(ecx);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
L_10291321: ;
    return;
}
