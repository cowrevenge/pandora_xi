/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"

void FDtDataSet_FDtDataSet_GetNode(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60u)));
      while( 1 ) {
        if ((xi_ld32(XI_PTR(unsigned char *, piVar1) + (4)) == 0) || ((uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (8)) == (uint32_t)0x0)) {
          *out_eax = (uint32_t)(0); return;
        }
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (4)) == param_2) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))); return;
        }
        if (param_2 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (4))) break;
        piVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (8));
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
