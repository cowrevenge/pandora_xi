/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererPosPassThru_ctor_10267ab0.h"
#include "CPosPassThru_ctor_inner_10267150.h"

uint32_t CRendererPosPassThru_ctor(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CPosPassThru_ctor_inner((uint32_t)(uintptr_t)(self), arg1, arg2, XI_CAST(uint32_t *, arg3), arg4, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t2 = (*out_edx);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329184u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));
    xi_st32(self + (72), (uint32_t)(1u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x10340a70u));
    xi_st32(self + (4), (uint32_t)(0x10340a28u));
    xi_st32(self + (8), (uint32_t)(0x10340a14u));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
