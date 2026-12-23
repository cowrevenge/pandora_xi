/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102631d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_GetDeliveryBuffer_102631d0.h"

uint32_t CBaseOutputPin_GetDeliveryBuffer(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (152)) == 0u) goto L_102631f7;
    eax = xi_ld32(self + (152));
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_102631f7: ;
    return 0x80004002u;
    return eax;
}
