/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101953a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_load_tig_101953a0.h"
#include "FsConfig_read_tig_dat_10195570.h"

void FsConfig_load_tig(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_eax = (uint32_t)(1u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FsConfig_read_tig_dat(0u, XI_CAST(unsigned char *, 0u), param_1, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      xi_st8(XI_PTR(unsigned char *, param_1) + (10), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
