/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103188a1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_flushall_103188a1_103188a1.h"
#include "flsall_103188aa.h"

void free_flushall_103188a1(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = flsall(XI_CAST(unsigned char *, param_1), 1u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
