/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_GetElementCount_10025180.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void CYyModelDt_GetElementCount(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 8u)) != 0) {
        iVar1 = (YmResourceFile_fn_10072fb0(in_eax, &pnx_callee_eax), 0u);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, iVar1) + (64))) & 0xffffu)); return;
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
/* COW_LIFTED END */
}
