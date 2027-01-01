/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c72d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_YkBitmap_Free_stub_101c72d0.h"
#include "YkBitmap_YkBitmap_Free_101c7220.h"

void forward_to_YkBitmap_Free_stub(unsigned char *self, uint32_t pnx_sp0_src, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10337d0cu));
    { pnx_callee_edi = reg_edi; reg_edx = in_edx; pnx_callee_esi = reg_esi; YkBitmap_YkBitmap_Free((uint32_t)(uintptr_t)(self), in_eax, (pnx_sp0_src - 0x0u), &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    return;
}
