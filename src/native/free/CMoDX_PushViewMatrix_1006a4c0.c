/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_PushViewMatrix_1006a4c0.h"
#include "Dx_GetCachedTransform2_1006a540.h"

void CMoDX_PushViewMatrix(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (3748)) != 8u)
    {
        eax = xi_ld32(self + (3748));
    t1 = (uint32_t)(uintptr_t)(eax * 0x40u + (uint32_t)(uintptr_t)(self) + 0x910u);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (Dx_GetCachedTransform2((uint32_t)(uintptr_t)(self), t1, eax, (uint32_t)(uintptr_t)(self), 0u), 0u);
        xi_st32(self + (3748), (uint32_t)(xi_ld32(self + (3748)) + 1u));
    }
    return;
}
