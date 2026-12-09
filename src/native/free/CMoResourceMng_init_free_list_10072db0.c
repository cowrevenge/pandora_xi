/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResourceMng_init_free_list_10072db0.h"

void CMoResourceMng_init_free_list(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    iVar2 = 0xffff;
      piVar1 = (uint32_t)(param_1 + 8);
      do {
        iVar2 = iVar2 + -1;
        xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)((int)(piVar1 + 4u * (uint32_t)(1))));
        piVar1 = piVar1 + 4u * (uint32_t)(1);
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (262148), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)((uint32_t)(param_1 + 8)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (262152), (uint32_t)(0));
      XI_GLOBAL(uint32_t, 0x1047d118u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1047d108u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1047d120u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1047d11cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1047d104u) = (uint32_t)(0);
;
      xi_st32(XI_PTR(unsigned char *, param_1) + (262156), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
