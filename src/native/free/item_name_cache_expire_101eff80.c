/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eff80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_name_cache_expire_101eff80.h"
#include "cow_net_clock_seconds_100dc080.h"

void item_name_cache_expire(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 6;
      do {
        iVar1 = cow_net_clock_seconds();
        if (1 < (uint32_t)(iVar1 - (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (0)))) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (4), (uint8_t)(0));
        }
        param_1 = (uint32_t)((int)param_1 + 0xc);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
