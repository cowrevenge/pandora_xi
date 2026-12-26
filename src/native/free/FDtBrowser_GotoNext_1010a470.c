/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_GotoNext_1010a470.h"
#include "FDtHist_GotoNext_1010d5b0.h"

void FDtBrowser_GotoNext(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 2288u)) != 0) {
        iVar1 = FDtHist_GotoNext(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_esp - 0x8u), out_edx);
        if (iVar1 != 0) {
          *(uint32_t *)((char *)(param_1) + 2280u) = (uint32_t)(3);
;
          *out_eax = (uint32_t)(iVar1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
