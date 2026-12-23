/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_PushViewMatrix_1006a4c0.h"
#include "Dx_GetCachedTransform2_1006a540.h"

void CMoDX_PushViewMatrix(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (3748)) != 8u)
    {
        eax = xi_ld32(self + (3748));
    t1 = (uint32_t)(uintptr_t)(eax * 0x40u + (uint32_t)(uintptr_t)(self) + 0x910u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (Dx_GetCachedTransform2((uint32_t)(uintptr_t)(self), t1, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(self + (3748), (uint32_t)(xi_ld32(self + (3748)) + 1u));
    }
    return;
}
