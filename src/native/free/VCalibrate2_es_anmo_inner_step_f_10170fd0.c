/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10170fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_f_10170fd0.h"

void VCalibrate2_es_anmo_inner_step_f(uint32_t *param_1, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    iVar2 = 0;
      for (puVar1 = (*(uint32_t *)((char *)(param_1) + 4u)); puVar1 != (uint32_t)0x0;
          puVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))) {
        iVar2 = iVar2 + xi_ld32(XI_PTR(unsigned char *, puVar1) + (64));
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
