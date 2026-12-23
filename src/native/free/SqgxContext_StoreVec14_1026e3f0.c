/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_StoreVec14_1026e3f0.h"

void SqgxContext_StoreVec14(uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    pnx_gcall_at(pnx_esp, 0x102832a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t2));
    return;
}
