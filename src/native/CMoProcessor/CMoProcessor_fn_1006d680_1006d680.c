/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006d680_1006d680.h"

void CMoProcessor_fn_1006d680(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    wrf32((uint32_t)param_1, rdf32((uint32_t)param_2) + rdf32((uint32_t)param_3));
      wrf32((uint32_t)(param_1 + 4u * (uint32_t)(1)), rdf32((uint32_t)(param_2 + 4u * (uint32_t)(1))) + rdf32((uint32_t)(param_3 + 4u * (uint32_t)(1))));
      wrf32((uint32_t)(param_1 + 4u * (uint32_t)(2)), rdf32((uint32_t)(param_2 + 4u * (uint32_t)(2))) + rdf32((uint32_t)(param_3 + 4u * (uint32_t)(2))));
      return;
/* COW_LIFTED END */
}
