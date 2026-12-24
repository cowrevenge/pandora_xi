/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_logic_small_100fe720.h"
#include "module_bit_math_small_i_100fe740.h"

void module_logic_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_3;
*out_ecx = param_2;
*out_edx = param_1;
*out_eax = module_bit_math_small_i(0u, (*out_edx), (*out_ecx), param_3);
return;
/* COW_LIFTED END */
}
