/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBUpdaterEncode_inner_step_a_10286750.h"

void sqmdDMBUpdaterEncode_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    if ((param_1 != 0) && (param_2 != 0)) {
        iVar1 = 0;
        if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (68))))) {
          piVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (60));
          do {
            if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == param_2) {
              *out_eax = (uint32_t)(iVar1); return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = piVar2 + 4u * (uint32_t)(1);
          } while (((int32_t)(iVar1) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (68)))));
        }
      }
      *out_eax = (uint32_t)(-0x10412246); return;
/* COW_LIFTED END */
}
