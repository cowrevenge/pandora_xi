/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102535d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_LoadInfo0_102535d0.h"
#include "StAvatar_LoadInfoFile_10253380.h"

void StAvatar_LoadInfo0(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10669424u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10669424u)) != 0) {
        (StAvatar_LoadInfoFile(0u, 0u, 0u, in_edi, (*out_edx), in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
      }
      return;
/* COW_LIFTED END */
}
