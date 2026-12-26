/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_fn_1020f210_1020f210.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"

void YkWndSearchMenuZone_fn_1020f210(uint32_t *param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 108u) = (uint8_t)(3);
;
      *(uint8_t *)((char *)(param_1) + 109u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 112u) = (uint8_t)(0);
;
      (YkWndSearchMenuZone_OpenZone(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
