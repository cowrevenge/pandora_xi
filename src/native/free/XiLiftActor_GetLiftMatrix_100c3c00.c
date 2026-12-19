/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_GetLiftMatrix_100c3c00.h"
#include "map_object_get_matrix_ptr_10171030.h"

uint32_t XiLiftActor_GetLiftMatrix(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 1476u)) == 0) {
        return 0;
      }
      return (map_object_get_matrix_ptr(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), in_eax), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
