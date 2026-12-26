/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gpBazaarGetPriceIncludingTax_100fd820.h"
#include "gpBazaarGetTax_100fd710.h"

void gpBazaarGetPriceIncludingTax(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = gpBazaarGetTax(in_esi, in_edi, (*out_eax), 0u, in_edi, in_esi, (pnx_esp - 0x10u), (*out_eax));
      *out_eax = (uint32_t)(iVar1 + param_1 * param_2); return;
/* COW_LIFTED END */
}
