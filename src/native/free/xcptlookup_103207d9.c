/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103207d9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "xcptlookup_103207d9.h"

void xcptlookup(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_2;
*out_ecx = (XI_GLOBAL(uint32_t, 0x103d2e8cu));
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = param_2;
      if (xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) != param_1) {
        do {
          piVar1 = piVar1 + 4u * (uint32_t)(3);
          if (param_2 + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x103d2e8cu)) * 3)<= piVar1) break;
        } while (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != param_1);
      }
      if ((param_2 + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x103d2e8cu)) * 3)<= piVar1) || (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != param_1)) {
        piVar1 = (uint32_t)0x0;
      }
      *out_eax = (uint32_t)(piVar1); return;
/* COW_LIFTED END */
}
