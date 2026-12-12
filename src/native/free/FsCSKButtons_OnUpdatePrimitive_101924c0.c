/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101924c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_OnUpdatePrimitive_101924c0.h"

uint32_t FsCSKButtons_OnUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax = xi_ld32(self + (24));
    uint32_t ecx = xi_ld32(self + (8));
    uint32_t edx = (in_edx & 0xFFFF0000u) | (uint16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (20));

    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(edx, 0u);

    *out_edx = in_edx;
    return in_eax;
    return eax;
}
