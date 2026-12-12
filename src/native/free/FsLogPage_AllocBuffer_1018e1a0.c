/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage_AllocBuffer_1018e1a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__clear_1018e660.h"

uint32_t FsLogPage_AllocBuffer(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((FsLogPage__clear((uint32_t)(uintptr_t)(self), 0u, 0u), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    t4 = Allocator_Generic(0xc80u, in_eax, t3, &pnx_callee_edx);
    t5 = machine_edx;
    xi_st32(self + (204), (uint32_t)(t4));
    xi_st32(self + (212), (uint32_t)(0xc80u));
    *out_edx = t5;
    return 1u;
    return 0u;
}
