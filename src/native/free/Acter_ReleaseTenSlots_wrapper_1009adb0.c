/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009adb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ReleaseTenSlots_wrapper_1009adb0.h"
#include "XiAtelBuff_fn_10092760_10092760.h"

void Acter_ReleaseTenSlots_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XiAtelBuff_fn_10092760(XI_CAST(struct XiAtelBuff *, param_1), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (308), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (308)) | 0x1fe));
      return;
/* COW_LIFTED END */
}
