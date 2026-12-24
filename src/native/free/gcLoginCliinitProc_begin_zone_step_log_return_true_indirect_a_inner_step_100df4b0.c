/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_100df4b0.h"
#include "huffman_do_bitstream_get_bit_100df4d0.h"

void gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = huffman_do_bitstream_get_bit((*out_ecx), (*out_eax), 271979464u, 0u, (pnx_esp - 0x14u), 271979464u, 2304u);
return;
/* COW_LIFTED END */
}
