/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "guid_format_string_100fd8d0.h"
#include "fn_10312031_10312031.h"

void guid_format_string(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = fn_10312031(0u, XI_CAST(unsigned char *, param_1), 0x10362470u, 0x10362470u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(iVar1 + param_1); return;
/* COW_LIFTED END */
}
