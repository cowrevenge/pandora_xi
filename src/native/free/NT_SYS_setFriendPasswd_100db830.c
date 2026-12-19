/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setFriendPasswd_100db830.h"
#include "gcLoginSetFriendPasswd_100ef9d0.h"

void NT_SYS_setFriendPasswd(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    gcLoginSetFriendPasswd((*out_ecx));
      return;
/* COW_LIFTED END */
}
