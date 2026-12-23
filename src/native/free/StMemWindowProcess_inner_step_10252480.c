/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowProcess_inner_step_10252480.h"
#include "StMemWindowProcess_shared_step_10252020.h"

void StMemWindowProcess_inner_step(uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0u) goto L_1025249a;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(ecx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (StMemWindowProcess_shared_step(XI_CAST(uint32_t *, arg1), 0u), 0u);
    return;
L_1025249a: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (StMemWindowProcess_shared_step(XI_CAST(uint32_t *, arg1), t1), 0u);
    return;
}
