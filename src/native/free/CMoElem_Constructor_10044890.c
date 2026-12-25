/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoElem_Constructor_10044890.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "YmElem_fn_10055570_10055570.h"

void CMoElem_Constructor(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YmElem_fn_10055570(param_1, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (OcclusionQuery_Init(XI_CAST(uint32_t *, (in_esi + 383u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032b018u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (374), (uint16_t)(0x194));
      xi_st32(XI_PTR(unsigned char *, param_1) + (356), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (252), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (256), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (300), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (304), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (340), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (344), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (332), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (336), (uint32_t)(0));
      XI_GLOBAL(uint32_t, 0x1047bc6cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047bc6cu)) + 1);
;
      xi_st32(XI_PTR(unsigned char *, param_1) + (320), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (324), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (392), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (396), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (400), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (312), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (378), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (308), (uint32_t)(0x3f800000));
      xi_st8(XI_PTR(unsigned char *, param_1) + (376), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (391), (uint8_t)(1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
