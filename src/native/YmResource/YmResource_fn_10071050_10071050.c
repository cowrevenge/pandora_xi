/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10071050_10071050.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

void YmResource_fn_10071050(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmResourceFile_fn_10073b20(0u, 0u, in_eax, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
