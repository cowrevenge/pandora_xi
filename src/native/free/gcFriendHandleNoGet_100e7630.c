/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendHandleNoGet_100e7630.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t gcFriendHandleNoGet(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t ecx = 0u;
uint32_t eax = xi_ld32(self + (152));
    uint32_t edx = xi_ld32(self + (156));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xFFFFFF00u) | 0x2Du));
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;

    *out_eax = free_aullshr_103152d0(XI_CAST(unsigned char *, (*out_ecx)), eax, edx, &pnx_callee_edx);

    eax = (*out_eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)eax & 0x3Fu);
    return eax;
    return eax;
}
