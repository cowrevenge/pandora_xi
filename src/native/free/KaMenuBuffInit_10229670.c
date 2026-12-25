/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuffInit_10229670.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaListBox_ctor_102217c0.h"

void KaMenuBuffInit(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (KaListBox_ctor(param_1, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (KaBuffData_ctor((in_esi + 100u), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (124), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (126), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (128), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (130), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (136), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (137), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (138), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (139), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (140), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (142), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033c418u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
