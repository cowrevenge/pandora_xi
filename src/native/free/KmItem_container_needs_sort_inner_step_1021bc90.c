/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_container_needs_sort_inner_step_1021bc90.h"

void KmItem_container_needs_sort_inner_step(uint32_t param_1, uint32_t *out_eax)
{
    { *out_eax = param_1 + 4u & ~-((uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1 + 4u)) - 1u) != 0u); return; }
}
