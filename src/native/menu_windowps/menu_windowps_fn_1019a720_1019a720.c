/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_1019a720_1019a720.h"
#include "FsConfig_setConfigValue_10193830.h"

void menu_windowps_fn_1019a720(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (FsConfig_setConfigValue(185u, (*out_eax), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
      *out_eax = (FsConfig_setConfigValue(0xba, xi_ld32(XI_PTR(unsigned char *, param_1) + (40)), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
      *out_eax = (FsConfig_setConfigValue(0xbb, xi_ld32(XI_PTR(unsigned char *, param_1) + (44)), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
      *out_eax = (FsConfig_setConfigValue(0xbc, xi_ld32(XI_PTR(unsigned char *, param_1) + (48)), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
