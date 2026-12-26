/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_ctor_wrapper_a_10197f00.h"
#include "FsChatFilterConfigMenu_ctor_10197a90.h"

void FsChatFilterConfigMenu_ctor_wrapper_a(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsChatFilterConfigMenu_ctor(param_1, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336b60u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
