/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_ctor_10263330.h"

void CBaseInputPin_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10262470u)(param_2, param_3, param_4, param_5, param_6, 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (160), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (161), (uint8_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0xa8);
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
