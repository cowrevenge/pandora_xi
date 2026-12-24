/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100562f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoPointLightProgElem_Construct_100562f0.h"
#include "CMoElem_Constructor_10044890.h"

void CMoPointLightProgElem_Construct(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CMoElem_Constructor(param_1, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (404), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032b758u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (374), (uint16_t)(0x1b4));
      xi_st8(XI_PTR(unsigned char *, param_1) + (432), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (428), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (408), (uint32_t)(param_3));
      if (((param_2 & 0xff) == 99) || ((param_2 & 0xff) == 0x43)) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (433), (uint8_t)(1));
        *out_eax = (uint32_t)(param_1); return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (433), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
