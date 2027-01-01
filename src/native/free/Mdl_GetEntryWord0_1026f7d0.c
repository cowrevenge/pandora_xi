/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_GetEntryWord0_1026f7d0.h"

void Mdl_GetEntryWord0(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu))));
    xi_st32(XI_PTR(unsigned char *, param_2), (uint32_t)(t1));
    return;
}
