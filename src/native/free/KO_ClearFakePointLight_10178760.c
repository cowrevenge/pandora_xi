/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_ClearFakePointLight_10178760.h"

void KO_ClearFakePointLight(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_1;
*out_eax = 0x10632040u;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    piVar1 = 0x10632040u;
      iVar2 = 0;
      do {
        if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == param_1) {
          *out_eax = (uint32_t)(piVar1); return;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0x1c;
      } while (iVar2 < 0x100);
      *out_eax = (uint32_t)((uint32_t)0x0); return;
/* COW_LIFTED END */
}
