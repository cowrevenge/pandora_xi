/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f44b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_dtor_101f44b0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void MogLayout1Menu_dtor(uint32_t param_1, uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033a6d0u));
      if ((XI_GLOBAL(uint32_t, 0x10663790u)) != 0) {
        operator_delete((XI_GLOBAL(uint32_t, 0x10663790u)), in_eax);
        XI_GLOBAL(uint32_t, 0x10663790u) = (uint32_t)(0);
;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      { uint32_t v = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_esi = v; } /* pop esi */
      (CTkObject_dtor(), 0u);
    return;
      return;
/* COW_LIFTED END */
}
