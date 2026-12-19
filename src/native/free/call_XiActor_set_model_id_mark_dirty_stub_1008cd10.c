/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008cd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_XiActor_set_model_id_mark_dirty_stub_1008cd10.h"
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"

void call_XiActor_set_model_id_mark_dirty_stub(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiActor_set_model_id_mark_dirty(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
      return;
/* COW_LIFTED END */
}
