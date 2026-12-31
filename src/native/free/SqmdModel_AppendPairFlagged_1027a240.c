/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_AppendPair68_102796c0.h"

void SqmdModel_AppendPairFlagged(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqmdModel_AppendPair68((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_edx), 0u);
    t1 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) * 4u - 4u)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) * 4u - 4u)) >> 8u | 1u) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) * 4u - 4u), (uint32_t)(t1));
    return;
}
