/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d05e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_fn_101d05e0_101d05e0.h"
#include "YkGetYear_101c8d70.h"
#include "fn_10312031_10312031.h"

void YkJpeg_fn_101d05e0(uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
      *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 275132280u, 272099448u, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(0x10662f78u); return;
/* COW_LIFTED END */
}
