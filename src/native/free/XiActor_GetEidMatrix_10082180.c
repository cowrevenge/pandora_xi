/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetEidMatrix_10082180.h"
#include "XiActor_build_rotation_matrix_10027c70.h"

void XiActor_GetEidMatrix(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(void))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (444))))();
      (XiActor_build_rotation_matrix(XI_CAST(unsigned char *, in_ecx), uVar1, in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
