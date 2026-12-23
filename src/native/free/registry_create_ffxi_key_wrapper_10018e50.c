/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_create_ffxi_key_wrapper_10018e50.h"
#include "registry_create_ffxi_key_10018ee0.h"

void registry_create_ffxi_key_wrapper(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a064u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      registry_create_ffxi_key(0u, XI_CAST(unsigned char *, 0u), param_1, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
