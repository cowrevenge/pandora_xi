/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestDeleteObject_10115870.h"
#include "FontGlyphCache_MarkState3_1026db44.h"

void ntTcpDLLRequestDeleteObject(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FontGlyphCache_MarkState3(param_1 + 0x3f12c, &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (324008), (uint32_t)(10));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
