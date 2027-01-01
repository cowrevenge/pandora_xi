/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_h_1026f810.h"

void Mdl_global_state_small_h(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t reg_edx = 0u;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x94u));
    xi_st32(XI_PTR(unsigned char *, param_2), (uint32_t)(t1));
    reg_edx = t1;
    { *out_eax = param_2; return; }
}
