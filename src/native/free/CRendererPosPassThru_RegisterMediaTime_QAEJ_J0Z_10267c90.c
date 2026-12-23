/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererPosPassThru_RegisterMediaTime_QAEJ_J0Z_10267c90.h"

uint32_t CRendererPosPassThru_RegisterMediaTime_QAEJ_J0Z(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));
    xi_st32(self + (56), (uint32_t)(arg1));
    xi_st32(self + (60), (uint32_t)(arg2));
    xi_st32(self + (64), (uint32_t)(arg3));
    xi_st32(self + (68), (uint32_t)(arg4));
    xi_st32(self + (72), (uint32_t)(0u));
    *out_edx = arg3;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));
    t1 = (*out_edx);
    *out_edx = t1;
    return 0u;
    return 0u;
}
