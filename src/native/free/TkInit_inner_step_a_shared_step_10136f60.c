/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkInit_inner_step_a_shared_step_10136f60.h"
#include "MacroStorageSelectMenu_do_ClearWords_10136380.h"

void TkInit_inner_step_a_shared_step(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (MacroStorageSelectMenu_do_ClearWords(param_1, param_2, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333ae0u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (78), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (108), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
