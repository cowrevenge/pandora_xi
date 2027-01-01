/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_GetPayloadEnd_10275340.h"

void SqMem_GetPayloadEnd(uint32_t param_1, uint32_t *out_eax)
{
    { *out_eax = param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 + 4u)) + 0x10u; return; }
}
