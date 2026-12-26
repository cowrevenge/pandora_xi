/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void MenuPanelsSubC_do_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_2;
*out_edx = param_4;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_8));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_7));
      (KaBuffData_ctor((in_esi + 28u), (pnx_esp - 0x4u), out_eax, out_edx), (*out_eax));
      if (param_8 == 0) {
        uVar1 = (menu_sortyn_fn_102225f0(in_edi, out_eax), (*out_eax));
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(uVar1));
        *out_eax = (uint32_t)(param_1); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_8));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
