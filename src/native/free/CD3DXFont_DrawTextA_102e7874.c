/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7874.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFont_DrawTextA_102e7874.h"

void CD3DXFont_DrawTextA(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_1;
*out_eax = pnx_gcall_at(pnx_esp, 0x102f4c8du, 0x7u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3), (uint32_t)(uintptr_t)(param_4), (uint32_t)(uintptr_t)(param_5), (uint32_t)(uintptr_t)(param_6), 0u);
return;
/* COW_LIFTED END */
}
