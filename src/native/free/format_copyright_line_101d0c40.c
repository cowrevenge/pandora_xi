/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_copyright_line_101d0c40.h"
#include "YkGetYear_101c8d70.h"
#include "fn_10312031_10312031.h"

void format_copyright_line(uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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

    *out_eax = (YkGetYear((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, 275132536u), 272099468u, 272099468u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(0x10663078u); return;
/* COW_LIFTED END */
}
