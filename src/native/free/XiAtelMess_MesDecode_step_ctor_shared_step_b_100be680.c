/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100be680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_shared_step_b_100be680.h"

uint32_t XiAtelMess_MesDecode_step_ctor_shared_step_b(uint32_t dst, uint32_t value, uint32_t eax, uint32_t ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = dst;

    const uint8_t c = (uint8_t)value;

    /* mov cl, byte ptr [esp + 8] preserves the upper 24 bits of ecx. */
    *out_ecx = ((*out_ecx) & 0xFFFFFF00u) | (uint32_t)c;

    /* Keep eax as the original would if a later write faults. */
    *out_eax = dst;
    xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(0x1Eu));

    *out_eax = dst + 1u;
    xi_st8(XI_PTR(unsigned char *, dst) + (1), (uint8_t)(c));

    return dst + 2u;
    return 0u;
}
