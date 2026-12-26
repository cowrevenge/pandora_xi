/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnDestroyPrimitive_1014f040.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void CTkStringDlg_OnDestroyPrimitive(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (352)) != (uint32_t)0x0) {
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (352))) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 1u, 1u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (352), (uint32_t)(0));
      }
      (XiTextInputManager_textInputManagerOn((*out_ecx), 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st16(XI_PTR(unsigned char *, param_1) + (348), (uint16_t)(0));
      return;
/* COW_LIFTED END */
}
