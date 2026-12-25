/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_OnDestroy_1020ee00.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"

void YkWndSearchMenuZone_OnDestroy(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YkWndSearchMenuZone_CloseZone(XI_CAST(unsigned char *, param_1), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (FsConfig_setConfigValue(0x45, (int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (92)) != '\0', (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
