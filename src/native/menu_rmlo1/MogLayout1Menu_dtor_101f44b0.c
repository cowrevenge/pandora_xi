/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f44b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_dtor_101f44b0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void MogLayout1Menu_dtor(uint32_t param_1, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033a6d0u));
      if ((XI_GLOBAL(uint32_t, 0x10663790u)) != 0) {
        *out_eax = operator_delete((XI_GLOBAL(uint32_t, 0x10663790u)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        XI_GLOBAL(uint32_t, 0x10663790u) = (uint32_t)(0);
;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
      (CTkObject_dtor(), 0u);
    return;
      return;
/* COW_LIFTED END */
}
