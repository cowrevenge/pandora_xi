/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyObject_fn_1002c920_1002c920.h"

void CYyObject_fn_1002c920(uint32_t *param_1, uint32_t *out_eax)
{
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) - 8u)) & 1u; return; }
}
