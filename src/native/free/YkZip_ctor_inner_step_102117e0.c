/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102117e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_ctor_inner_step_102117e0.h"
#include "YkZip_ctor_alt_shared_step_102117b0.h"
#include "YkZip_ctor_inner_step_step_clamp_length_10211690.h"

void YkZip_ctor_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_4;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (21), (uint8_t)((char)param_5));
      iVar1 = YkZip_ctor_inner_step_step_clamp_length(XI_CAST(unsigned char *, param_1), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx);
      if (iVar1 < 1) {
        (YkZip_ctor_alt_shared_step(XI_CAST(uint32_t *, param_1), param_2, param_3, param_5), 0u);
        return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(iVar1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
