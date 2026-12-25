/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_Construct_10148ed0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "Yk_InitBase_101f67c0.h"

void YkWndList_Construct(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = Yk_InitBase(XI_CAST(unsigned char *, param_1), in_ebx, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334a48u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (81), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (80), (uint8_t)(0xff));
      xi_st8(XI_PTR(unsigned char *, param_1) + (82), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (83), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (84), (uint8_t)(0xff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0));
      *out_eax = (YkWndList_SetLine(XI_CAST(unsigned char *, param_1), 11u), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(7));
      xi_st8(XI_PTR(unsigned char *, param_1) + (71), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (72), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x10371694u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0x10));
      xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (45), (uint8_t)(4));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
