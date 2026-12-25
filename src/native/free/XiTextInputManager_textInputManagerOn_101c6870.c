/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn_101c60a0.h"
#include "XiTextInputManager__setTextInput_101c69c0.h"

void XiTextInputManager_textInputManagerOn(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edx = (*out_ecx);
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (8), (uint8_t)(1));
      if (param_2 != 0) {
        *out_eax = (XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn(XI_CAST(uint32_t *, (*out_ecx)), (*out_edx)), 0u);
        param_1 = (*out_edx);
      }
      *out_eax = (XiTextInputManager__setTextInput(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
