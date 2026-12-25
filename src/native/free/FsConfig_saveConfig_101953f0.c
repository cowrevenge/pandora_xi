/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101953f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_saveConfig_101953f0.h"
#include "FsConfig_FsConfig_writeConfigFile_10195640.h"
#include "FsConfig__saveCharacterConfig_10195900.h"

void FsConfig_saveConfig(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (9)) == '\x01') {
        *out_eax = FsConfig_FsConfig_writeConfigFile(0u, XI_CAST(struct FsConfig *, 0u), param_1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        *out_eax = FsConfig__saveCharacterConfig(0u, XI_CAST(unsigned char *, 0u), in_esi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
