/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_in_file_chasm_c_shared_step_10273db0.h"

uint32_t Chasm_in_file_chasm_c_shared_step(uint32_t param, uint32_t *out_ecx)
{
const uint32_t ecx = 0xFFFFFFFFu;
    *out_ecx = ecx;

    xi_st32(XI_PTR(unsigned char *, param) + (0), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param) + (4), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, param) + (8), (uint32_t)(ecx));

    return param;
    return 0u;
}
