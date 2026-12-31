/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a_10107980.h"
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"

void FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = FFWCaClrQueryRank_wrapper_inner_step_shared_step((*out_ecx), 7u, (*out_eax), 0u, (*out_edx));
return;
/* COW_LIFTED END */
}
