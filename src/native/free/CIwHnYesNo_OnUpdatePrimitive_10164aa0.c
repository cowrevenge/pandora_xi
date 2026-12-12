/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnYesNo_OnUpdatePrimitive_10164aa0.h"

uint32_t CIwHnYesNo_OnUpdatePrimitive(unsigned char *self, uint32_t eax_in, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t edx = xi_ld32(self + (8));
    const uint16_t inc_val = (uint16_t)(xi_ld16(self + (44)) + 1u);

    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)(inc_val));

    const uint32_t ecx = xi_ld32(self + (8));
    const uint32_t eax = (eax_in & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));

    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118170u)(eax);

    *out_edx = in_edx;
    return in_eax;
    return eax;
}
