/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendChrUpdateTimingCheck_100e6790.h"
#include "cow_net_clock_seconds_100dc080.h"

void gcFriendChrUpdateTimingCheck(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = cow_net_clock_seconds();
      if (uVar1 < (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (316)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (312)))) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
