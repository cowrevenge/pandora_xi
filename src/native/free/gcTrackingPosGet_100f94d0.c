/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f94d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcTrackingPosGet_100f94d0.h"

void gcTrackingPosGet(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (((((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (241320)) & 0xffff) == 0)) ||
          ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (241322)) == '\0')) ||
         (iVar1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3ae98, (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (241304)) != 1)) {
        iVar1 = 0;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
