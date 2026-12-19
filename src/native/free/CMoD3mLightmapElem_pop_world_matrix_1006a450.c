/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3mLightmapElem_pop_world_matrix_1006a450.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"

void CMoD3mLightmapElem_pop_world_matrix(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (3744)) != 0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (3744)) + -1;
        xi_st32(XI_PTR(unsigned char *, param_1) + (3744), (uint32_t)(iVar1));
        (CMoDX_SetWorldMatrix(param_1, iVar1 * 0x40 + 0x710 + param_1, in_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
