/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015af80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_Init_1015af80.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TargetMenu_ResetState_1015afa0.h"

void TargetMenu_Init(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (5324), (uint32_t)(0));
      *out_eax = (TargetMenu_ResetState(XI_CAST(unsigned char *, in_esi), 0u, (pnx_sp0_src - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
