/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndSearchMenuName_DisableEdit(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    uint32_t pcVar3;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) == 0) {
        pcVar3 = 0x103d3c84u;
        do {
          cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
          xi_st8(XI_PTR(unsigned char *, pcVar3 + 1u * (uint32_t)(param_1 + -0x103d3c6c)), (uint8_t)(cVar1));
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
      else {
        if (param_2 != '\0') {
          pcVar2 = (uint32_t)XiTextInputContext_getString(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, in_eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
          pcVar3 = (uint32_t)(param_1 + 0x18);
          do {
            cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
            pcVar2 = pcVar2 + 1;
            xi_st8(XI_PTR(unsigned char *, pcVar3) + (0), (uint8_t)(cVar1));
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != (uint32_t)0x0) {
          pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (20))) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 1u, 1u);
          xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
        }
      }
      (XiTextInputManager_textInputManagerOn((*out_ecx), 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (97), (uint8_t)(1));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(1));
      }
      return;
/* COW_LIFTED END */
}
