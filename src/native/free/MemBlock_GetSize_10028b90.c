/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MemBlock_GetSize_10028b90.h"

void MemBlock_GetSize(uint32_t param_1, uint32_t *out_eax)
{
    uint32_t eax;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) == 0u) goto L_10028b9d;
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    { *out_eax = eax - param_1 - 0x20u; return; }
L_10028b9d: ;
    { *out_eax = 0u; return; }
}
