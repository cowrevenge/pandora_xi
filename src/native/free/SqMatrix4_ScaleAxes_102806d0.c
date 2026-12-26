/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102806d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrix4_ScaleAxes_102806d0.h"

void SqMatrix4_ScaleAxes(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 3u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pfVar1;
    int iVar2;
    iVar2 = 3;
      pfVar1 = (uint32_t)(param_1 + 8);
      do {
        iVar2 = iVar2 + -1;
        xi_stf32(XI_PTR(unsigned char *, pfVar1) + (-8), (float)(param_2 * xi_ldf32(XI_PTR(unsigned char *, pfVar1) + (-8))));
        xi_stf32(XI_PTR(unsigned char *, pfVar1) + (-4), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, pfVar1) + (-4))));
        xi_stf32(XI_PTR(unsigned char *, pfVar1) + (0), (float)(param_4 * xi_ldf32(XI_PTR(unsigned char *, pfVar1) + (0))));
        pfVar1 = pfVar1 + 4u * (uint32_t)(4);
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
