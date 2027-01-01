/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAcc_fn_10009e00_10009e00.h"

void CAcc_fn_10009e00(uint32_t param_1, uint32_t *out_eax)
{
    { *out_eax = param_1 + xi_ld8(XI_PTR(unsigned char *, param_1 + 0x158u)) * 0x18u + 0x98u; return; }
}
