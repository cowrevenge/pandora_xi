/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102751b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_InitBlock_102751b0.h"

void SqMem_InitBlock(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 4u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5cu), (uint32_t)(0u));
    return;
}
