/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10126700_10126700.h"

void CTkMenuMng_fn_10126700(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    if (param_2 == (uint32_t)0x0) {
        pnx_gcall(0x10126480u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_3));
        return;
      }
      piVar2 = (uint32_t)pnx_gcall(0x101263b0u, 0x0u, 0u, 0u, 0u, 0u);
      iVar1 = xi_ld32(XI_PTR(unsigned char *, param_2) + (0));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == param_2) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(piVar2));
      }
      xi_st32(XI_PTR(unsigned char *, piVar2) + (4), (uint32_t)((int)param_2));
      xi_st32(XI_PTR(unsigned char *, piVar2) + (0), (uint32_t)(iVar1));
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((int)piVar2));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(piVar2));
      }
      xi_st32(XI_PTR(unsigned char *, piVar2) + (16), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) + 1));
      return;
/* COW_LIFTED END */
}
