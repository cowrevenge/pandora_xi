/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwLoadCharInfo_inner_step_inner_step_100ef810.h"

void IwLoadCharInfo_inner_step_inner_step(uint32_t param_1, uint32_t *out_eax)
{
    { *out_eax = xi_ld8(XI_PTR(unsigned char *, param_1 * 0x8cu + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1382eu)) & 1u; return; }
}
