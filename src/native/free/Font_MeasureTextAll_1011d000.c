/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_MeasureTextAll_1011d000.h"
#include "Font_MeasureText_1011cf70.h"

void Font_MeasureTextAll(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;
*out_eax = Font_MeasureText(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), 0u, (pnx_esp - 0xcu), (*out_eax), &pnx_callee_ecx, out_edx);
return;
/* COW_LIFTED END */
}
