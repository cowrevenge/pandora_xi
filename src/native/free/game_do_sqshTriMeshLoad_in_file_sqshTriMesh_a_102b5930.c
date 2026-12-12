/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5930.h"
#include "sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5340.h"

void game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (sqshTriMeshLoad_in_file_sqshTriMesh_a(0u, 0u, 0u, &pnx_callee_eax), 0u);
      if (iVar1 != 0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102b5970u)(iVar1, param_1, param_2, param_3, param_4, param_5);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
