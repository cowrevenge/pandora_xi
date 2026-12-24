/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqStructArrayPrint_102b3a70.h"
#include "sq_debug_printf_102858b0.h"

void sqStructArrayPrint(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_eax = sq_debug_printf(0x103bfe78u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
