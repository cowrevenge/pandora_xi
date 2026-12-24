/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_attackoff_command_10141660.h"

void send_attackoff_command(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 272037332u, 0u);
return;
/* COW_LIFTED END */
}
