/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_102a4960.h"
#include "sqMemFree_10276110.h"
#include "sqmoMayaChannelDestroy_inner_step_102a4990.h"

uint32_t sqmoMayaChannelDestroy(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (sqmoMayaChannelDestroy_inner_step(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))), 0u);
    t1 = machine_edx;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t2 = sqMemFree(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x103bdbd4u, 0x92u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = t3;
    return t2;
    return 0u;
}
