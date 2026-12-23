/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a390_1000a390.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"

void KO_MapLocation_fn_1000a390(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KO_MapLocation_fn_100096b0(XI_CAST(struct KO_MapLocation *, (*out_ecx)), 0, 0, param_1, param_2, param_3, param_4, (*out_edx), (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
