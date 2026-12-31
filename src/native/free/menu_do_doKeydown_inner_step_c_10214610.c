/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10214610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_doKeydown_inner_step_c_10214610.h"
#include "menu_do_C_10214760.h"

void menu_do_doKeydown_inner_step_c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_edx = 0u;
*out_esi = 0u;
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x88 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (324)) * 4));
      (menu_do_C(XI_CAST(unsigned char *, param_2), param_3, (uint32_t)(uintptr_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (364)) + (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (362)) +
                   (uint32_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (26)) + (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (22))), in_eax, (*out_edx), (pnx_sp0_src - 0x14u)), 0u);
      return;
/* COW_LIFTED END */
}
