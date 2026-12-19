/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ba00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_scmlev_OnDestroyPrimitive_1020ba00.h"
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"

uint32_t menu_scmlev_OnDestroyPrimitive(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint8_t *)((char *)(param_1) + 20u)) == '\0') {
        return 0;
      }
      return (YkWndSearchMenuName_NameEditCallBack((*out_ecx)), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
