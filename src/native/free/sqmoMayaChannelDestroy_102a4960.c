/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_102a4960.h"
#include "sqMemFree_10276110.h"
#include "sqmoMayaChannelDestroy_inner_step_102a4990.h"

uint32_t sqmoMayaChannelDestroy(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (sqmoMayaChannelDestroy_inner_step(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))), 0u);
    t1 = (*out_edx);
    *out_edx = t1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = sqMemFree(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x103bdbd4u, 0x92u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = t3;
    return t2;
    return 0u;
}
