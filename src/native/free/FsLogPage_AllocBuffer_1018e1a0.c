/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage_AllocBuffer_1018e1a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__clear_1018e660.h"

uint32_t FsLogPage_AllocBuffer(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((FsLogPage__clear((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = Allocator_Generic(0xc80u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(self + (204), (uint32_t)(t4));
    xi_st32(self + (212), (uint32_t)(0xc80u));
    *out_edx = t5;
    return 1u;
    return 0u;
}
