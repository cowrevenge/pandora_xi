/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMenu_forward_indirect_101f7d70.h"
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"

uint32_t YkWndMapMenu_forward_indirect(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x10663884u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10663884u)) == 0) {
        return 0;
      }
      return (YkWndMapMain_do_chat_get_channel_label_string_shared_step((*out_ecx), out_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
