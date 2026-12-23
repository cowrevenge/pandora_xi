/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCheckVolumeTextureRequirements_102d2fb0.h"
#include "CheckTextureRequirements_102d2c36.h"

void D3DXCheckVolumeTextureRequirements(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CheckTextureRequirements(0u, 0u, param_1, param_2, param_3, param_4, param_5, param_7, param_8, 4, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x24u), param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
