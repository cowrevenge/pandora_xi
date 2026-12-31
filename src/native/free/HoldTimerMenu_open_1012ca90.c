/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ca90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "HoldTimerMenu_open_1012ca90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void HoldTimerMenu_open(uint32_t *param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(param_2);
;
      *(uint8_t *)((char *)(param_1) + 36u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(0x43160000);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0x43160000);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 272037400u, 1u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272037400u, 1u, (*out_edx), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
