/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_c_inner_step_10178720.h"

void VCalibrate2_es_anmo_inner_step_c_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = 0x10632040u;
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    piVar1 = 0x10632040u;
      iVar2 = 0;
      while ((xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0 && (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != param_1))) {
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 4u * (uint32_t)(0x1c);
        if (0xff < iVar2) {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
      }
      xi_st16(XI_PTR(unsigned char *, piVar1) + (4), (uint16_t)((short)xi_ld32(XI_PTR(unsigned char *, piVar1) + (4)) + 1));
      xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(param_1));
      xi_st16(XI_PTR(unsigned char *, piVar1) + (6), (uint16_t)((short)iVar2));
      *out_eax = (uint32_t)(piVar1); return;
/* COW_LIFTED END */
}
