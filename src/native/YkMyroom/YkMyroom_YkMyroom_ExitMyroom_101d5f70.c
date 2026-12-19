/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_ExitMyroom_101d5f70.h"
#include "XiAtelBuff_MyroomOut_1008aec0.h"

void YkMyroom_YkMyroom_ExitMyroom(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au))))) != 0) {
        XiAtelBuff_MyroomOut(XI_CAST(unsigned char *, (*out_ecx)), 0u);
      }
      return;
/* COW_LIFTED END */
}
