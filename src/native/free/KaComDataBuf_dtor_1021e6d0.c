/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComDataBuf_dtor_1021e6d0.h"
#include "menu_abisortw_fn_1021e830_1021e830.h"
#include "operator_delete_10311bf0.h"

void KaComDataBuf_dtor(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033bf54u));
      (menu_abisortw_fn_1021e830(XI_CAST(struct menu_abisortw *, param_1), (pnx_esp - 0x4u)), 0u);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0) {
        operator_delete((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        operator_delete((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0) {
        operator_delete((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) != 0) {
        operator_delete((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
        operator_delete((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) != 0) {
        operator_delete((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
