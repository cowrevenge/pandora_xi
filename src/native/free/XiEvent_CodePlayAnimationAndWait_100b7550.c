/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodePlayAnimationAndWait_100b7550.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodePlayAnimationAndWait(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2))))) != 0) {
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (444)) != '\0') {
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
        uVar1 = (XiEvent_getwork(1u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (448), (uint16_t)(uVar1));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (444), (uint8_t)(9));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 3));
      return;
/* COW_LIFTED END */
}
