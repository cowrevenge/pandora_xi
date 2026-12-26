/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bd820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_101bd820.h"
#include "TextInputFiles_ClearTwoBuffers_101bcf30.h"
#include "word_filter_list_filenames_step_forward_o_101bd880.h"

void word_filter_list_filenames(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    (TextInputFiles_ClearTwoBuffers(XI_CAST(unsigned char *, param_1), 0u), 0u);
      iVar1 = word_filter_list_filenames_step_forward_o(0u, XI_CAST(unsigned char *, 0u), in_esi, 272091940u, (in_esi + 8u), (in_esi + 10008u), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (iVar1 != 1) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (5), (uint8_t)(1));
      iVar1 = word_filter_list_filenames_step_forward_o(0u, XI_CAST(unsigned char *, 0u), in_esi, 272091928u, (in_esi + 10016u), (in_esi + 20016u), in_ebp, in_ebx, in_edi, (in_esi + 20016u), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (iVar1 == 1) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (10012), (uint8_t)(1));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
