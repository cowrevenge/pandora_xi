/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efc60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"

void YkWndImage_SetAnimeCursor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        if (param_2 != 0) {
          (CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, (*out_ecx)), param_2, 0, 1, in_eax, (*out_edx), 0u, (pnx_sp0_src - 0x14u), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
          xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(1));
          xi_st8(XI_PTR(unsigned char *, param_1) + (163), (uint8_t)(1));
          return;
        }
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(0));
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (163), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
