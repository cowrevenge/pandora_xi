/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100956c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "XiAtelBuff_fn_100956f0_100956f0.h"
#include "XiAtelBuff_fn_10095750_10095750.h"

void XiAtelBuff_fn_100956c0(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t uVar2;
    cVar1 = (XiAtelBuff_fn_100956f0(XI_CAST(uint32_t *, param_1), 0xff, in_eax, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        uVar2 = XiAtelBuff_fn_10095750(XI_CAST(struct XiAtelBuff *, in_ecx), 255u);
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar2) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
