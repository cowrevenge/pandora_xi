/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_wraps_IsActiveBlink_10138000.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"

void CTkFullLog_CTkFullLog_wraps_IsActiveBlink(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, in_ecx), in_eax, in_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(cVar1 != '\0'); return;
/* COW_LIFTED END */
}
