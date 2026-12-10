/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mog_locker_lease_valid_101cc470.h"
#include "mog_locker_get_lease_word_100eb960.h"

void mog_locker_lease_valid(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    sVar1 = (mog_locker_get_lease_word(4u, &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(sVar1 != 0) & 0xffffu)); return;
/* COW_LIFTED END */
}
