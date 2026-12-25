/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100369f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_Constructor_100369f0.h"
#include "CMoElem_Constructor_10044890.h"
#include "YmElem_YmElem_forward_to_YmGenerater_AddRef_v_10044aa0.h"
#include "YmSoundElem_YmSoundElem_link_into_list_10036980.h"

void CYySoundElem_Constructor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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

    *out_eax = (CMoElem_Constructor(param_1, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a930u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (312), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (480), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (448), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (452), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (456), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (460), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (444), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (408), (uint32_t)(0));
      *out_eax = (YmElem_YmElem_forward_to_YmGenerater_AddRef_v(XI_CAST(struct YmElem *, param_1), 0u, 0u, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (412), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (488), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (489), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (484), (uint32_t)(0x40400000));
      *out_eax = (YmSoundElem_YmSoundElem_link_into_list(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (374), (uint16_t)(0x1ed));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
